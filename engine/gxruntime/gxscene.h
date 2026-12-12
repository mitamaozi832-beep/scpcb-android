// gxscene_sdl.h —— gxScene 的 SDL/OpenGL ES 版（渲染状态：相机/灯光/雾/清屏）
#ifndef GXSCENE_SDL_H
#define GXSCENE_SDL_H

#include <GLES3/gl3.h>

class gxRuntime;

class gxScene {
public:

struct Matrix { float elements[4][3]; };
struct RenderState {
	float color[3];
	float shininess, alpha;
	int blend, fx;
	struct TexState {
		void* canvas;
		const Matrix* matrix;
		int blend, flags;
		unsigned long bumpEnvMat[2][2];
		unsigned long bumpEnvScale;
		unsigned long bumpEnvOffset;
	} tex_states[8];
};

    gxRuntime* runtime;
    float clearColor[4] = {0.05f, 0.05f, 0.05f, 1.0f};
    bool fogEnabled = false;
    float fogColor[3] = {0, 0, 0};
    float fogNear = 1.0f, fogFar = 100.0f;

    gxScene(gxRuntime* rt);
    ~gxScene();

    void begin();          // 开始一帧：清屏+设状态
    void end();            // 结束一帧
    void setCamera(float eye[3], float at[3], float up[3]);
    void setClearColor(float r, float g, float b);
    void setFog(bool on, float r, float g, float b, float near, float far);
    void renderMesh(class gxMesh* m);
    void clear();
};

#endif
