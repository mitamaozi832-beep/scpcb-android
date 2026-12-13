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
#include <map>
#include <vector>
#include <cstring>
#include <unistd.h>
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

// ---- bb 函数签名表（名字 -> 参数类型/返回/指针）----
struct BBFunc { std::vector<char> args; char ret=' '; void* fn=nullptr; };
static std::map<std::string, BBFunc> g_bbFuncs;

static std::string lowerStr(std::string s){ for(size_t i=0;i<s.size();++i) s[i]=tolower((unsigned char)s[i]); return s; }

// 解析符号串 -> 签名
static void regSymbol(const std::string& sym, void* fn){
    std::string s=sym; if(s.empty()) return;
    if(s[0]=='!') s=s.substr(1);
    if(s.empty()) return;
    BBFunc f; f.fn=fn;
    int start=0;
    if(!isalpha((unsigned char)s[0])){ f.ret=s[0]; start=1; }
    int k;
    for(k=1;k<(int)s.size();++k){ if(!isalnum((unsigned char)s[k]) && s[k]!='_') break; }
    std::string name=s.substr(start,k-start);
    while(k<(int)s.size()){ f.args.push_back(s[k]); k++; for(;k<(int)s.size()&&(isalnum((unsigned char)s[k])||s[k]=='_');++k); if(k<(int)s.size()&&s[k]=='='){ while(k<(int)s.size()&&s[k]!=','&&s[k]!=' ') ++k; } }
    g_bbFuncs[lowerStr(name)]=f;
}

// 收集所有 bb 模块符号（同时登记签名）
static void collectSymbols(void (*rtSym)(const char*,void*)){
    bbruntime_link([](const char* s,void* p){ regSymbol(s,p); });
    basic_link([](const char* s,void* p){ regSymbol(s,p); });
    math_link([](const char* s,void* p){ regSymbol(s,p); });
    string_link([](const char* s,void* p){ regSymbol(s,p); });
    filesystem_link([](const char* s,void* p){ regSymbol(s,p); });
    bank_link([](const char* s,void* p){ regSymbol(s,p); });
    graphics_link([](const char* s,void* p){ regSymbol(s,p); });
    input_link([](const char* s,void* p){ regSymbol(s,p); });
    audio_link([](const char* s,void* p){ regSymbol(s,p); });
    blitz3d_link([](const char* s,void* p){ regSymbol(s,p); });
}

extern "C" long bb_call_arm64(void*, const long*, const char*, int, int);
struct BBRegEntry { const char* name; void* fn; };
extern "C" const BBRegEntry* bbRegList();
extern "C" int bbRegCount();

// 解释器（带 bb 调用）
class GameInterp : public Interp {
public:
    BBVal callBB(const std::string& name, std::vector<BBVal>& args) override;
};

BBVal GameInterp::callBB(const std::string& name, std::vector<BBVal>& args){
    std::string ln=lowerStr(name);
    std::map<std::string,BBFunc>::iterator it=g_bbFuncs.find(ln);
    if(it==g_bbFuncs.end() && ln.size()>2 && ln[0]=='_' && ln[1]=='f') it=g_bbFuncs.find(ln.substr(2));
    if(it==g_bbFuncs.end()) return BBVal();
    BBFunc& f=it->second;
    long vals[8]={0,0,0,0,0,0,0,0}; char types[8]={0};
    int n=(int)f.args.size(); if(n>8) n=8;
    for(int i=0;i<n;i++){ types[i]=f.args[i]; vals[i]=args[i].i; }
    long r=bb_call_arm64(f.fn, vals, types, n, f.ret=='#');
    BBVal v;
    if(f.ret=='#'){ float ff; memcpy(&ff,&r,4); v.isf=true; v.f=ff; } else v.i=r;
    return v;
}


extern "C" int bbWinMain(){
    // 1. 运行时
    gxRuntime* rt = gxRuntime::openRuntime(nullptr, "", nullptr);
    if(!rt) return 1;

    chdir("/data/data/com.scpcb.engine/files");
    { gxInput* gi = rt->openInput(0); if(gi){ gi->loadTouchConfig("touch/touch.ini"); gi->loadIcons("touch/touchicons"); extern gxInput* g_input; g_input=gi; } }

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
    static GameInterp interp;
    interpSetCallBB([](const std::string& n, std::vector<BBVal>& a)->BBVal{ return interp.callBB(n,a); });
    interp.run(&cg);
    return 0;
}
