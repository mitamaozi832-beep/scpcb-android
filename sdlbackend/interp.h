// interp.h —— TSS 的 IR 解释器（让 .bb 在 arm64 上跑，替代 x86 机器码）
#ifndef INTERP_H
#define INTERP_H

#include "../engine/compiler/codegen.h"
#include <vector>
#include <map>
#include <string>
#include <cstdint>

// 解释型 Codegen：把 translate 生成的 IR 记录下来（而非 x86 汇编）
class InterpCodegen : public Codegen {
public:
    struct Func {
        std::string label;
        int frameSize = 0;
        std::vector<TNode*> stmts;              // 语句序列
        std::map<std::string, int> labels;      // label -> 语句索引
        std::vector<std::string> order;         // 语句类型标记（用于定位）
    };
    std::vector<Func> funcs;
    Func* cur = nullptr;
    bool inCode = false;

    InterpCodegen(std::ostream& o, bool dbg) : Codegen(o, dbg) {}

    void enter(const std::string& l, int frameSize) override {
        funcs.push_back(Func());
        cur = &funcs.back();
        cur->label = l;
        cur->frameSize = frameSize;
        inCode = true;
    }
    void code(TNode* stmt) override {
        if (!cur) return;
        cur->stmts.push_back(stmt);
    }
    void leave(TNode* cleanup, int pop_sz) override {
        if (cur && cleanup) cur->stmts.push_back(cleanup);
        inCode = false;
        cur = nullptr;
    }
    void label(const std::string& l) override {
        if (!cur) return;
        if (inCode) cur->labels[l] = (int)cur->stmts.size();
    }
    void i_data(int i, const std::string& l = "") override { data_i.push_back({i, l}); }
    void s_data(const std::string& s, const std::string& l = "") override { data_s.push_back({s, l}); }
    void p_data(const std::string& p, const std::string& l = "") override { data_p.push_back({p, l}); }
    void align_data(int n) override {}
    void flush() override {}

    std::vector<std::pair<int, std::string>> data_i;
    std::vector<std::pair<std::string, std::string>> data_s;
    std::vector<std::pair<std::string, std::string>> data_p;
};

// bb 函数返回值
struct BBVal { bool isf=false; int i=0; float f=0.0f; };

typedef BBVal (*CallBB)(const std::string&, std::vector<BBVal>&);
void interpSetCallBB(CallBB fn);

// 解释执行器（在 interp.cpp 实现）
class Interp {
public:
    InterpCodegen* cg = nullptr;
    // 运行时回调：调用 bb 函数（参数从 ARG 区读取），返回结果
    virtual BBVal callBB(const std::string& name, std::vector<BBVal>& args) { (void)name; (void)args; return BBVal(); }
    void run(InterpCodegen* c);
};

#endif
