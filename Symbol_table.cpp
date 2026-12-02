#include "Symbol_table.h"

void SymbolTable::addVar(const std::string &name, Type t) {
    symbols[name] = Symbol{name, t, nextData, ""};
    nextData += 4;
    order.push_back(name);
}
void SymbolTable::addString(const std::string &name, const std::string &text) {
    symbols[name] = Symbol{name, Type::String, nextString, text};
    unsigned length = text.size() + 1; // to remove the null terminator
    nextString += ((length+3)/4)*4; // makes sure it is multiple of 4
    order.push_back(name);
}

const Symbol *SymbolTable::getSymbol(const std::string &name) const {
  auto lit = localSymbol.find(name);
  if (lit != localSymbol.end()) return &lit->second;

  auto it = symbols.find(name);
  return it == symbols.end() ? nullptr : &it->second;
}

void SymbolTable::addFunction(const std::string &name, const std::string &returnType, const std::vector<std::string> &paramTypes) {
    functions[name] = FuncInfo{name, returnType, paramTypes};
}

const FuncInfo *SymbolTable::getFunction(const std::string &name) const {
  auto it = functions.find(name);
  return it == functions.end() ? nullptr : &it->second;
}

void SymbolTable::addLocal(const std::string &name, Type t) {
    localSymbol[name] = Symbol{name, t, 0, "", Scope::Local, nextLocal};
    nextLocal -= 4;
}

void SymbolTable::addParam(const std::string &name, Type t) {
    localSymbol[name] = Symbol{name, t, 0, "", Scope::Param, nextParam};
    nextParam += 4;
}

void SymbolTable::beginFunction() {
    localSymbol.clear();
    nextLocal = -4;
    nextParam = 12;
}
void SymbolTable::endFunction() {
    localSymbol.clear();
}