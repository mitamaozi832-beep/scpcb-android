// gxmesh_sdl.cpp —— gxMesh 的 SDL/OpenGL ES 3 实现（VAO）
#include "gxmesh_sdl.h"
#include "../engine/gxruntime/gxruntime.h"
#include "shader.h"

gxMesh::gxMesh(gxRuntime* rt) : runtime(rt) {}
gxMesh::~gxMesh() { destroy(); }

void gxMesh::create() {
    glGenBuffers(1, &vbo);
    glGenBuffers(1, &ebo);
    glGenVertexArrays(1, &vao);
}

void gxMesh::destroy() {
    if (vbo) { glDeleteBuffers(1, &vbo); vbo = 0; }
    if (ebo) { glDeleteBuffers(1, &ebo); ebo = 0; }
    if (vao) { glDeleteVertexArrays(1, &vao); vao = 0; }
}

void gxMesh::addVertex(const MeshVertex& v) { verts.push_back(v); }
void gxMesh::addTriangle(unsigned int a, unsigned int b, unsigned int c) {
    tris.push_back(a); tris.push_back(b); tris.push_back(c);
}

void gxMesh::setVerts(const void* data, int count) {
    verts.resize(count);
    if (data && count > 0) memcpy(verts.data(), data, count * sizeof(MeshVertex));
    glBindVertexArray(vao);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, verts.size() * sizeof(MeshVertex), verts.data(), GL_STATIC_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(MeshVertex), (void*)offsetof(MeshVertex, x));
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(MeshVertex), (void*)offsetof(MeshVertex, u));
    glDisableVertexAttribArray(2); glVertexAttrib4f(2,1,1,1,1);
    glBindVertexArray(0);
}

void gxMesh::setTris(const void* data, int count) {
    tris.resize(count);
    if (data && count > 0) memcpy(tris.data(), data, count * sizeof(unsigned int));
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ebo);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, tris.size() * sizeof(unsigned int), tris.data(), GL_STATIC_DRAW);
}

static BBShader g_shader;
static bool g_shaderOk = false;

void gxMesh::render() {
    if (!vao || !ebo) return;
    if (!g_shaderOk){ g_shaderOk = g_shader.init(); }
    if (!g_shaderOk) return;
    g_shader.use();
    // 单位 MVP（相机矩阵由 scene 提供，暂用单位）
    float mvp[16]={1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    glUniformMatrix4fv(g_shader.uMVP,1,GL_FALSE,mvp);
    glUniform1i(glGetUniformLocation(g_shader.prog,"uUseTex"),0);
    glUniform1i(glGetUniformLocation(g_shader.prog,"uTex"),0);
    glBindVertexArray(vao);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ebo);
    // 颜色属性（顶点无颜色，用白色常量）
    if (g_shader.aColor>=0){ glDisableVertexAttribArray(g_shader.aColor); glVertexAttrib4f(g_shader.aColor,1,1,1,1); }
    glDrawElements(GL_TRIANGLES, (GLsizei)tris.size(), GL_UNSIGNED_INT, nullptr);
    glBindVertexArray(0);
}
