#ifndef AST_BUILDER_H
#define AST_BUILDER_H

#include <any>
#include <vector>
#include "antlr4-runtime.h"
#include "uCParser.h"
#include "uCBaseVisitor.h"
#include "ast.h"

// the way that the though process works
// 1. look at the grammar uC.g4 and determine what you are trying to implement
// 2. look at what the grammar contians ie look at cond and how tha thas expr cmpop and expr
//3. these 3 things are what a conditional statement should have when implementing it
// 4. after this you look at the uCparser.h and you look at what the function calls are in that and make
// 4. cont the same function calls that it has so it can refernce the same variables.
// 5. make sure that all things variables and functions are covered in this specific scenario.

class ASTBuilder : public uCBaseVisitor {

public:
    std::vector<AST*> statements;
    std::vector<FuncDef*> functions;
    std::vector<FuncDecl*> declarations;

    std::any visitAssign_stmt(uCParser::Assign_stmtContext *ctx) override { // this handles assing_stm : ident '=' expr ';'
        auto *v = new Var; // this represents what the variable is being assigned to so if a=5 this would be the variable 'cur'
        v->name = ctx->ident()->getText(); // this sets the name of the variable being assigned
        auto *a = new Assign; // this creates the assign node which has a target and a value
        a->target = v; // this is what is being written to so it would be the thing on the lhs of the equal sign
        a->value = std::any_cast<AST*>(visit(ctx->expr())); // this is the value on the rhs for example if cur = cur + 4 it would visit expr for adop and it would return cur, + and 4 as 3 seperate nodes
        statements.push_back(a); // this adds the assignment statement to the list of statements
        return nullptr; // this indicates that we are not returning a specific AST node for this assignment statement
    }

    std::any visitPrint_stmt(uCParser::Print_stmtContext *ctx) override { // this handles print_stmt : 'print' expr ';'
        auto *p = new Print; // this creates the print node which has a value to print
        p->value = std::any_cast<AST*>(visit(ctx->expr()));
        statements.push_back(p);
        return nullptr;
    }

    std::any visitReturn_stmt(uCParser::Return_stmtContext *ctx) override { // this handles print_stmt : 'return' expr ';'
        auto *r = new Return; // this creates the print node which has a value to print
        r->value = std::any_cast<AST*>(visit(ctx->expr()));
        statements.push_back(r);
        return nullptr;
    }
    
     std::any visitRead_stmt(uCParser::Read_stmtContext *ctx) override { // this handles print_stmt : 'read' expr ';'
        auto *v = new Var; // this creates the read node which has a value to print
        v->name = ctx->ident()->getText();
        auto *a = new Read;
        a->target = v;
        statements.push_back(a);
        return nullptr;
    }
     
    std::any visitExpr(uCParser::ExprContext *ctx) override {
        if(ctx->expr()) {
            auto *n = new Arith;
            n->op = ctx->addop()->getText()[0];
            n->lhs = std::any_cast<AST*>(visit(ctx->expr()));
            n->rhs = std::any_cast<AST*>(visit(ctx->term()));
            return (AST*)n;
        }
        return visit(ctx->term());
    }

    std::any visitTerm(uCParser::TermContext *ctx) override {
        if(ctx->term()) {
            auto *n = new Arith;
            n->op = ctx->mulop()->getText()[0];
            n->lhs = std::any_cast<AST*>(visit(ctx->term()));
            n->rhs = std::any_cast<AST*>(visit(ctx->primary()));
            return (AST*)n;
        }
         return visit(ctx->primary());
    }

    std::any visitPrimary(uCParser::PrimaryContext *ctx) override {
        if(ctx->INT_LITERAL()) {
            auto *i = new Int;
            i->value = std::stoi(ctx->INT_LITERAL()->getText());
            return (AST*)i;  
        }
        if(ctx->FLOAT_LITERAL()) {
            auto *i = new Float;
            i->value = std::stof(ctx->FLOAT_LITERAL()->getText());
            return (AST*)i; 
        }
        if(ctx->ident()) {
            auto *v = new Var;
            v->name = ctx->ident()->getText();
            return(AST*)v;
        }
        if(ctx->expr()) return(visit(ctx->expr()));
        if (ctx->func_call()) return visit(ctx->func_call());
        return visit(ctx->unaryminus_expr());
    }

    std::any visitUnaryminus_expr(uCParser::Unaryminus_exprContext *ctx) override {
        auto *zero = new Int;
        zero->value = 0;
        auto *n = new Arith;
        n->op = '-';
        n->lhs = zero;
        n->rhs = std::any_cast<AST*>(visit(ctx->expr()));
        return (AST*)n;
    }

    std::any visitCond(uCParser::CondContext *ctx) override {
        auto *c = new Conditional;
        c->op  = ctx->cmpop()->getText();
        c->lhs = std::any_cast<AST*>(visit(ctx->expr(0)));
        c->rhs = std::any_cast<AST*>(visit(ctx->expr(1)));
        return (AST*)c;
    }
    std::vector<AST*> collectBody(uCParser::StatementsContext *body) {
        std::vector<AST*> saved;
        saved.swap(statements);
        visit(body);
        std::vector<AST*> result;
        result.swap(statements);
        statements.swap(saved);
        return result;
    }

    std::any visitWhile_stmt(uCParser::While_stmtContext *ctx) override {
        auto *node = new WhileStmt;
        node->cond = static_cast<Conditional*>(std::any_cast<AST*>(visit(ctx->cond())));
        node->body = collectBody(ctx->statements());
        statements.push_back(node);
        return nullptr;
    }

     std::any visitIf_stmt(uCParser::If_stmtContext *ctx) override {
        auto *node = new IfStmt;
        node->cond = static_cast<Conditional*>(std::any_cast<AST*>(visit(ctx->cond())));
        node->thenBody = collectBody(ctx->statements(0));
        if (ctx->statements().size() > 1)
            node->elseBody = collectBody(ctx->statements(1));
        statements.push_back(node);
        return nullptr;
    }

    std::any visitBase_stmt(uCParser::Base_stmtContext *ctx) override {
    if (ctx->func_call()) {
        statements.push_back(std::any_cast<AST*>(visit(ctx->func_call())));
        return nullptr;
    }
    return visitChildren(ctx);
}

    std::any visitFunc_call(uCParser::Func_callContext *ctx) override {
        auto * node = new FuncCall;
        node->funcName = ctx->ident()->getText();
        node->args = collectArgs(ctx->args());
        return static_cast<AST*>(node);
    }

    std::vector<AST*> collectArgs(uCParser::ArgsContext * funcArgs) {
        std::vector<AST*> out;
        if (funcArgs) for (auto *e : funcArgs->expr()) out.push_back(std::any_cast<AST*>(visit(e)));
            return out;
    }
    std::any visitFunction(uCParser::FunctionContext *ctx) override {
        auto *node = new FuncDef;
        node->name = ctx->ident()->getText();
        node->returnType = ctx->func_type()->getText(); // for any_cast and visit this happens whenever the grammar
        // has or statements meaning I can choose which 
        node->param = collectParams(ctx->params());
        node->locals = collectLocals(ctx->var_decls());
        node->funcBody = collectBody(ctx->statements());
        functions.push_back(node);
        return nullptr;
    }

    std::vector<VarDecl*> collectParams(uCParser::ParamsContext *funcVar) {
        std::vector<VarDecl*> out;
        if (!funcVar) return out;                       // function has no parameters
        for (auto *p : funcVar->param()) {
            auto *v = new VarDecl;
            v->name = p->ident()->getText();
            v->type = p->param_type()->getText();  // this is the type of the parameter
            out.push_back(v);
        }
        return out;
    }

    std::vector<VarDecl*> collectLocals(uCParser::Var_declsContext *local) {
        std::vector<VarDecl*> out;
        for (auto *d = local; d && d->var_decl(); d = d->var_decls()) {
        auto *v = new VarDecl;
        v->name = d->var_decl()->ident()->getText();
        v->type = d->var_decl()->base_type()->getText();
        out.push_back(v);
    }
    return out;
}

    std::any visitFunc_decl(uCParser::Func_declContext *ctx) override {
        auto *node = new FuncDecl;
        node->name = ctx->ident()->getText();
        node->returnType = ctx->func_type()->getText();
        node->param = collectParams(ctx->params());
        declarations.push_back(node);
        return nullptr;
    }    
};
#endif // AST_BUILDER_H