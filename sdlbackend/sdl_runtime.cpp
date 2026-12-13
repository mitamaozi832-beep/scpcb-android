// sdl_runtime.cpp —— gxRuntime 的 SDL3 实现（窗口/事件/文件系统/GL 上下文）
#include "wincompat.h"
#include <ft2build.h>
#include FT_FREETYPE_H
#include <cstdio>
#include <cstring>
#include <cerrno>
#include <string>
#include <vector>
#include <fstream>
#include <dirent.h>
#include <sys/stat.h>

#include "../engine/gxruntime/gxruntime.h"
#include "gxgraphics_sdl.h"
#include "../engine/gxruntime/gxinput.h"
#include "../engine/gxruntime/gxaudio.h"
#include "../engine/gxruntime/gxfilesystem.h"
#include "../engine/gxruntime/gxtimer.h"

SDL_Window* g_sdl_window = nullptr;
bool        g_sdl_quit   = false;

// ---------- 文件系统 ----------
class SDLFileSystem : public gxFileSystem {
public:
    bool createDir(const std::string& d) { return mkdir(d.c_str(), 0755) == 0 || errno == EEXIST; }
    bool deleteDir(const std::string& d) { return rmdir(d.c_str()) == 0; }
    bool createFile(const std::string& f) { std::ofstream o(f); return o.good(); }
    bool deleteFile(const std::string& f) { return remove(f.c_str()) == 0; }
    bool copyFile(const std::string& a, const std::string& b) {
        std::ifstream i(a, std::ios::binary); std::ofstream o(b, std::ios::binary);
        o << i.rdbuf(); return o.good();
    }
    bool renameFile(const std::string& a, const std::string& b) { return rename(a.c_str(), b.c_str()) == 0; }
    bool setCurrentDir(const std::string& d) { return chdir(d.c_str()) == 0; }
    std::string getCurrentDir() const { char b[1024]; return getcwd(b, sizeof(b)) ? b : ""; }
    int getFileSize(const std::string& f) const { struct stat s; return stat(f.c_str(), &s) ? -1 : (int)s.st_size; }
    int getFileType(const std::string& f) const { struct stat s; if (stat(f.c_str(), &s)) return 0; return S_ISDIR(s.st_mode) ? 2 : 1; }
    gxDir* openDir(const std::string& name, int flags) { return new gxDir(); }
    gxDir* verifyDir(gxDir* d) { return d; }
    void closeDir(gxDir* d) { delete d; }
};

// ---------- 定时器 ----------
class SDLGxTimer : public gxTimer {
    int hertz;
public:
    SDLGxTimer(gxRuntime* rt, int h) : gxTimer(rt, h), hertz(h) {}
    int wait() { SDL_Delay(1000 / hertz); return 1000 / hertz; }
};

// ---------- 运行时 ----------
class SDLRuntime : public gxRuntime {
public:
    SDLRuntime() {}
    bool idle() {
        MSG msg;
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT_COMPAT) return false;
        }
        return !g_sdl_quit;
    }
    bool delay(int ms) { SDL_Delay(ms); return true; }
    int getMilliSecs() { return (int)SDL_GetTicks(); }
    void setTitle(const std::string& t, const std::string& c) { SDL_SetWindowTitle((SDL_Window*)hwnd, t.c_str()); }
    void setPointerVisible(bool v) { if (v) SDL_ShowCursor(); else SDL_HideCursor(); }
    std::string commandLine() { return cmd_line; }
    std::string systemProperty(const std::string& t) { return ""; }
    int desktopWidth() { return 1280; }
    int desktopHeight() { return 720; }
    bool focus() { return true; }
    bool graphicsLost() { return false; }
    gxFileSystem* openFileSystem(int flags) { return new SDLFileSystem(); }
    void closeFileSystem(gxFileSystem* f) { delete f; }
    gxTimer* createTimer(int h) { return new SDLGxTimer(this, h); }
    void freeTimer(gxTimer* t) { delete t; }
    int callDll(const std::string& d, const std::string& f, const void* i, int is, void* o, int os) { return 0; }
    gxGraphics* openGraphics(int w, int h, int d, int drv, int flags) {
        gxGraphics* g = new gxGraphics(this, w, h, flags & gxGraphics::GRAPHICS_3D);
        graphics = g;
        return g;
    }
    void closeGraphics(gxGraphics* g) { delete g; }
    gxInput* openInput(int flags) { if (!input) input = new gxInput(this); return input; }
    void closeInput(gxInput* i) {}
    gxAudio* openAudio(int flags) { if (!audio) audio = new gxAudio(this); return audio; }
    void closeAudio(gxAudio* a) {}
    gxTimer* createTimerPublic(int h) { return new SDLGxTimer(this, h); }
private:
    std::string cmd_line;
};

// ---------- gxRuntime 接口 ----------
gxRuntime* gxRuntime::openRuntime(void* hinst, const std::string& cmd_line, Debugger* d) {
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return nullptr;
    }
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
    SDLRuntime* rt = new SDLRuntime();
    rt->hwnd = CreateWindowExW(0, "Blitz3D", "SCP-CB", WS_VISIBLE | WS_CAPTION, 0, 0, 1280, 720,
                               nullptr, nullptr, hinst, nullptr);
    ShowWindow(rt->hwnd, 1); UpdateWindow(rt->hwnd);
    SDL_GLContext ctx = SDL_GL_CreateContext((SDL_Window*)rt->hwnd);
    if (ctx) SDL_GL_MakeCurrent((SDL_Window*)rt->hwnd, ctx);
    rt->sdlSetWindow(rt->hwnd, ctx);
    FT_Library lib = nullptr;
    if (FT_Init_FreeType(&lib) == 0) rt->ftLib = lib;
    return rt;
}
void gxRuntime::closeRuntime(gxRuntime* rt) { delete rt; SDL_Quit(); }
void* gxRuntime::sdlWindow() { return hwnd; }
void* gxRuntime::sdlGLContext() { return sdl_ctx; }
void gxRuntime::sdlSetWindow(void* w, void* ctx) { hwnd = w; sdl_ctx = ctx; }

// gxRuntime 基类方法（bbRuntime 通过 gxRuntime* 调用）
bool gxRuntime::idle() {
    MSG msg;
    while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
        if (msg.message == WM_QUIT_COMPAT) return false;
    }
    return !g_sdl_quit;
}
bool gxRuntime::delay(int ms) { SDL_Delay(ms); return true; }
gxGraphics* gxRuntime::openGraphics(int w, int h, int d, int drv, int flags) {
    gxGraphics* g = new gxGraphics(this, w, h, flags & gxGraphics::GRAPHICS_3D);
    graphics = g;
    return g;
}
void gxRuntime::closeGraphics(gxGraphics* g) { delete g; }
void gxRuntime::flip(bool vwait) { if (graphics) graphics->flip(vwait); }
void gxRuntime::moveMouse(int x, int y) {}
int gxRuntime::desktopWidth() { return 1280; }
int gxRuntime::desktopHeight() { return 720; }

int gxRuntime::getMilliSecs(){ return (int)SDL_GetTicks(); }
std::string gxRuntime::commandLine(){ return ""; }
gxTimer* gxRuntime::createTimer(int h){ return new SDLGxTimer(this,h); }

// userlibs（用户库，安卓不需要）
bool userlibs_create(){ return true; }
void userlibs_destroy(){}
void userlibs_link(void (*rtSym)(const char* sym, void* pc)){ (void)rtSym; (void)pc; }
void gxRuntime::setPointerVisible(bool v){ if (v) SDL_ShowCursor(); else SDL_HideCursor(); }
