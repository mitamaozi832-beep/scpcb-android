// bbmain.cpp —— 程序入口：读 .bb → 编译成 IR → 解释执行（arm64 上跑 TSS 游戏）
#include "../engine/gxruntime/gxruntime.h"
#include "../sdlbackend/interp.h"
#include "../engine/compiler/toker.h"
#include "../engine/compiler/parser.h"
#include "../engine/compiler/prognode.h"
#include "../engine/compiler/environ.h"
#include "../engine/compiler/type.h"
#include "../engine/compiler/decl.h"
#include "../engine/bbruntime/bbruntime.h"
#include <fstream>
#include <sstream>
#include <ostream>
#include <vector>
#include <cstring>
#include <cctype>

extern std::vector<std::pair<std::string,void*>> g_bbSyms;

// ---- 符号类型解析（对应 TSS 符号串）----
static Type* bbTypeOf(int c){
    switch(c){
        case '%': return Type::int_type;
        case '#': return Type::float_type;
        case '$': return Type::string_type;
    }
    return Type::void_type;
}

// 用符号表构建编译环境
static void buildEnviron(Environ* env){
    for(size_t i=0;i<g_bbSyms.size();++i){
        std::string s = g_bbSyms[i].first;
        if(s.empty()) continue;
        bool cfunc = false;
        if(s[0]=='!'){ cfunc=true; s=s.substr(1); }
        if(s.empty()) continue;
        int start=0; Type* rt=Type::void_type;
        if(!isalpha((unsigned char)s[0])){ start=1; rt=bbTypeOf(s[0]); }
        int k;
        for(k=1;k<(int)s.size();++k){ if(!isalnum((unsigned char)s[k]) && s[k]!='_') break; }
        int end=k;
        DeclSeq* params=new DeclSeq();
        std::string n=s.substr(start,end-start);
        // 参数
        while(k<(int)s.size()){
            Type* t=bbTypeOf(s[k++]);
            int from=k;
            for(;k<(int)s.size() && (isalnum((unsigned char)s[k])||s[k]=='_');++k){}
            std::string pn=s.substr(from,k-from);
            ConstType* def=0;
            if(k<(int)s.size() && s[k]=='='){ /* 默认值（略） */ while(k<(int)s.size() && s[k]!=',' && s[k]!=' ') ++k; }
            params->insertDecl(pn,t,DECL_PARAM,def);
        }
        FuncType* f=new FuncType(rt,params,false,cfunc);
        std::string ln=n; for(size_t j=0;j<ln.size();++j) ln[j]=tolower((unsigned char)ln[j]);
        env->funcDecls->insertDecl(ln,f,DECL_FUNC);
    }
}


typedef void (*SymFn)(const char*,void*);
void bbruntime_link(SymFn);
void basic_link(SymFn);
void math_link(SymFn);
void string_link(SymFn);
void stream_link(SymFn);
void sockets_link(SymFn);
void filesystem_link(SymFn);
void bank_link(SymFn);
void graphics_link(SymFn);
void input_link(SymFn);
void audio_link(SymFn);
void blitz3d_link(SymFn);

static void noopSym(const char*, void*){}

// 收集所有 bb 模块符号
static void collectSymbols(void (*rtSym)(const char*,void*)){
    bbruntime_link(rtSym);
    basic_link(rtSym);
    math_link(rtSym);
    string_link(rtSym);
    filesystem_link(rtSym);
    bank_link(rtSym);
    graphics_link(rtSym);
    input_link(rtSym);
    audio_link(rtSym);
    blitz3d_link(rtSym);
}

extern "C" int bbWinMain(){
    // 1. 运行时
    gxRuntime* rt = gxRuntime::openRuntime(nullptr, "", nullptr);
    if(!rt) return 1;

    // 2. 收集 bb 符号
    g_bbSyms.clear();
    collectSymbols(noopSym);

    // 3. 编译环境
    Environ* env = new Environ("", Type::int_type, 0, 0);
    buildEnviron(env);

    // 4. 读 .bb 源码
    std::ifstream f("scripts/Game.bb", std::ios::binary);
    if(!f){
        // 尝试备用路径
        f.open("Game.bb", std::ios::binary);
    }
    if(!f) return 2;

    // 5. 编译
    Toker toker("Game.bb", f, false, true);
    Parser parser(toker);
    ProgNode* prog = parser.parse("Game.bb", false, true);
    if(!prog) return 3;
    Environ* environ = prog->semant(env);

    // 6. 生成 IR
    static std::stringstream dummy;
    InterpCodegen cg(dummy, false);
    std::vector<UserFunc> userFuncs;
    prog->translate(&cg, userFuncs);

    // 7. 解释执行
    Interp interp;
    interp.run(&cg);
    return 0;
}
