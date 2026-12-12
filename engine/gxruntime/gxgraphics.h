// gxgraphics_sdl.h —— gxGraphics 的 SDL3 / OpenGL ES 版（替代 DirectX 实现）
// 目标：接口与 engine/gxruntime/gxgraphics.h 保持一致，内部改用 SDL3 + OpenGL ES 3
#ifndef GXGRAPHICS_SDL_H
#define GXGRAPHICS_SDL_H

#include <SDL3/SDL.h>
#include <string>
#include <set>

class gxRuntime;
class gxCanvas;
class gxFont;
class gxScene;
class gxMesh;
class gxMovie;

class gxGraphics {
public:
    gxRuntime* runtime;
    SDL_Window* window;
    SDL_GLContext glCtx;

    gxCanvas* front_canvas, * back_canvas;
    gxFont* def_font;
    bool gfx_lost;

    gxGraphics(gxRuntime* rt, int w, int h, bool d3d);
    ~gxGraphics();

    bool restore();
    void vwait();
    void flip(bool vwait);
    void copy(gxCanvas* dest, int dx, int dy, int dw, int dh, gxCanvas* src, int sx, int sy, int sw, int sh);
    void setGamma(int r, int g, int b, float dr, float dg, float db);
    void getGamma(int r, int g, int b, float* dr, float* dg, float* db);
    void updateGamma(bool calibrate);
    int getWidth() const;
    int getHeight() const;
    int getDepth() const;
    int getScanLine() const;
    int getAvailVidmem() const;
    int getTotalVidmem() const;

    // canvas / font / mesh / scene / movie 管理
    void freeCanvas(gxCanvas* c);
    void freeFont(gxFont* f);
    void freeMesh(gxMesh* m);
    void freeScene(gxScene* s);
    void freeMovie(gxMovie* m);
    void closeMovie(gxMovie* m);

    gxCanvas* getFrontCanvas() const { return front_canvas; }
    gxCanvas* getBackCanvas() const { return back_canvas; }

    std::set<gxFont*> font_set;
    std::set<gxCanvas*> canvas_set;
    std::set<gxMesh*> mesh_set;
    std::set<gxScene*> scene_set;
    std::set<gxMovie*> movie_set;
    std::set<std::string> font_res;

    enum {
        GRAPHICS_WINDOWED = 1,
        GRAPHICS_SCALED = 2,
        GRAPHICS_3D = 4,
        GRAPHICS_AUTOSUSPEND = 8,
        GRAPHICS_BORDERLESS = 16
    };
};

#endif
