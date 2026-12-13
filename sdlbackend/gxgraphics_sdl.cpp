// gxgraphics_sdl.cpp —— gxGraphics 的 SDL3 / OpenGL ES 实现
// 目前实现：窗口/GL 上下文管理、flip 清屏；纹理/网格渲染待补
#include "gxgraphics_sdl.h"
#include "../engine/gxruntime/gxruntime.h"
#include "../engine/gxruntime/gxcanvas.h"
#include <SDL3/SDL.h>
#include <GLES3/gl3.h>
#include <cstdio>

gxGraphics::gxGraphics(gxRuntime* rt, int w, int h, bool d3d)
    : runtime(rt), window(nullptr), glCtx(nullptr), front_canvas(nullptr), back_canvas(nullptr),
      def_font(nullptr), gfx_lost(false) {
    window = (SDL_Window*)rt->sdlWindow();
    // 由 gxRuntime 创建 GL 上下文
    glCtx = (SDL_GLContext)rt->sdlGLContext();
    if (glCtx) {
        SDL_GL_MakeCurrent(window, glCtx);
    }
}

gxGraphics::~gxGraphics() {
    if (glCtx) { SDL_GL_MakeCurrent(window, nullptr); SDL_GL_DestroyContext(glCtx); glCtx = nullptr; }
}

bool gxGraphics::restore() { gfx_lost = false; return true; }

void gxGraphics::vwait() {
    SDL_GL_SetSwapInterval(1);
}

void gxGraphics::flip(bool wait) {
    // 清屏（占位；真正的 back_canvas 渲染在后续实现）
    glClearColor(0.05f, 0.05f, 0.05f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    // 画触屏按钮/摇杆
    if (runtime && runtime->input && back_canvas) runtime->input->render(back_canvas);
    SDL_GL_SwapWindow(window);
    if (wait) vwait();
}

void gxGraphics::copy(gxCanvas* dest, int dx, int dy, int dw, int dh, gxCanvas* src, int sx, int sy, int sw, int sh) {
    // TODO: 用 GLES 纹理 blit
}

void gxGraphics::setGamma(int r, int g, int b, float dr, float dg, float db) {}
void gxGraphics::getGamma(int r, int g, int b, float* dr, float* dg, float* db) { *dr = *dg = *db = 1.0f; }
void gxGraphics::updateGamma(bool) {}
int gxGraphics::getWidth() const { int w = 0; if (window) SDL_GetWindowSize(window, &w, nullptr); return w; }
int gxGraphics::getHeight() const { int h = 0; if (window) SDL_GetWindowSize(window, nullptr, &h); return h; }
int gxGraphics::getDepth() const { return 32; }
int gxGraphics::getScanLine() const { return getWidth() * 4; }
int gxGraphics::getAvailVidmem() const { return 512; }
int gxGraphics::getTotalVidmem() const { return 1024; }

void gxGraphics::freeCanvas(gxCanvas* c) { canvas_set.erase(c); delete c; }
void gxGraphics::freeFont(gxFont* f) { font_set.erase(f); delete f; }
void gxGraphics::freeMesh(gxMesh* m) { mesh_set.erase(m); delete m; }
void gxGraphics::freeScene(gxScene* s) { scene_set.erase(s); delete s; }
void gxGraphics::freeMovie(gxMovie* m) { movie_set.erase(m); delete m; }
void gxGraphics::closeMovie(gxMovie* m) { freeMovie(m); }
