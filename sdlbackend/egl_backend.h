// egl_backend.h —— Android 原生 EGL / OpenGL ES 后端（替代 SDL）
// Termux 下用离屏 pbuffer surface；真机上可换成 ANativeWindow surface
#ifndef EGL_BACKEND_H
#define EGL_BACKEND_H

#include <EGL/egl.h>
#include <GLES3/gl3.h>
#include <string>

class EglContext {
public:
    EGLDisplay display = EGL_NO_DISPLAY;
    EGLContext context = EGL_NO_CONTEXT;
    EGLSurface surface = EGL_NO_SURFACE;
    EGLConfig config = nullptr;
    int width = 1280, height = 720;

    bool init(int w = 1280, int h = 720);   // 离屏初始化（pbuffer）
    void makeCurrent();
    void swap();
    void destroy();
};

#endif
