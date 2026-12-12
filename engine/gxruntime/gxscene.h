// gxscene.h —— gxScene 的 SDL/OpenGL ES 版（完整接口，渲染实现待填）
#ifndef GXSCENE_SDL_H
#define GXSCENE_SDL_H
#include <GLES3/gl3.h>
#include <vector>
#include "gxmesh.h"
#include "gxlight.h"
#include <set>
#include <string>
class gxRuntime;
class gxMesh;
class gxLight;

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

	// --- 引擎常量 ---
enum {
		MAX_TEXTURES = 8
	};
	// --- 引擎常量 ---
enum {
		FX_FULLBRIGHT = 0x0001,
		FX_VERTEXCOLOR = 0x0002,
		FX_FLATSHADED = 0x0004,
		FX_NOFOG = 0x0008,
		FX_DOUBLESIDED = 0x0010,
		FX_VERTEXALPHA = 0x0020,
		FX_WIREFRAME = 0x0040,

		FX_ALPHATEST = 0x2000,
		FX_CONDLIGHT = 0x4000,
		FX_EMISSIVE = 0x8000
	};
	// --- 引擎常量 ---
enum {
		BLEND_REPLACE = 0,
		BLEND_ALPHA = 1,
		BLEND_MULTIPLY = 2,
		BLEND_ADD = 3,
		BLEND_DOT3 = 4,
		BLEND_MULTIPLY2 = 5,
		BLEND_BUMPENVMAP = 6,
	};
	// --- 引擎常量 ---
enum {
		ZMODE_NORMAL = 0,
		ZMODE_DISABLE = 1,
		ZMODE_CMPONLY = 2
	};
	// --- 引擎常量 ---
enum {
		FOG_NONE = 0,
		FOG_LINEAR = 1,
		FOG_EXP = 2,
		FOG_EXP2 = 3,
	};
	// --- 引擎常量 ---
enum {
		TEX_COORDS2 = 0x0001
	};
	gxRuntime* runtime = nullptr;
	float clearColor[4] = {0.05f, 0.05f, 0.05f, 1.0f};
	bool fogEnabled = false;
	float fogColor[3] = {0, 0, 0};
	float fogNear = 1.0f, fogFar = 100.0f;

	void* target = nullptr;
	int textureAnisotropic = 1;
	int textureLodBias = 0;
	bool wbuffer=false, dither=false, antialias=false, wireframe=false, flipped=false;
	int caps_level=0, fogmode=0, zmode=0, max_lights=8;
	float fogrange_nr=1.0f, fogrange_fr=100.0f, fog_density=1.0f;
	bool ortho_proj=false;
	float frustum_nr=1.0f, frustum_fr=1000.0f, frustum_w=1.0f, frustum_h=1.0f;
	float shininess=0; int blend=0, fx=0;
	int n_texs=0, tris_drawn=0;

	gxScene(gxRuntime* rt=nullptr): runtime(rt) {}
	~gxScene() {}

	int  hwTexUnits(){ return 1; }
	int  gfxDriverCaps3D(){ return 0; }
	void setWBuffer(bool e){ wbuffer=e; }
	void setHWMultiTex(bool e){}
	void setDither(bool e){ dither=e; }
	void setAntialias(bool e){ antialias=e; }
	void setWireframe(bool e){ wireframe=e; }
	void setFlippedTris(bool e){ flipped=e; }
	void setAmbient(const float rgb[3]){}
	void setAmbient2(const float rgb[3]){}
	void setFogColor(const float rgb[3]){ fogColor[0]=rgb[0];fogColor[1]=rgb[1];fogColor[2]=rgb[2]; }
	void setFogRange(float nr, float fr){ fogrange_nr=nr; fogrange_fr=fr; }
	void setFogDensity(float den){ fog_density=den; }
	void setFogMode(int mode){ fogmode=mode; }
	void setZMode(int mode){ zmode=mode; }
	void setViewport(int x,int y,int w,int h){ glViewport(x,y,w,h); }
	void setOrthoProj(float nr,float fr,float nr_w,float nr_h){ ortho_proj=true; frustum_nr=nr;frustum_fr=fr;frustum_w=nr_w;frustum_h=nr_h; }
	void setPerspProj(float nr,float fr,float nr_w,float nr_h){ ortho_proj=false; frustum_nr=nr;frustum_fr=fr;frustum_w=nr_w;frustum_h=nr_h; }
	void setViewMatrix(const Matrix* m){}
	void setWorldMatrix(const Matrix* m){}
	void setRenderState(const RenderState& s){}
	bool begin(const std::vector<gxLight*>& lights){ return true; }
	void clear(const float rgb[3], float alpha, float z, bool clear_argb, bool clear_z){
		glClearColor(rgb[0],rgb[1],rgb[2],alpha);
		glClear(GL_COLOR_BUFFER_BIT | (clear_z?GL_DEPTH_BUFFER_BIT:0));
	}
	void render(gxMesh* mesh, int fv, int vc, int ft, int tc){ if(mesh) mesh->render(); }
	void end(){}
	gxLight* createLight(int flags){ return new gxLight(this,flags); }
	void freeLight(gxLight* l){ delete l; }
	int getTrianglesDrawn()const{ return tris_drawn; }

	void setClearColor(float r,float g,float b){ clearColor[0]=r;clearColor[1]=g;clearColor[2]=b; }
	void setFog(bool on,float r,float g,float b,float n,float f){ fogEnabled=on; float _c[3]={r,g,b}; setFogColor(_c); setFogRange(n,f); }
	void begin(){ glEnable(GL_DEPTH_TEST); glEnable(GL_CULL_FACE); glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT); }
	void renderMesh(gxMesh* m){ if(m) m->render(); }
};

#endif
