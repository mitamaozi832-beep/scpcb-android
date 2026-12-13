// gxcanvas_sdl.cpp —— gxCanvas 的 SDL/OpenGL ES 实现
#include "gxcanvas_sdl.h"
#include "../engine/gxruntime/gxruntime.h"
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

gxCanvas::gxCanvas(gxRuntime* rt, int w, int h) : runtime(rt), width(w), height(h), lost(false) {
    create();
}

gxCanvas::~gxCanvas() { destroy(); }

bool gxCanvas::create() {
    glGenTextures(1, &texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, width, height, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    // 离屏 FBO（可选，用于 render-to-texture）
    glGenFramebuffers(1, &fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, texture, 0);
    bool ok = glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE;
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    return ok;
}

void gxCanvas::destroy() {
    if (texture) { glDeleteTextures(1, &texture); texture = 0; }
    if (fbo) { glDeleteFramebuffers(1, &fbo); fbo = 0; }
}

void gxCanvas::set() {
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glViewport(0, 0, width, height);
}

void gxCanvas::reset() {
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    int w = 0, h = 0;
    SDL_Window* win = (SDL_Window*)runtime->sdlWindow();
    if (win) SDL_GetWindowSize(win, &w, &h);
    glViewport(0, 0, w, h);
}

void gxCanvas::bindTexture() {
    glBindTexture(GL_TEXTURE_2D, texture);
}

gxCanvas* gxCanvas::copy() {
    gxCanvas* c = new gxCanvas(runtime, width, height);
    // TODO: 用 glCopyTexSubImage2D 复制像素
    return c;
}

bool gxCanvas::loadFromFile(const std::string& file){
    int w=0,h=0,comp=0;
    unsigned char* data = stbi_load(file.c_str(), &w, &h, &comp, 4);
    if(!data) return false;
    width=w; height=h;
    if(texture) glDeleteTextures(1,&texture);
    glGenTextures(1,&texture);
    glBindTexture(GL_TEXTURE_2D, texture);
    glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA,w,h,0,GL_RGBA,GL_UNSIGNED_BYTE,data);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
    stbi_image_free(data);
    return true;
}
