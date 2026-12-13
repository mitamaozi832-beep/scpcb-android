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
    bool loadFromFile(const std::string& file);
    void cls();
    void blit(int dx,int dy,gxCanvas* src,int sx,int sy,int sw,int sh,bool mask=false);
    bool lost;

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
};

#endif
