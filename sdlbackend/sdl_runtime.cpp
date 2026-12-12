// sdl_runtime.cpp —— gxRuntime 的 SDL3 实现（安卓移植核心，骨架版）
// 说明：窗口/事件/文件系统已实现；图形(D3D→GLES)、输入、音频为骨架，需要继续补全
#include "wincompat.h"
#include <ft2build.h>
#include FT_FREETYPE_H
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <fstream>
#include <dirent.h>
#include <sys/stat.h>

SDL_Window* g_sdl_window = nullptr;
bool        g_sdl_quit   = false;

// ============ 图形：使用 SDL/OpenGL ES 版（替代 DirectX） ============
#include "../engine/gxruntime/gxruntime.h"
#include "gxgraphics_sdl.h"
#include "../engine/gxruntime/gxinput.h"
#include "../engine/gxruntime/gxaudio.h"
#include "../engine/gxruntime/gxfilesystem.h"
#include "../engine/gxruntime/gxtimer.h"

// 文件系统（标准实现，可用）
class SDLFileSystem : public gxFileSystem {
public:
    bool createDir(const std::string& d) override { return mkdir(d.c_str(), 0755) == 0 || errno == EEXIST; }
    bool deleteDir(const std::string& d) override { return rmdir(d.c_str()) == 0; }
    bool createFile(const std::string& f) override { std::ofstream o(f); return o.good(); }
    bool deleteFile(const std::string& f) override { return remove(f.c_str()) == 0; }
    bool copyFile(const std::string& a, const std::string& b) override {
        std::ifstream i(a, std::ios::binary); std::ofstream o(b, std::ios::binary);
        o << i.rdbuf(); return o.good();
    }
    bool renameFile(const std::string& a, const std::string& b) override { return rename(a.c_str(), b.c_str()) == 0; }
    bool setCurrentDir(const std::string& d) override { return chdir(d.c_str()) == 0; }
    std::string getCurrentDir() const override { char b[1024]; return getcwd(b, sizeof(b)) ? b : ""; }
    int getFileSize(const std::string& f) const override { struct stat s; return stat(f.c_str(), &s) ? -1 : (int)s.st_size; }
    int getFileType(const std::string& f) const override { struct stat s; if (stat(f.c_str(), &s)) return 0; return S_ISDIR(s.st_mode) ? 2 : 1; }
};

// 定时器
class SDLGxTimer : public gxTimer {
    int hertz;
public:
    SDLGxTimer(gxRuntime* rt, int h) : gxTimer(rt, h), hertz(h) {}
    int wait() override { SDL_Delay(1000 / hertz); return 1000 / hertz; }
};

// 运行时
class SDLRuntime : public gxRuntime {
public:
    SDLRuntime() {}
    bool idle() override {
        MSG msg;
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT_COMPAT) return false;
            if (msg.message == WM_KEYDOWN || msg.message == WM_KEYUP) {
                if (input) { /* 转发按键 */ }
            }
        }
        return !g_sdl_quit;
    }
    bool delay(int ms) override { SDL_Delay(ms); return true; }
    int getMilliSecs() override { return SDL_GetTicks(); }
    void setTitle(const std::string& t, const std::string& c) override { SDL_SetWindowTitle((SDL_Window*)hwnd, t.c_str()); }
    void setPointerVisible(bool v) override { SDL_ShowCursor(v); }
    std::string commandLine() override { return cmd_line; }
    std::string systemProperty(const std::string& t) override { return ""; }
    int desktopWidth() override { return 1280; }
    int desktopHeight() override { return 720; }
    bool focus() override { return true; }
    bool graphicsLost() override { return false; }
    gxFileSystem* openFileSystem(int flags) override { return new SDLFileSystem(); }
    void closeFileSystem(gxFileSystem* f) override { delete f; }
    gxTimer* createTimer(int h) override { return new SDLGxTimer(this, h); }
    void freeTimer(gxTimer* t) override { delete t; }
    int getMemoryLoad() override { return 50; }
    int getTotalPhys() override { return 4096; }
    int getAvailPhys() override { return 2048; }
    int getTotalVirtual() override { return 4096; }
    int getAvailVirtual() override { return 2048; }
    int getCurrPhys() override { return 2048; }
    int callDll(const std::string& d, const std::string& f, const void* i, int is, void* o, int os) override { return 0; }
private:
    std::string cmd_line;
};

// gxRuntime 静态接口（SDL 版）
gxRuntime* gxRuntime::openRuntime(HINSTANCE hinst, const std::string& cmd_line, Debugger* d) {
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return nullptr;
    }
    // 请求 OpenGL ES 3 上下文
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
    SDLRuntime* rt = new SDLRuntime();
    rt->hwnd = CreateWindowExW(0, "Blitz3D", "SCP-CB", WS_VISIBLE | WS_CAPTION, 0, 0, 1280, 720,
                               nullptr, nullptr, hinst, nullptr);
    ShowWindow(rt->hwnd, 1); UpdateWindow(rt->hwnd);
    // 创建 GL 上下文
    SDL_GLContext ctx = SDL_GL_CreateContext((SDL_Window*)rt->hwnd);
    if (ctx) SDL_GL_MakeCurrent((SDL_Window*)rt->hwnd, ctx);
    rt->sdlSetWindow(rt->hwnd, ctx);
    // 初始化 freetype（字体）
    {
        FT_Library lib = nullptr;
        if (FT_Init_FreeType(&lib) == 0) rt->ftLib = lib;
    }
    return rt;
}
void* gxRuntime::sdlWindow() { return hwnd; }
void* gxRuntime::sdlGLContext() { return sdl_ctx; }
void gxRuntime::sdlSetWindow(void* w, void* ctx) { sdl_ctx = ctx; }
gxGraphics* gxRuntime::openGraphics(int w, int h, int d, int drv, int flags) {
    // 创建/返回 SDL/OpenGL ES 图形对象
    gxGraphics* g = new gxGraphics(this, w, h, flags & gxGraphics::GRAPHICS_3D);
    graphics = g;
    return g;
}
void gxRuntime::closeRuntime(gxRuntime* rt) { delete rt; SDL_Quit(); }
void gxRuntime::asyncRun() {}
void gxRuntime::asyncStop() {}
void gxRuntime::asyncEnd() {}
bool gxRuntime::execute(const std::string& c) { return false; }
void gxRuntime::debugStop() {}
bool gxRuntime::debugStmt(int, const char*) { return false; }
void gxRuntime::debugEnter(void*, void*, const char*) {}
void gxRuntime::debugLeave() {}
void gxRuntime::debugInfo(const char*) {}
void gxRuntime::debugError(const char*) {}
void gxRuntime::debugLog(const char*) {}
int gxRuntime::numGraphicsDrivers() { return 1; }
void gxRuntime::graphicsDriverInfo(int, std::string* n, int* c) { *n = "SDL3"; *c = 1; }
int gxRuntime::numGraphicsModes(int) { return 0; }
void gxRuntime::graphicsModeInfo(int, int, int* w, int* h, int* d, int* c) { *w = *h = *d = 0; *c = 0; }
void gxRuntime::windowedModeInfo(int* c) { *c = 1; }
gxGraphics* gxRuntime::openGraphics(int, int, int, int, int) { return nullptr; }
void gxRuntime::closeGraphics(gxGraphics*) {}
gxInput* gxRuntime::openInput(int) { return nullptr; }
void gxRuntime::closeInput(gxInput*) {}
gxAudio* gxRuntime::openAudio(int) { return nullptr; }
void gxRuntime::closeAudio(gxAudio*) {}
void gxRuntime::calculateDPI() {}
void gxRuntime::enableDirectInput(bool) {}
int gxRuntime::getMemoryLoad() { return 50; }
int gxRuntime::getTotalPhys() { return 4096; }
int gxRuntime::getAvailPhys() { return 2048; }
int gxRuntime::getTotalVirtual() { return 4096; }
int gxRuntime::getAvailVirtual() { return 2048; }
int gxRuntime::getCurrPhys() { return 2048; }
void gxRuntime::updateMemoryStats() {}
