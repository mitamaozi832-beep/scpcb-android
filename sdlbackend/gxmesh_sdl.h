// gxmesh_sdl.h —— gxMesh 的 SDL/OpenGL ES 版（3D 网格）
#ifndef GXMESH_SDL_H
#define GXMESH_SDL_H

#include <GLES3/gl3.h>
#include <vector>
#include <string>

class gxRuntime;

struct MeshVertex {
    float x, y, z;      // 位置
    float nx, ny, nz;   // 法线
    float u, v;         // UV
};

class gxMesh {
public:
    gxRuntime* runtime;
    std::vector<MeshVertex> verts;
    std::vector<unsigned int> tris;

    GLuint vbo = 0, ebo = 0, vao = 0;
    int primType = 0;   // 0=points 1=lines 2=triangles 3=tri-strip ...

    gxMesh(gxRuntime* rt);
    ~gxMesh();

    void create();
    void destroy();
    void render();
    void addVertex(const MeshVertex& v);
    void addTriangle(unsigned int a, unsigned int b, unsigned int c);
    void setVerts(const void* data, int count);   // 从引擎缓冲上传
    void setTris(const void* data, int count);
};

#endif
