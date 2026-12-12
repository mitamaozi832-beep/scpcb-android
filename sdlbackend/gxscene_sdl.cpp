// gxscene_sdl.cpp —— gxScene 的 SDL/OpenGL ES 实现
#include "gxscene_sdl.h"
#include "../engine/gxruntime/gxruntime.h"

gxScene::gxScene(gxRuntime* rt) : runtime(rt) {}
gxScene::~gxScene() {}

void gxScene::setClearColor(float r, float g, float b) { clearColor[0] = r; clearColor[1] = g; clearColor[2] = b; }

void gxScene::setFog(bool on, float r, float g, float b, float n, float f) {
    fogEnabled = on; fogColor[0] = r; fogColor[1] = g; fogColor[2] = b; fogNear = n; fogFar = f;
    if (on) {
        glEnable(GL_FOG);
        glFogf(GL_FOG_MODE, GL_LINEAR);
        glFogf(GL_FOG_START, fogNear);
        glFogf(GL_FOG_END, fogFar);
        glFogfv(GL_FOG_COLOR, fogColor);
    } else {
        glDisable(GL_FOG);
    }
}

void gxScene::clear() {
    glClearColor(clearColor[0], clearColor[1], clearColor[2], clearColor[3]);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}

void gxScene::begin() {
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_CULL_FACE);
    glCullFace(GL_BACK);
    clear();
}

void gxScene::end() {}

void gxScene::setCamera(float eye[3], float at[3], float up[3]) {
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    // 60 度透视投影（引擎默认）
    float aspect = 16.0f / 9.0f;
    glFrustum(-aspect * 0.1f, aspect * 0.1f, -0.1f, 0.1f, 0.1f, 1000.0f);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    // 用 gluLookAt 的等价实现（避免依赖 glu）
    float f0 = at[0]-eye[0], f1 = at[1]-eye[1], f2 = at[2]-eye[2];
    float len = sqrtf(f0*f0+f1*f1+f2*f2);
    if (len > 0) { f0/=len; f1/=len; f2/=len; }
    float s0 = f1*up[2]-f2*up[1], s1 = f2*up[0]-f0*up[2], s2 = f0*up[1]-f1*up[0];
    float sl = sqrtf(s0*s0+s1*s1+s2*s2); if (sl>0){s0/=sl;s1/=sl;s2/=sl;}
    float u0 = s1*f2-s2*f1, u1 = s2*f0-s0*f2, u2 = s0*f1-s1*f0;
    float m[16] = { s0,u0,-f0,0, s1,u1,-f1,0, s2,u2,-f2,0, 0,0,0,1 };
    glMultMatrixf(m);
    glTranslatef(-eye[0], -eye[1], -eye[2]);
}

void gxScene::renderMesh(gxMesh* m) { if (m) m->render(); }
