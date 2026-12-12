#ifndef GXAudio_SDL_H
#define GXAudio_SDL_H
#include <string>
#include <map>
class gxRuntime;
class gxChannel {
public:
	int channel=-1; bool playing=false; float volume=1.0f, pan=0.0f, pitch=1.0f;
	bool isPlaying(){ return playing; }
	void stop(){ playing=false; }
	void setVolume(float v){ volume=v; }
	void setPan(float p){ pan=p; }
	void setPitch(float p){ pitch=p; }
	void setLoop(bool l){}
	void setPaused(bool p){}
	void set3d(const float pos[3],const float vel[3]){}
};
class gxSound {
public:
	std::string file; bool loaded=false, loop=false;
	float volume=1.0f, pan=0.0f, pitch=1.0f;
	void* data=nullptr;
	gxSound(){}
	~gxSound(){}
	void setLoop(bool l){ loop=l; }
	void setPitch(float p){ pitch=p; }
	void setVolume(float v){ volume=v; }
	void setPan(float p){ pan=p; }
	gxChannel* play(){ gxChannel* c=new gxChannel(); c->playing=true; return c; }
	gxChannel* play3d(const float pos[3],const float vel[3]){ return play(); }
};
class gxAudio {
public:
	gxRuntime* runtime=nullptr; bool inited=false;
	float volume=1.0f;
	gxAudio(gxRuntime* rt=nullptr): runtime(rt){}
	~gxAudio(){}
	bool init(int flags=0){ inited=true; return true; }
	gxSound* loadSound(const std::string& f,bool use3d=false){ gxSound* s=new gxSound(); s->file=f; s->loaded=true; return s; }
	gxSound* verifySound(gxSound* s){ return s; }
	void freeSound(gxSound* s){ delete s; }
	gxChannel* play(gxSound* s){ return s? s->play() : nullptr; }
	gxChannel* play3d(gxSound* s,const float pos[3],const float vel[3]){ return play(s); }
	gxChannel* playFile(const std::string& f,bool use3d=false,int mode=0){ gxSound* s=loadSound(f,use3d); return play(s); }
	gxChannel* playCDTrack(int track,int mode=0){ return nullptr; }
	void pause(){} void resume(){}
	void setPaused(bool p){}
	void setVolume(float v){ volume=v; }
	void set3dOptions(float roll,float dopp,float dist){}
	void set3dListener(const float pos[3],const float vel[3],const float fwd[3],const float up[3]){}
};
#endif
