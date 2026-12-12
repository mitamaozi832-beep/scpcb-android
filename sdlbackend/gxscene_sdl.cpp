// gxscene_sdl.cpp —— gxScene 的 SDL/OpenGL ES 实现
#include "gxscene_sdl.h"
#include "../engine/gxruntime/gxruntime.h"

gxScene::gxScene(gxRuntime* rt) : runtime(rt) {}
gxScene::~gxScene() {}

void gxScene::setClearColor(float r, float g, float b) { clearColor[0] = r; clearColor[1] = g; clearColor[2] = b; }

void gxScene::setFog(bool on, float r, float g, float b, float n, float f) {
    fogEnabled = on; fogColor[0] = r; fogColor[1] = g; fogColor[2] = b; fogNear = n; fogFar = f;
    if (on) {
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
    // camera matrix (shader needed)
}

void gxScene::renderMesh(gxMesh* m) { if (m) m->render(); }
