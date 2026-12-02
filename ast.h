#ifndef AST_H
#define AST_H

#include <string>
#include <vector>

struct AST { virtual ~AST() = default; };

struct Int   : AST { int value; };
struct Float : AST { float value; };
struct Var   : AST { std::string name; };
struct Arith : AST { char op; AST *lhs; AST *rhs; };
struct VarDecl : AST {std::string name; std::string type;};

struct Conditional : AST { std::string op; AST *lhs; AST *rhs; };

struct Assign : AST { Var *target; AST *value; };
struct Print  : AST { AST *value; };
struct Read   : AST { Var *target; };
struct Return : AST { AST *value; };

struct IfStmt : AST {
    Conditional *cond;
    std::vector<AST*> thenBody;
    std::vector<AST*> elseBody;
};

struct WhileStmt : AST {
    Conditional *cond;
    std::vector<AST*> body;
};

struct FuncDef : AST {
    std::string returnType;
    std::string name;
    std::vector<VarDecl*> param;
    std::vector<VarDecl*> locals;
    std::vector<AST*> funcBody;
};

struct FuncCall : AST {
    std::string funcName;
    std::vector<AST*> args;
};

struct FuncDecl : AST {
    std::string returnType;
    std::string name;
    std::vector<VarDecl*> param;
};

#endif // AST_H