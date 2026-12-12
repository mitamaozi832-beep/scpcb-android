// egl_backend.cpp —— EGL/OpenGL ES 离屏实现
#include "egl_backend.h"
#include <cstdio>

bool EglContext::init(int w, int h) {
    width = w; height = h;
    display = eglGetDisplay(EGL_DEFAULT_DISPLAY);
    if (display == EGL_NO_DISPLAY) { fprintf(stderr, "eglGetDisplay failed\n"); return false; }
    if (!eglInitialize(display, nullptr, nullptr)) { fprintf(stderr, "eglInitialize failed\n"); return false; }

    const EGLint cfgAttrs[] = {
        EGL_SURFACE_TYPE, EGL_PBUFFER_BIT,
        EGL_RENDERABLE_TYPE, EGL_OPENGL_ES3_BIT,
        EGL_RED_SIZE, 8, EGL_GREEN_SIZE, 8, EGL_BLUE_SIZE, 8, EGL_ALPHA_SIZE, 8,
        EGL_DEPTH_SIZE, 24,
        EGL_NONE
    };
    EGLint num = 0;
    if (!eglChooseConfig(display, cfgAttrs, &config, 1, &num) || num < 1) {
        fprintf(stderr, "eglChooseConfig failed\n"); return false;
    }
    const EGLint ctxAttrs[] = { EGL_CONTEXT_CLIENT_VERSION, 3, EGL_NONE };
    context = eglCreateContext(display, config, EGL_NO_CONTEXT, ctxAttrs);
    if (context == EGL_NO_CONTEXT) { fprintf(stderr, "eglCreateContext failed\n"); return false; }

    const EGLint pbAttrs[] = { EGL_WIDTH, width, EGL_HEIGHT, height, EGL_NONE };
    surface = eglCreatePbufferSurface(display, config, pbAttrs);
    if (surface == EGL_NO_SURFACE) { fprintf(stderr, "eglCreatePbufferSurface failed\n"); return false; }

    makeCurrent();
    fprintf(stderr, "EGL/GLES 初始化成功: %s\n", glGetString(GL_VERSION));
    return true;
}

void EglContext::makeCurrent() {
    eglMakeCurrent(display, surface, surface, context);
}

void EglContext::swap() {
    if (surface != EGL_NO_SURFACE) eglSwapBuffers(display, surface);
}

void EglContext::destroy() {
    if (display != EGL_NO_DISPLAY) {
        eglMakeCurrent(display, EGL_NO_SURFACE, EGL_NO_SURFACE, EGL_NO_CONTEXT);
        if (surface != EGL_NO_SURFACE) eglDestroySurface(display, surface);
        if (context != EGL_NO_CONTEXT) eglDestroyContext(display, context);
        eglTerminate(display);
    }
}
