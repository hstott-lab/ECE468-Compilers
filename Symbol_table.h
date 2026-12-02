#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <string>
#include <map>
#include <vector>

enum class Type { Int, Float, String };
enum class Scope {Global, Local, Param};


struct Symbol {
    std::string name;
    Type type;
    unsigned int address;
    std::string value;
    Scope scope = Scope::Global;
    int offset = 0; // the local and params will use the offset while the globals use the address
};

struct FuncInfo {
    std::string name;
    std::string returnType;
    std::vector<std::string> paramTypes;
};

struct SymbolTable {
    std::map<std::string, Symbol> symbols;
    std::map<std::string, FuncInfo> functions;
    std::map<std::string, Symbol> localSymbol;
    std::vector<std::string> order;
    unsigned nextData = 0x20000000;
    unsigned nextString = 0x10000000;
    int nextLocal = -4;
    int nextParam = 12;

    void addVar(const std::string &name, Type t);
    void addString(const std::string &name, const std::string &text);
    void addFunction(const std::string &name, const std::string &returnType, const std::vector<std::string> &paramTypes);
    void addLocal(const std::string &name, Type t);
    void addParam(const std::string &name, Type t);
    void beginFunction();
    void endFunction();
    const FuncInfo *getFunction(const std::string &name) const;
    const Symbol *getSymbol(const std::string &name) const;
};




#endif // SYMBOL_TABLE_H