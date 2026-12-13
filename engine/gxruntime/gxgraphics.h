// gxgraphics_sdl.h —— gxGraphics 的 SDL3 / OpenGL ES 版（替代 DirectX 实现）
// 目标：接口与 engine/gxruntime/gxgraphics.h 保持一致，内部改用 SDL3 + OpenGL ES 3
#ifndef GXGRAPHICS_SDL_H
#define GXGRAPHICS_SDL_H

#include <SDL3/SDL.h>
#include <GLES3/gl3.h>
#include "gxruntime.h"
#include "gxcanvas.h"
#include "gxscene.h"
#include "gxfont.h"
#include "gxmesh.h"
#include "gxmovie.h"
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
    // ===== 引擎图形管理接口（空实现） =====
    bool running_on_wine=false;
    gxMesh* createMesh(int max_verts,int max_tris,int flags=0){ gxMesh* m=new gxMesh(runtime); mesh_set.insert(m); return m; }
    gxMesh* verifyMesh(gxMesh* m){ return m; }
    gxCanvas* createCanvas(int w,int h,int flags=0){ gxCanvas* c=new gxCanvas(runtime,w,h); canvas_set.insert(c); return c; }
    gxCanvas* loadCanvas(const std::string& f,int flags=0){
        gxCanvas* c=new gxCanvas(runtime,1,1);
        if(!c->loadFromFile(f)){ /* 失败也返回（空白） */ }
        canvas_set.insert(c);
        return c;
    }
    gxCanvas* verifyCanvas(gxCanvas* c){ return c; }
    gxScene* createScene(int flags=0){ gxScene* s=new gxScene(runtime); scene_set.insert(s); return s; }
    gxFont* loadFont(const std::string& n,int size,bool b,bool i,bool u=false){ gxFont* f=new gxFont(runtime); f->load(n,size,b,i); font_set.insert(f); return f; }
    gxFont* verifyFont(gxFont* f){ return f; }
    gxFont* getDefaultFont(){ if(!def_font){ def_font=new gxFont(runtime); def_font->load("sans",16,false,false);} return def_font; }
    gxCanvas* getFrontCanvas(){ return front_canvas; }
    gxCanvas* getBackCanvas(){ return back_canvas; }
    gxMovie* openMovie(const std::string& f,int flags=0){ gxMovie* m=new gxMovie(this); m->filename=f; movie_set.insert(m); return m; }
    void closeMovie(gxMovie* m){ movie_set.erase(m); delete m; }

};

#endif
