#include <fstream>
#include <iostream>
#include <vector>
#include "antlr4-runtime.h"
#include "uCLexer.h"
#include "uCParser.h"
#include "ast.h"
#include "Symbol_table.h"
#include "Symbol_Retrieve.h"
#include "ast_builder.h"
#include "IR_Gen.h"

static Type toType(const std::string &s) {
  if (s == "float") return Type::Float;
  if (s == "string") return Type::String;
  return Type::Int;
}
// emit assembly for 
void emitAssembly(std::ostream &out, const std::vector<IRInstr> &code,
                  const SymbolTable &table) {
  out << ".section .text\n";
  for (const IRInstr &i : code) {
    switch (i.op) {
      case Op::LoadImmInt:   out << "  LI t" << i.dest << ", " << i.imm << "\n"; break;
      case Op::LoadImmFloat: out << "  FIMM.S f" << i.dest << ", " << i.fimm << "\n"; break;
      case Op::LoadAddr:     out << "  LA t" << i.dest << ", 0x" << std::hex << i.imm << std::dec << "\n"; break;
      case Op::Load:
        if (i.useFP)
          out << (i.isFloat ? "  FLW f" : "  LW t") << i.dest << ", " << i.imm << "(fp)\n";
        else
          out << (i.isFloat ? "  FLW f" : "  LW t") << i.dest << ", 0(t" << i.a << ")\n";
        break;
      case Op::Store:
        if (i.useFP)
          out << (i.isFloat ? "  FSW f" : "  SW t") << i.a << ", " << i.imm << "(fp)\n";
        else
          out << (i.isFloat ? "  FSW f" : "  SW t") << i.a << ", 0(t" << i.b << ")\n";
        break;
      case Op::Add: case Op::Sub: case Op::Mul: case Op::Div: {
        const char *names[2][4] = {{"ADD","SUB","MUL","DIV"},{"FADD.S","FSUB.S","FMUL.S","FDIV.S"}};
        int k = (int)i.op - (int)Op::Add;
        char r = i.isFloat ? 'f' : 't';
        out << "  " << names[i.isFloat][k] << " " << r << i.dest << ", "
            << r << i.a << ", " << r << i.b << "\n";
        break;
      }
      case Op::PrintInt:   out << "  PUTI t" << i.a << "\n"; break;
      case Op::PrintFloat: out << "  PUTF f" << i.a << "\n"; break;
      case Op::PrintStr:   out << "  PUTS t" << i.a << "\n"; break;
      case Op::ReadInt:    out << "  GETI t" << i.dest << "\n"; break;
      case Op::ReadFloat:  out << "  GETF f" << i.dest << "\n"; break;
      case Op::FuncLabel:  out << i.text << ":\n"; break;
      case Op::Raw:        out << "  " << i.text << "\n"; break;
      case Op::Label:      out << "L" << i.label << ":\n"; break;
      case Op::Jump:       out << "  J L" << i.label << "\n"; break;
      case Op::BLT: case Op::BLE: case Op::BGT:
      case Op::BGE: case Op::BEQ: case Op::BNE: {
        const char *n = i.op == Op::BLT ? "BLT" :
                        i.op == Op::BLE ? "BLE" :
                        i.op == Op::BGT ? "BGT" :
                        i.op == Op::BGE ? "BGE" :
                        i.op == Op::BEQ ? "BEQ" : "BNE";
        out << "  " << n << " t" << i.a << ", ";
        if (i.b == -2) out << "x0";
        else           out << "t" << i.b;
        out << ", L" << i.label << "\n";
        break;
      }
      case Op::FLT: out << "  FLT.S t" << i.dest << ", f" << i.a << ", f" << i.b << "\n"; break;
      case Op::FLE: out << "  FLE.S t" << i.dest << ", f" << i.a << ", f" << i.b << "\n"; break;
      case Op::FEQ: out << "  FEQ.S t" << i.dest << ", f" << i.a << ", f" << i.b << "\n"; break;
      case Op::Halt: out << "  HALT\n"; break;
      default: break;
    }
  }
  out << "\n.section .strings\n";
  for (const auto &n : table.order) {
    const Symbol *s = table.getSymbol(n);
    if (s->type == Type::String)
      out << "  0x" << std::hex << s->address << std::dec << " " << s->value << "\n";
  }
}

int main(int argc, char **argv) {
  if (argc < 3) return 1;
  std::ifstream in{argv[1]};
  std::ofstream out{argv[2]};

  antlr4::ANTLRInputStream input(in);
  uCLexer lexer(&input);
  lexer.removeErrorListeners();
  antlr4::CommonTokenStream tokens(&lexer);
  uCParser parser(&tokens);
  parser.removeErrorListeners();

  auto *tree = parser.program();

  if (lexer.getNumberOfSyntaxErrors() > 0 || parser.getNumberOfSyntaxErrors() > 0) {
    return 1;
  }

  SymbolTable table;
  SymbolRetrieve retriever(table);
  retriever.visit(tree);               

  ASTBuilder builder;
  builder.visit(tree);                 

  // Loop 1: register every function signature first
 for (FuncDecl *d : builder.declarations) {
    std::vector<std::string> types;
    for (VarDecl *p : d->param) types.push_back(p->type);
    table.addFunction(d->name, d->returnType, types);
}
for (FuncDef *f : builder.functions) {
    std::vector<std::string> types;
    for (VarDecl *p : f->param) types.push_back(p->type);
    table.addFunction(f->name, f->returnType, types);
}

  IRGen gen(table);
  gen.emitIntro();                     

  // Loop 2: generate each function with its own scope
  for (FuncDef *f : builder.functions) {
    table.beginFunction();
    // from the asm examples the vars are in reverse order, so we add them in reverse order to the symbol table
    for (auto it = f->param.rbegin(); it != f->param.rend(); ++it)
      table.addParam((*it)->name, toType((*it)->type));
    for (VarDecl *l : f->locals)
      table.addLocal(l->name, toType(l->type));

    gen.genFunction(f);
    table.endFunction();
  }

  emitAssembly(out, gen.code, table);
  return 0;
}