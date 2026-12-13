// gxcanvas_sdl.h —— gxCanvas 的 SDL/OpenGL ES 版
// gxCanvas = 引擎里的"画布/纹理"，用于 2D 绘制与贴图
#ifndef GXCANVAS_SDL_H
#define GXCANVAS_SDL_H

#include <SDL3/SDL.h>
#include <GLES3/gl3.h>
#include <string>

class gxRuntime;

class gxCanvas {
public:
    gxRuntime* runtime;
    int width, height;
    bool lost;
    bool loadFromFile(const std::string& file);
    int getWidth() const { return width; }
    int getHeight() const { return height; }

    GLuint texture = 0;     // GLES 纹理
    GLuint fbo = 0;         // 帧缓冲（离屏 canvas）

    gxCanvas(gxRuntime* rt, int w, int h);
    ~gxCanvas();

    bool create();                 // 创建纹理/FBO
    void destroy();
    void set();                    // 绑定为渲染目标
    void reset();                  // 解绑
    void bindTexture();            // 绑定为纹理
    gxCanvas* copy();              // 复制
    // ===== 引擎 2D 接口（空实现，渲染待填） =====
    enum {
        CANVAS_TEX_RGB=0x0001, CANVAS_TEX_ALPHA=0x0002, CANVAS_TEX_MASK=0x0004,
        CANVAS_TEX_MIPMAP=0x0008, CANVAS_TEX_CLAMPU=0x0010, CANVAS_TEX_CLAMPV=0x0020,
        CANVAS_TEX_SPHERE=0x0040, CANVAS_TEX_CUBE=0x0080, CANVAS_TEX_VIDMEM=0x0100,
        CANVAS_TEX_HICOLOR=0x0200, CANVAS_TEX_POINT=0x0400, CANVAS_TEX_NOFILTER=0x0800,
        CANVAS_TEX_BILINEAR=0x1000, CANVAS_TEX_ANISOTROPIC=0x2000,
        CANVAS_TEXTURE=0x10000, CANVAS_NONDISPLAY=0x20000, CANVAS_HIGHCOLOR=0x40000
    };
    enum { CUBEMODE_REFLECTION=1, CUBEMODE_NORMAL=2, CUBEMODE_POSITION=3, CUBESPACE_WORLD=0, CUBESPACE_CAMERA=4 };
    void setFont(void* font){}
    void setMask(unsigned argb){}
    void setColor(unsigned argb){}
    void setClsColor(unsigned argb){}
    void setOrigin(int x,int y){}
    void setHandle(int x,int y){}
    void setViewport(int x,int y,int w,int h){}
    void cls(){}
    void plot(int x,int y){}
    void rect(int x,int y,int w,int h,bool solid=true){}
    void line(int x1,int y1,int x2,int y2){}
    void oval(int x,int y,int w,int h,bool solid=true){}
    void blit(int dx,int dy,gxCanvas* src,int sx,int sy,int sw,int sh,bool mask=false){}
    void blitstretch(int dx,int dy,int dw,int dh,gxCanvas* src,int sx,int sy,int sw,int sh,bool solid=false){}
    void text(int x,int y,const std::string& s){}
    int getPixel(int x,int y){ return 0; }
    int getColor(int x,int y){ return 0; }
    void getOrigin(int* x,int* y)const{ if(x)*x=0; if(y)*y=0; }
    void getViewport(int* x,int* y,int* w,int* h){ if(x)*x=0;if(y)*y=0;if(w)*w=width;if(h)*h=height; }
    int getDepth(){ return 32; }
    int getFlags(){ return 0; }
    void lock(){}
    void unlock(){}
    int getPixelFast(int x,int y){ return 0; }

    unsigned getMask(){ return 0; }
    void setPixel(int x,int y,unsigned c){}
    void setPixelFast(int x,int y,unsigned c){}
    void copyPixel(int dx,int dy,gxCanvas* src,int sx,int sy){}
    void copyPixelFast(int dx,int dy,gxCanvas* src,int sx,int sy){}
    void backup()const{}
    void restore()const{}

    unsigned getColor()const{ return 0; }
    void getHandle(int* x,int* y)const{ if(x)*x=0; if(y)*y=0; }
    bool collide(int x,int y,const gxCanvas* src,int sx,int sy,bool solid)const{ return false; }
    bool rect_collide(int x,int y,int rx,int ry,int rw,int rh,bool solid)const{ return false; }
    void setCubeFace(int f){}
    void setCubeMode(int m){}

};

#endif
