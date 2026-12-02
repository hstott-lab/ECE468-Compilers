#ifndef IR_GEN_H
#define IR_GEN_H

#include <vector>
#include "ast.h"
#include "IR.h"
#include "Symbol_table.h"

struct ExprResult {
    int temp;
    Type type;
};

class IRGen {

public:
    IRGen(SymbolTable &table) : table(table) {}

    // Emit IR for one top-level statement (Assign, Print, Read, Return).
    void genStmt(AST *node);

    // Emit IR for an expression; returns the temp and type of the result.
    ExprResult genExpr(AST *node);

    void jumpToLabel(int label, Op op, int a, int b);

    void emitLabel(int id); // emits a label instruction
    void emitJump(int id);
    void genCond(Conditional *c, int falseLabel);
    void genBody(const std::vector<AST*> &body);
    bool isLocal(const Symbol *s);
    void genFunction(FuncDef *f);
    void emitRaw(const std::string &s);
    void emitIntro();
    

    // Emit the final HALT.
    void finish();

    
    std::vector<IRInstr> code;   // the IR produced so far

private:
    SymbolTable &table;
    int nextIntTemp = 0;         // t0, t1, ...
    int nextFloatTemp = 0;       // f0, f1, ...
    int nextLabel = 0; 
    int footerLabel = -1;  
    bool returned = false;           // whether the current function has a return statement
    int newLabel() { return nextLabel++; }
   
    

    int newTemp(Type type);      // allocates from the right counter
    void emit(const IRInstr &i); // appends to code
   
};

#endif // IR_GEN_H