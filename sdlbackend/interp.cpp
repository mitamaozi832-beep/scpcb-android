// interp.cpp —— TSS IR 解释器实现（arm64 上执行 .bb，替代 x86 机器码）
#include "interp.h"
#include <cstring>
#include <cmath>
#include <cstdio>

// 值：int（含地址）或 float
struct Val { bool isf; int i; float f; };

// 解释执行上下文
struct Frame {
    std::vector<unsigned char> locals;   // 局部帧
    std::vector<unsigned char> args;     // 参数区
};

static Frame g_frame;
static std::vector<unsigned char> g_data;   // 数据段
static std::map<std::string, int> g_globals; // 全局标签 -> 数据偏移
static std::map<std::string, int> g_funcs;   // 函数标签 -> funcs 索引

// 运行时函数回调（由宿主提供，调用 bbXxx）
static int (*g_runtime)(const std::string&, std::vector<int>&) = nullptr;
void interpSetRuntime(int (*fn)(const std::string&, std::vector<int>&)) { g_runtime = fn; }

static Val eval(TNode* t);

static Val mkint(int v){ Val x; x.isf=false; x.i=v; return x; }
static Val mkfloat(float v){ Val x; x.isf=true; x.f=v; return x; }

static int evalInt(TNode* t){ Val v=eval(t); return v.isf ? (int)v.f : v.i; }
static float evalFloat(TNode* t){ Val v=eval(t); return v.isf ? v.f : (float)v.i; }

static Val loadVal(int addr, bool isf){
    if (isf) { float f; memcpy(&f, &g_data[addr], 4); return mkfloat(f); }
    int i; memcpy(&i, &g_data[addr], 4); return mkint(i);
}
static void storeVal(int addr, Val v){
    if (v.isf) memcpy(&g_data[addr], &v.f, 4);
    else memcpy(&g_data[addr], &v.i, 4);
}

// 取地址（LOCAL/ARG/GLOBAL/FRAME）
static int addrOf(TNode* t){
    switch(t->op){
        case IR_LOCAL: return (int)( (char*)g_frame.locals.data() - (char*)g_data.data() ) + t->iconst;
        case IR_ARG:   return (int)( (char*)g_frame.args.data() - (char*)g_data.data() ) + t->iconst;
        case IR_GLOBAL:{ std::map<std::string,int>::iterator it=g_globals.find(t->sconst); return it!=g_globals.end()? it->second : 0; }
        case IR_FRAME: return (int)( (char*)g_frame.locals.data() - (char*)g_data.data() );
    }
    return evalInt(t);
}

static Val eval(TNode* t){
    if(!t) return mkint(0);
    switch(t->op){
        case IR_CONST: return mkint(t->iconst);
        case IR_FCONST: { float f; memcpy(&f,&t->iconst,4); return mkfloat(f); }
        case IR_LOCAL: case IR_ARG: case IR_GLOBAL: case IR_FRAME:
            return mkint(addrOf(t));
        case IR_MEM: { int a=evalInt(t->l); int v; memcpy(&v,&g_data[a],4); return mkint(v); }
        case IR_LOAD: { int a=evalInt(t->l); int v; memcpy(&v,&g_data[a],4); return mkint(v); }
        case IR_FLOAD: { int a=evalInt(t->l); float f; memcpy(&f,&g_data[a],4); return mkfloat(f); }
        case IR_NEG: return mkint(-evalInt(t->l));
        case IR_NOT: return mkint(~evalInt(t->l));
        case IR_ABS: return mkint(abs(evalInt(t->l)));
        case IR_SGN: { int v=evalInt(t->l); return mkint(v>0?1:(v<0?-1:0)); }
        case IR_POWTWO: { int v=evalInt(t->l); return mkint(v*v); }
        case IR_ADD: return mkint(evalInt(t->l)+evalInt(t->r));
        case IR_SUB: return mkint(evalInt(t->l)-evalInt(t->r));
        case IR_MUL: return mkint(evalInt(t->l)*evalInt(t->r));
        case IR_DIV: { int b=evalInt(t->r); return mkint(b?evalInt(t->l)/b:0); }
        case IR_MOD: { int b=evalInt(t->r); return mkint(b?evalInt(t->l)%b:0); }
        case IR_AND: return mkint(evalInt(t->l)&evalInt(t->r));
        case IR_OR: return mkint(evalInt(t->l)|evalInt(t->r));
        case IR_XOR: return mkint(evalInt(t->l)^evalInt(t->r));
        case IR_SHL: return mkint(evalInt(t->l)<<evalInt(t->r));
        case IR_SHR: return mkint(((unsigned)evalInt(t->l))>>evalInt(t->r));
        case IR_SAR: return mkint(evalInt(t->l)>>evalInt(t->r));
        case IR_LOR: return mkint(evalInt(t->l)||evalInt(t->r));
        case IR_SETEQ: return mkint(evalInt(t->l)==evalInt(t->r));
        case IR_SETNE: return mkint(evalInt(t->l)!=evalInt(t->r));
        case IR_SETLT: return mkint(evalInt(t->l)<evalInt(t->r));
        case IR_SETGT: return mkint(evalInt(t->l)>evalInt(t->r));
        case IR_SETLE: return mkint(evalInt(t->l)<=evalInt(t->r));
        case IR_SETGE: return mkint(evalInt(t->l)>=evalInt(t->r));
        case IR_FNEG: return mkfloat(-evalFloat(t->l));
        case IR_FABS: return mkfloat(fabsf(evalFloat(t->l)));
        case IR_FSGN: { float v=evalFloat(t->l); return mkfloat(v>0?1:(v<0?-1:0)); }
        case IR_FPOWTWO: { float v=evalFloat(t->l); return mkfloat(v*v); }
        case IR_FADD: return mkfloat(evalFloat(t->l)+evalFloat(t->r));
        case IR_FSUB: return mkfloat(evalFloat(t->l)-evalFloat(t->r));
        case IR_FMUL: return mkfloat(evalFloat(t->l)*evalFloat(t->r));
        case IR_FDIV: { float b=evalFloat(t->r); return mkfloat(b?evalFloat(t->l)/b:0); }
        case IR_FSETEQ: return mkint(evalFloat(t->l)==evalFloat(t->r));
        case IR_FSETNE: return mkint(evalFloat(t->l)!=evalFloat(t->r));
        case IR_FSETLT: return mkint(evalFloat(t->l)<evalFloat(t->r));
        case IR_FSETGT: return mkint(evalFloat(t->l)>evalFloat(t->r));
        case IR_FSETLE: return mkint(evalFloat(t->l)<=evalFloat(t->r));
        case IR_FSETGE: return mkint(evalFloat(t->l)>=evalFloat(t->r));
        case IR_CAST: return mkint((int)evalFloat(t->l));
        case IR_FCAST: return mkfloat((float)evalInt(t->l));
        default: return mkint(0);
    }
}

// 前向
static void execStmt(TNode* t, InterpCodegen::Func* fn, int& pc);

// 执行一个函数（idx）
static Val callFunc(int idx, std::vector<int>& args, InterpCodegen* cg);

static void execStmt(TNode* t, InterpCodegen::Func* fn, int& pc){
    if(!t) return;
    switch(t->op){
        case IR_SEQ: execStmt(t->l, fn, pc); execStmt(t->r, fn, pc); break;
        case IR_MOVE: {
            int a = (t->l->op==IR_MEM||t->l->op==IR_LOAD) ? evalInt(t->l->l) : addrOf(t->l);
            Val v = eval(t->r);
            storeVal(a, v);
            break;
        }
        case IR_STORE: { int a=evalInt(t->l); storeVal(a, eval(t->r)); break; }
        case IR_JUMP: {
            std::map<std::string,int>::iterator it=fn->labels.find(t->sconst);
            if(it!=fn->labels.end()) pc = it->second;
            break;
        }
        case IR_JUMPT: if(evalInt(t->l)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JUMPF: if(!evalInt(t->l)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JUMPGE: if(evalInt(t->l)>=evalInt(t->r)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JSR: {
            // 调用用户函数
            std::map<std::string,int>::iterator it=g_funcs.find(t->sconst);
            if(it!=g_funcs.end()){ std::vector<int> a; callFunc(it->second, a, nullptr); }
            break;
        }
        case IR_CALL: {
            std::string name = (t->l && t->l->op==IR_GLOBAL) ? t->l->sconst : "";
            std::vector<int> a;
            if(g_runtime) g_runtime(name, a);
            break;
        }
        default: (void)eval(t); break;
    }
}

void Interp::run(InterpCodegen* c){
    cg = c;
    // 建全局/函数表
    g_globals.clear(); g_funcs.clear();
    int off=0;
    for(size_t i=0;i<c->data_i.size();++i){ if(!c->data_i[i].second.empty()) g_globals[c->data_i[i].second]=off; off+=4; }
    for(size_t i=0;i<c->data_s.size();++i){ if(!c->data_s[i].second.empty()) g_globals[c->data_s[i].second]=off; off+=(int)c->data_s[i].first.size()+1; }
    g_data.assign(off+65536, 0);
    for(size_t i=0;i<c->funcs.size();++i) g_funcs[c->funcs[i].label]=(int)i;
    // 执行 __MAIN
    std::map<std::string,int>::iterator it=g_funcs.find("__MAIN");
    if(it==g_funcs.end()) return;
    std::vector<int> a; callFunc(it->second, a, c);
}

// 执行用户函数
static Val callFunc(int idx, std::vector<int>& args, InterpCodegen* cg){
    if(!cg || idx<0 || idx>=(int)cg->funcs.size()) return mkint(0);
    InterpCodegen::Func* fn=&cg->funcs[idx];
    Frame old=g_frame;
    g_frame.locals.assign(fn->frameSize>0?fn->frameSize:1024, 0);
    g_frame.args.assign(4096, 0);
    int pc=0, guard=0;
    while(pc>=0 && pc<(int)fn->stmts.size() && guard++<2000000){
        int before=pc;
        execStmt(fn->stmts[pc], fn, pc);
        if(pc==before) pc++;
    }
    g_frame=old;
    return mkint(0);
}
