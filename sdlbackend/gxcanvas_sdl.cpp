// gxcanvas_sdl.cpp —— gxCanvas 的 SDL/OpenGL ES 实现
#include "gxcanvas_sdl.h"
#include "../engine/gxruntime/gxruntime.h"
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#include "shader.h"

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

// ---- 2D 绘制（用着色器画 quad） ----
static BBShader g_2d;
static bool g_2dOk=false;
static GLuint g_quadVao=0, g_quadVbo=0;

static void ensure2d(){
    if(g_2dOk) return;
    g_2dOk = g_2d.init();
    // 单位 quad（clip 空间）：位置 + uv
    float v[]={ -1,-1,0, 0,0,  1,-1,0, 1,0,  1,1,0, 1,1,  -1,1,0, 0,1 };
    glGenVertexArrays(1,&g_quadVao);
    glGenBuffers(1,&g_quadVbo);
    glBindVertexArray(g_quadVao);
    glBindBuffer(GL_ARRAY_BUFFER,g_quadVbo);
    glBufferData(GL_ARRAY_BUFFER,sizeof(v),v,GL_STATIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0,3,GL_FLOAT,GL_FALSE,sizeof(float)*5,(void*)0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1,2,GL_FLOAT,GL_FALSE,sizeof(float)*5,(void*)(sizeof(float)*3));
    glDisableVertexAttribArray(2); glVertexAttrib4f(2,1,1,1,1);
    glBindVertexArray(0);
}

void gxCanvas::cls(){
    ensure2d();
    set();
    glClearColor(0,0,0,1); glClear(GL_COLOR_BUFFER_BIT);
    reset();
}

void gxCanvas::blit(int dx,int dy,gxCanvas* src,int sx,int sy,int sw,int sh,bool mask){
    if(!src) return;
    ensure2d();
    g_2d.use();
    glUniform1i(glGetUniformLocation(g_2d.prog,"uUseTex"),1);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, src->texture);
    glUniform1i(glGetUniformLocation(g_2d.prog,"uTex"),0);
    float mvp[16]={1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    glUniformMatrix4fv(g_2d.uMVP,1,GL_FALSE,mvp);
    glBindVertexArray(g_quadVao);
    glDrawArrays(GL_TRIANGLES,0,6);
    glBindVertexArray(0);
}
