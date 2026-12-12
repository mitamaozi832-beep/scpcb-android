// gxmesh_sdl.cpp —— gxMesh 的 SDL/OpenGL ES 3 实现（VAO）
#include "gxmesh_sdl.h"
#include "../engine/gxruntime/gxruntime.h"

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
    glVertexAttribPointer(1, 3, GL_FLOAT, GL_FALSE, sizeof(MeshVertex), (void*)offsetof(MeshVertex, nx));
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(MeshVertex), (void*)offsetof(MeshVertex, u));
    glBindVertexArray(0);
}

void gxMesh::setTris(const void* data, int count) {
    tris.resize(count);
    if (data && count > 0) memcpy(tris.data(), data, count * sizeof(unsigned int));
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ebo);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, tris.size() * sizeof(unsigned int), tris.data(), GL_STATIC_DRAW);
}

void gxMesh::render() {
    if (!vao || !ebo) return;
    glBindVertexArray(vao);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, ebo);
    glDrawElements(GL_TRIANGLES, (GLsizei)tris.size(), GL_UNSIGNED_INT, nullptr);
    glBindVertexArray(0);
}
