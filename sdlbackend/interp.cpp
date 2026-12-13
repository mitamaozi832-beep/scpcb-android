// interp.cpp —— TSS IR 解释器（arm64 执行 .bb，替代 x86 机器码）
#include "interp.h"
#include <cstring>
#include <cmath>
#include <cstdlib>

struct Val { bool f=false; int i=0; float fv=0.0f; };

static std::vector<unsigned char> g_mem;                 // 统一内存
static std::vector<unsigned char> g_loc, g_arg;          // 当前帧/参数
static std::map<std::string,int> g_global, g_func;
static InterpCodegen* g_cg = nullptr;
#include "../engine/gxruntime/gxinput.h"
gxInput* g_input = nullptr;
static CallBB g_callBB = nullptr;
void interpSetCallBB(CallBB fn){ g_callBB = fn; }

static Val eval(TNode* t, bool wantF);
static Val mkv(bool f, int i, float fv){ Val v; v.f=f; v.i=i; v.fv=fv; return v; }

static int   ldInt(int a){ int v=0; if(a>=0&&a+4<=(int)g_mem.size()) memcpy(&v,&g_mem[a],4); return v; }
static float ldFloat(int a){ float v=0; if(a>=0&&a+4<=(int)g_mem.size()) memcpy(&v,&g_mem[a],4); return v; }
static void  stInt(int a,int v){ if(a>=0&&a+4<=(int)g_mem.size()) memcpy(&g_mem[a],&v,4); }
static void  stFloat(int a,float v){ if(a>=0&&a+4<=(int)g_mem.size()) memcpy(&g_mem[a],&v,4); }

static int g_locBase=0, g_argBase=0;

static int evalIntImpl(TNode* t, bool wantF){ Val v=eval(t,wantF); return v.f?(int)v.fv:v.i; }
static float evalFloatImpl(TNode* t, bool wantF){ Val v=eval(t,wantF); return v.f?v.fv:(float)v.i; }

static int addrOf(TNode* t){
    switch(t->op){
        case IR_LOCAL: return g_locBase + t->iconst;
        case IR_ARG:   return g_argBase + t->iconst;
        case IR_GLOBAL:{ std::map<std::string,int>::iterator it=g_global.find(t->sconst); return it!=g_global.end()?it->second:0; }
    }
    return evalIntImpl(t,false);
}

static Val eval(TNode* t, bool wantF){
    if(!t) return mkv(false,0,0);
    switch(t->op){
        case IR_CONST:
            if(wantF){ float f; memcpy(&f,&t->iconst,4); return mkv(true,0,f); }
            return mkv(false,t->iconst,0);
        case IR_LOCAL: case IR_ARG: case IR_GLOBAL: return mkv(false, addrOf(t), 0);
        case IR_MEM: { int a=evalIntImpl(t->l,false); return wantF ? mkv(true,0,ldFloat(a)) : mkv(false,ldInt(a),0); }
        case IR_NEG: return mkv(false,-evalIntImpl(t->l,false),0);
        case IR_ABS: return mkv(false,abs(evalIntImpl(t->l,false)),0);
        case IR_SGN: { int v=evalIntImpl(t->l,false); return mkv(false, v>0?1:(v<0?-1:0),0); }
        case IR_POWTWO: { int v=evalIntImpl(t->l,false); return mkv(false, v*v,0); }
        case IR_ADD: return mkv(false, evalIntImpl(t->l,false)+evalIntImpl(t->r,false),0);
        case IR_SUB: return mkv(false, evalIntImpl(t->l,false)-evalIntImpl(t->r,false),0);
        case IR_MUL: return mkv(false, evalIntImpl(t->l,false)*evalIntImpl(t->r,false),0);
        case IR_DIV: { int b=evalIntImpl(t->r,false); return mkv(false, b?evalIntImpl(t->l,false)/b:0,0); }
        case IR_MOD: { int b=evalIntImpl(t->r,false); return mkv(false, b?evalIntImpl(t->l,false)%b:0,0); }
        case IR_AND: return mkv(false, evalIntImpl(t->l,false)&evalIntImpl(t->r,false),0);
        case IR_OR:  return mkv(false, evalIntImpl(t->l,false)|evalIntImpl(t->r,false),0);
        case IR_XOR: return mkv(false, evalIntImpl(t->l,false)^evalIntImpl(t->r,false),0);
        case IR_SHL: return mkv(false, evalIntImpl(t->l,false)<<evalIntImpl(t->r,false),0);
        case IR_SHR: return mkv(false, ((unsigned)evalIntImpl(t->l,false))>>evalIntImpl(t->r,false),0);
        case IR_SAR: return mkv(false, evalIntImpl(t->l,false)>>evalIntImpl(t->r,false),0);
        case IR_LOR: return mkv(false, (evalIntImpl(t->l,false)||evalIntImpl(t->r,false))?1:0,0);
        case IR_SETEQ: return mkv(false, evalIntImpl(t->l,false)==evalIntImpl(t->r,false),0);
        case IR_SETNE: return mkv(false, evalIntImpl(t->l,false)!=evalIntImpl(t->r,false),0);
        case IR_SETLT: return mkv(false, evalIntImpl(t->l,false)< evalIntImpl(t->r,false),0);
        case IR_SETGT: return mkv(false, evalIntImpl(t->l,false)> evalIntImpl(t->r,false),0);
        case IR_SETLE: return mkv(false, evalIntImpl(t->l,false)<=evalIntImpl(t->r,false),0);
        case IR_SETGE: return mkv(false, evalIntImpl(t->l,false)>=evalIntImpl(t->r,false),0);
        case IR_FNEG: return mkv(true,0,-evalFloatImpl(t->l,true));
        case IR_FABS: return mkv(true,0,fabsf(evalFloatImpl(t->l,true)));
        case IR_FSGN: { float v=evalFloatImpl(t->l,true); return mkv(true,0, v>0?1:(v<0?-1:0)); }
        case IR_FPOWTWO: { float v=evalFloatImpl(t->l,true); return mkv(true,0,v*v); }
        case IR_FADD: return mkv(true,0, evalFloatImpl(t->l,true)+evalFloatImpl(t->r,true));
        case IR_FSUB: return mkv(true,0, evalFloatImpl(t->l,true)-evalFloatImpl(t->r,true));
        case IR_FMUL: return mkv(true,0, evalFloatImpl(t->l,true)*evalFloatImpl(t->r,true));
        case IR_FDIV: { float b=evalFloatImpl(t->r,true); return mkv(true,0, b?evalFloatImpl(t->l,true)/b:0); }
        case IR_FSETEQ: return mkv(false, evalFloatImpl(t->l,true)==evalFloatImpl(t->r,true),0);
        case IR_FSETNE: return mkv(false, evalFloatImpl(t->l,true)!=evalFloatImpl(t->r,true),0);
        case IR_FSETLT: return mkv(false, evalFloatImpl(t->l,true)< evalFloatImpl(t->r,true),0);
        case IR_FSETGT: return mkv(false, evalFloatImpl(t->l,true)> evalFloatImpl(t->r,true),0);
        case IR_FSETLE: return mkv(false, evalFloatImpl(t->l,true)<=evalFloatImpl(t->r,true),0);
        case IR_FSETGE: return mkv(false, evalFloatImpl(t->l,true)>=evalFloatImpl(t->r,true),0);
        case IR_CALL: case IR_FCALL: {
            std::vector<BBVal> args;
            int n = t->iconst/4;
            for(int k=0;k<n;k++){ BBVal b; b.i=ldInt(g_argBase+k*4); args.push_back(b); }
            std::string nm = (t->l && t->l->op==IR_GLOBAL) ? t->l->sconst : std::string();
            BBVal r; if(g_callBB) r = g_callBB(nm, args);
            return r.isf ? mkv(true,0,r.f) : mkv(false,r.i,0);
        }
        case IR_CAST:  return mkv(false,(int)evalFloatImpl(t->l,true),0);
        case IR_FCAST: return mkv(true,0,(float)evalIntImpl(t->l,false));
        default: return mkv(false,0,0);
    }
}

static void execStmt(TNode* t, InterpCodegen::Func* fn, int& pc);
static Val callFunc(int idx, std::vector<int>& args);

static void execStmt(TNode* t, InterpCodegen::Func* fn, int& pc){
    if(!t) return;
    switch(t->op){
        case IR_SEQ: execStmt(t->l, fn, pc); execStmt(t->r, fn, pc); break;
        case IR_MOVE: {
            int a = (t->l->op==IR_MEM) ? evalIntImpl(t->l->l,false) : addrOf(t->l);
            bool rf = (t->r->op==IR_FCAST||t->r->op==IR_FADD||t->r->op==IR_FSUB||t->r->op==IR_FMUL||t->r->op==IR_FDIV||t->r->op==IR_FNEG);
            Val v = eval(t->r, rf);
            if(v.f) stFloat(a, v.fv); else stInt(a, v.i);
            break;
        }
        case IR_JUMP: { std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; break; }
        case IR_JUMPT: if(evalIntImpl(t->l,false)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JUMPF: if(!evalIntImpl(t->l,false)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JUMPGE: if(evalIntImpl(t->l,false)>=evalIntImpl(t->r,false)){ std::map<std::string,int>::iterator it=fn->labels.find(t->sconst); if(it!=fn->labels.end()) pc=it->second; } break;
        case IR_JSR: { std::map<std::string,int>::iterator it=g_func.find(t->sconst); if(it!=g_func.end()){ std::vector<int> a; callFunc(it->second,a); } break; }
        case IR_CALL: case IR_FCALL: (void)eval(t,false); break;
        default: (void)eval(t,false); break;
    }
}

static Val callFunc(int idx, std::vector<int>& args){
    if(!g_cg || idx<0 || idx>=(int)g_cg->funcs.size()) return mkv(false,0,0);
    InterpCodegen::Func* fn=&g_cg->funcs[idx];
    std::vector<unsigned char> oldLoc=g_loc, oldArg=g_arg;
    int oldLocBase=g_locBase, oldArgBase=g_argBase;
    g_loc.assign(fn->frameSize>0?fn->frameSize:4096, 0);
    g_arg.assign(8192, 0);
    g_locBase=(int)g_mem.size(); g_mem.insert(g_mem.end(), g_loc.begin(), g_loc.end());
    g_argBase=(int)g_mem.size(); g_mem.insert(g_mem.end(), g_arg.begin(), g_arg.end());
    int pc=0, guard=0;
    while(pc>=0 && pc<(int)fn->stmts.size() && guard++<5000000){
        int before=pc;
        if(g_input) g_input->update();
        execStmt(fn->stmts[pc], fn, pc);
        if(pc==before) pc++;
    }
    g_mem.resize(g_locBase);
    g_loc=oldLoc; g_arg=oldArg; g_locBase=oldLocBase; g_argBase=oldArgBase;
    return mkv(false,0,0);
}

void Interp::run(InterpCodegen* c){
    cg=c; g_cg=c;
    g_global.clear(); g_func.clear();
    int off=0;
    for(size_t i=0;i<c->data_i.size();++i){ if(!c->data_i[i].second.empty()) g_global[c->data_i[i].second]=off; off+=4; }
    for(size_t i=0;i<c->data_s.size();++i){ if(!c->data_s[i].second.empty()) g_global[c->data_s[i].second]=off; off+=(int)c->data_s[i].first.size()+1; }
    g_mem.assign(off+131072, 0);
    for(size_t i=0;i<c->funcs.size();++i) g_func[c->funcs[i].label]=(int)i;
    std::map<std::string,int>::iterator it=g_func.find("__MAIN");
    if(it==g_func.end()) return;
    std::vector<int> a; callFunc(it->second,a);
}
