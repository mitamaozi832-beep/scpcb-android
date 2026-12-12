// gxruntime.h —— SDL/EGL 版运行时（替代 DirectX 版）
#ifndef GXRUNTIME_H
#define GXRUNTIME_H
#include <string>
#include <vector>
#include <set>
#include <map>
#include "gxaudio.h"
#include "gxinput.h"
#include "gxgraphics.h"
#include "gxfilesystem.h"
#include "gxtimer.h"
#include "../sdlbackend/wincompat.h"
class Debugger;
class gxRuntime {
public:
	enum { GFXMODECAPS_3D = 1 };
	enum { GMODE_NONE=0, GMODE_SCALED=1, GMODE_FIXED=2, GMODE_EXCLUSIVE=3 };
	void* hwnd = nullptr; void* hinst = nullptr;
	gxAudio* audio = nullptr; gxInput* input = nullptr; gxGraphics* graphics = nullptr; gxFileSystem* fileSystem = nullptr;
	float scale_x = 1.0f, scale_y = 1.0f;
	void flip(bool vwait); void moveMouse(int x, int y);
	void asyncStop(){} void asyncRun(){} void asyncEnd(){}
	bool execute(const std::string& cmd){ return false; }
	void setTitle(const std::string& t, const std::string& c){}
	int getMilliSecs(); void setPointerVisible(bool v);
	std::string commandLine(); std::string systemProperty(const std::string& t){ return ""; }
	void debugStop(){} bool debugStmt(int pos,const char* file){ return false; }
	void debugEnter(void* f,void* e,const char* fn){} void debugLeave(){} void debugInfo(const char* t){} void debugError(const char* t){} void debugLog(const char* t){}
	int numGraphicsDrivers(){ return 1; } void graphicsDriverInfo(int d,std::string* n,int* c){ if(n)*n="SDL3"; if(c)*c=1; }
	int numGraphicsModes(int d){ return 0; } void graphicsModeInfo(int d,int m,int* w,int* h,int* dep,int* c){}
	void windowedModeInfo(int* c){ if(c)*c=1; }
	gxAudio* openAudio(int flags){ if(!audio) audio=new gxAudio(this); return audio; } void closeAudio(gxAudio* a){}
	gxInput* openInput(int flags){ if(!input) input=new gxInput(this); return input; } void closeInput(gxInput* i){}
	gxGraphics* openGraphics(int w,int h,int d,int drv,int flags); void closeGraphics(gxGraphics* g);
	bool graphicsLost(){ return false; } bool focus(){ return true; }
	int desktopWidth(); int desktopHeight();
	gxFileSystem* openFileSystem(int flags){ if(!fileSystem) fileSystem=new gxFileSystem(); return fileSystem; } void closeFileSystem(gxFileSystem* f){}
	gxTimer* createTimer(int h); void freeTimer(gxTimer* t){ delete t; }
	void calculateDPI(){} void enableDirectInput(bool){} int directInputEnabled(){ return 0; }
	int callDll(const std::string& d,const std::string& f,const void* i,int is,void* o,int os){ return 0; }
	int getMemoryLoad(){ return 50; } int getTotalPhys(){ return 4096; } int getAvailPhys(){ return 2048; }
	int getTotalVirtual(){ return 4096; } int getAvailVirtual(){ return 2048; } int getCurrPhys(){ return 2048; } void updateMemoryStats(){}
	void* sdlWindow(); void* sdlGLContext(); void sdlSetWindow(void* w,void* ctx);
	void* sdl_ctx=nullptr; void* ftLib=nullptr; void* ftLibrary(){ return ftLib; }
	static gxRuntime* openRuntime(void* hinst,const std::string& cmd_line,Debugger* d);
	static void closeRuntime(gxRuntime* rt);
	bool idle(); bool delay(int ms);
	public:
	gxRuntime(){} ~gxRuntime(){}
};
#endif
