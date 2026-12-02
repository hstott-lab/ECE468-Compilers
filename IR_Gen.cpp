#include "IR_Gen.h"
#include <typeinfo>
#include <iostream>


int IRGen::newTemp(Type type) {
    return type == Type::Float ? nextFloatTemp++ : nextIntTemp++;
}

void IRGen::emitIntro() {
    emitRaw("MV fp, sp");
    emitRaw("JR main");
    emitRaw("HALT");
}

void IRGen::genStmt(AST *node) {
      if (auto *as = dynamic_cast<Assign *>(node)) {
        // 1. compute the right-hand side
        ExprResult r = genExpr(as->value);

        // 2. look up the target variable
        const Symbol *s = table.getSymbol(as->target->name);
        if (!s) {
            std::cerr << "Error: undeclared variable " << as->target->name << "\n";
            return;
        }

        if (isLocal(s)) {
            // this is the locals and the params these have different scope then the globals hence the isLocal
            IRInstr st;
            st.op = Op::Store;
            st.a = r.temp;                         
            st.useFP = true;
            st.imm = s->offset;
            st.isFloat = (s->type == Type::Float);
            emit(st);
        } else {
            // this is for the globals since they will be variables seen by all same applies to the 2 locals below since storing them differs from the globals.
            int addr = newTemp(Type::Int);
            IRInstr la;
            la.op = Op::LoadAddr;
            la.dest = addr;
            la.imm = s->address;
            emit(la);

            IRInstr st;
            st.op = Op::Store;
            st.a = r.temp;                        
            st.b = addr;                          
            st.isFloat = (s->type == Type::Float);
            emit(st);
        }
    }

    // ---- print(expr) ----
    if (auto *p = dynamic_cast<Print *>(node)) {
        ExprResult r = genExpr(p->value);

        IRInstr pr;
        pr.a = r.temp;
        switch (r.type) {
            case Type::Int:
                pr.op = Op::PrintInt;
                break;
            case Type::Float:
                pr.op = Op::PrintFloat;
                pr.isFloat = true;
                break;
            case Type::String:
                pr.op = Op::PrintStr;
                break;
        }
        emit(pr);
        return;
    }
    
    if (auto *fc = dynamic_cast<FuncCall *>(node)) {
        genExpr(fc);
        return;
    }
    if (auto *rd = dynamic_cast<Read *>(node)) {
        const Symbol *s = table.getSymbol(rd->target->name);
        if (!s) {
            std::cerr << "Error: undeclared variable " << rd->target->name << "\n";
            return;
        }
        bool isF = (s->type == Type::Float);

        // Read value into a new temp
        int val = newTemp(s->type);
        IRInstr in;
        in.op = isF ? Op::ReadFloat : Op::ReadInt;
        in.dest = val;
        in.isFloat = isF;
        emit(in);

        if (isLocal(s)) {
            // for locals and params looks at symbol table for both.
            IRInstr st;
            st.op = Op::Store;
            st.a = val;
            st.useFP = true;
            st.imm = s->offset;
            st.isFloat = isF;
            emit(st);
            return;
        }

        // for global variables
        int addr = newTemp(Type::Int);
        IRInstr la;
        la.op = Op::LoadAddr;
        la.dest = addr;
        la.imm = s->address;
        emit(la);

        IRInstr st;
        st.op = Op::Store;
        st.a = val;
        st.b = addr;
        st.isFloat = isF;
        emit(st);
        return;
    }
    if (auto *whle = dynamic_cast<WhileStmt *>(node)) {
        int start = newLabel();
        int end = newLabel();

        emitLabel(start); 
        genCond(whle->cond, end);
        genBody(whle->body);
        emitJump(start);
        emitLabel(end);
        return;

    }

    if (auto *ifstmt = dynamic_cast<IfStmt *>(node)) {
        int ElseLabel = newLabel();
        int endLabel = newLabel();
        genCond(ifstmt->cond, ElseLabel);
        genBody(ifstmt->thenBody);
        emitJump(endLabel);
        emitLabel(ElseLabel);
        genBody(ifstmt->elseBody);
        emitLabel(endLabel);
        return;

    }

    // ---- return: nothing to emit; finish() adds HALT ----
   if (auto *ret = dynamic_cast<Return *>(node)) {
    if (ret->value) {
        ExprResult r = genExpr(ret->value);

        IRInstr st;
        st.op = Op::Store;
        st.a = r.temp;                         // value to return
        st.useFP = true;                       // base register is fp
        st.imm = 8;                            // return slot is fp + 8
        st.isFloat = (r.type == Type::Float);
        emit(st);
    }

    IRInstr j;
    j.op = Op::Jump;
    j.label = footerLabel;                     // every return goes through the footer
    emit(j);
    returned = true;                            // mark that this function has a return statement
    return;
}

}

ExprResult IRGen::genExpr(AST *node) {
    if(auto *i = dynamic_cast<Int*>(node)) {
        int t = newTemp(Type::Int);
        IRInstr in; in.op = Op::LoadImmInt; in.dest = t; in.imm = i->value;
        emit(in);
        return {t, Type::Int};
    }
    if(auto *f = dynamic_cast<Float*>(node)) {
        int t = newTemp(Type::Float);
        IRInstr in;
        in.op = Op::LoadImmFloat;
        in.dest = t;
        in.fimm = f->value;
        in.isFloat = true;
        emit(in);
        return {t, Type::Float};
    }

     if(auto *fc = dynamic_cast<FuncCall *>(node)) {
         for (AST *arg : fc->args) {
            ExprResult r = genExpr(arg);
            emitRaw((r.type == Type::Float ? "FSW f" : "SW t")
                    + std::to_string(r.temp) + ", 0(sp)");
            emitRaw("ADDI sp, sp, -4");
        }
        emitRaw("ADDI sp, sp, -4");
        emitRaw("SW ra, 0(sp)");
        emitRaw("ADDI sp, sp, -4");
        emitRaw("JR " + fc->funcName);
        emitRaw("ADDI sp, sp, 4");
        emitRaw("LW ra, 0(sp)");
        emitRaw("ADDI sp, sp, 4");
        const FuncInfo *fi = table.getFunction(fc->funcName);
        if (!fi || fi->returnType == "void") {
            emitRaw("ADDI sp, sp, " + std::to_string(4 * fc->args.size()));
            return {-1, Type::Int};
        }
        Type rt = (fi->returnType == "float") ? Type::Float : Type::Int;
        int t = newTemp(rt);
        emitRaw(std::string(rt == Type::Float ? "FLW f" : "LW t") + std::to_string(t) + ", 0(sp)");
        emitRaw("ADDI sp, sp, " + std::to_string(4 * fc->args.size()));
        return {t, rt};

    }

    if (auto *v = dynamic_cast<Var *>(node)) {
        const Symbol *s = table.getSymbol(v->name);
        if (!s) {
            std::cerr << "Error: Symbol not found: " << v->name << "\n";
            return {-1, Type::Int};
        }
        if (!isLocal(s)) {
            int addrTemp = newTemp(Type::Int);
            IRInstr la;
            la.op = Op::LoadAddr;
            la.dest = addrTemp;
            la.imm = s->address;
            emit(la);

            if (s->type == Type::String)
                return {addrTemp, Type::String};

            int valTemp = newTemp(s->type);
            IRInstr ld;
            ld.op = Op::Load;
            ld.dest = valTemp;
            ld.a = addrTemp;
            ld.isFloat = (s->type == Type::Float);
            emit(ld);
            return {valTemp, s->type};
        } else {
            int valTemp = newTemp(s->type);
            IRInstr ld;
            ld.op = Op::Load;
            ld.dest = valTemp;
            ld.useFP = true;
            ld.isFloat = (s->type == Type::Float);
            ld.imm = s->offset;
            emit(ld);
            return {valTemp, s->type};
        }
    }
   if (auto *a = dynamic_cast<Arith *>(node)) {
    // 1. generate both operands; each leaves its value in a temp
    ExprResult l = genExpr(a->lhs);
    ExprResult r = genExpr(a->rhs);

    // 2. pick the operation from the operator character
    Op op;
    switch (a->op) {
        case '+': op = Op::Add; break;
        case '-': op = Op::Sub; break;
        case '*': op = Op::Mul; break;
        case '/': op = Op::Div; break;
        default:  op = Op::Add; break;
    }

    // 3. pick int vs float from the operand type
    Type rt = (l.type == Type::Float) ? Type::Float : Type::Int;

    // 4. allocate the result temp from the matching counter and emit
    int t = newTemp(rt);
    IRInstr in;
    in.op = op;
    in.dest = t;
    in.a = l.temp;
    in.b = r.temp;
    in.isFloat = (rt == Type::Float);
    emit(in);

    return {t, rt};
}
     
return {-1, Type::Int}; // should never reach here

}

void IRGen::finish() {
    IRInstr in;
    in.op = Op::Halt;
    emit(in);
}

void IRGen::emit(const IRInstr &i) {
    code.push_back(i);
}

void IRGen::emitLabel(int id) {
    IRInstr in; in.op = Op::Label; in.label = id; emit(in);
}
void IRGen::emitJump(int id) {
    IRInstr in; in.op = Op::Jump; in.label = id; emit(in);
}
void IRGen::genBody(const std::vector<AST*> &body) {
    for (AST *s : body) genStmt(s);
}

void IRGen::genCond(Conditional *c, int falseLabel) {
    if(!c) {return;}
        ExprResult l = genExpr(c->lhs);
        ExprResult r = genExpr(c->rhs);
        Op op;
        if (l.type == Type::Float) {
        Op cmp;
        bool swap = false;
        Op branchOp = Op::BEQ;      // jump to false label when result == 0
        //<<"c->op: " << c->op << std::endl;
        if (c->op == "<")        { 
            cmp = Op::FLT; }
        else if (c->op == "<=")  { 
            cmp = Op::FLE; }
        else if (c->op == ">")   { 
            cmp = Op::FLT; swap = true; }
        else if (c->op == ">=")  { 
            cmp = Op::FLE; swap = true; }
        else if (c->op == "==")  { 
            cmp = Op::FEQ; }
        else if (c->op == "!=")  { 
            cmp = Op::FEQ; branchOp = Op::BNE; }  // false when equal
        else {
            std::cerr << "Error: unknown comparison operator " << c->op << "\n";
            return;
        }

        int cmptemp = newTemp(Type::Int);

        IRInstr fc;
        fc.op = cmp;
        fc.dest = cmptemp;
        fc.a = swap ? r.temp : l.temp;
        fc.b = swap ? l.temp : r.temp;
        emit(fc);

        IRInstr br;
        br.op = branchOp;
        br.a = cmptemp;
        br.b = -2;                  
        br.label = falseLabel;
        emit(br);
        return;
    }
        if(c->op == "!=") {
            op = Op::BEQ;
        }
        else if(c->op == "==") {
            op = Op::BNE;
        }
        else if(c->op == ">") {
            op = Op::BLE;
        }
        else if(c->op == ">=") {
            op = Op::BLT;
        }
         else if(c->op == "<=") {
            op = Op::BGT;
        }
        else if(c->op == "<") {
            op = Op::BGE;
        } else {
            std::cerr << "Error: unknown comparison operator " << c->op << "\n";
            return;
        }

    IRInstr in;
    in.op = op;
    in.a = l.temp;
    in.b = r.temp;
    in.label = falseLabel;
    emit(in);
    return;
}

bool IRGen::isLocal(const Symbol *s) {
     return s->scope == Scope::Local || s->scope == Scope::Param;
}

void IRGen::genFunction(FuncDef *f) {
    nextIntTemp = 0; nextFloatTemp = 0;
    footerLabel = newLabel();

    IRInstr lab; lab.op = Op::FuncLabel; lab.text = f->name; emit(lab);

    emitRaw("SW fp, 0(sp)");
    emitRaw("MV fp, sp");
    emitRaw("ADDI sp, sp, -4");
    if (!f->locals.empty())
        emitRaw("ADDI sp, sp, -" + std::to_string(4 * f->locals.size()));

    size_t saveSpot = code.size();      // register saves get inserted here later
    for (AST *s : f->funcBody) genStmt(s);


    if (!returned && f->returnType != "void") {
        bool retFloat = (f->returnType == "float");
        int zeroTemp = newTemp(retFloat ? Type::Float : Type::Int);

        IRInstr ldZero;
        if (retFloat) {
            ldZero.op = Op::LoadImmFloat;
            ldZero.dest = zeroTemp;
            ldZero.fimm = 0.0f;
            ldZero.isFloat = true;
        } else {
            ldZero.op = Op::LoadImmInt;
            ldZero.dest = zeroTemp;
            ldZero.imm = 0;
        }
        emit(ldZero);

        IRInstr stRet;
        stRet.op = Op::Store;
        stRet.a = zeroTemp;
        stRet.useFP = true;
        stRet.imm = 8;
        stRet.isFloat = retFloat;
        emit(stRet);

        emitJump(footerLabel);
    }

    std::vector<IRInstr> saves;
    auto raw = [&](const std::string &s) {
        IRInstr in; in.op = Op::Raw; in.text = s; saves.push_back(in);
    };
    for (int k = 0; k < nextIntTemp; k++)   { 
        raw("SW t" + std::to_string(k) + ", 0(sp)");  raw("ADDI sp, sp, -4"); 
    }
    for (int k = 0; k < nextFloatTemp; k++) { 
        raw("FSW f" + std::to_string(k) + ", 0(sp)"); raw("ADDI sp, sp, -4"); 
    }
    code.insert(code.begin() + saveSpot, saves.begin(), saves.end());

    emitLabel(footerLabel);

    for (int k = nextFloatTemp - 1; k >= 0; k--) {
         emitRaw("ADDI sp, sp, 4"); emitRaw("FLW f" + std::to_string(k) + ", 0(sp)"); 
    }
    for (int k = nextIntTemp - 1; k >= 0; k--)   { 
        emitRaw("ADDI sp, sp, 4"); emitRaw("LW t" + std::to_string(k) + ", 0(sp)"); 
    }
    emitRaw("MV sp, fp");
    emitRaw("LW fp, 0(fp)");
    emitRaw("RET");
}

void IRGen::emitRaw(const std::string &s) {
    IRInstr in; in.op = Op::Raw; in.text = s; emit(in);
}