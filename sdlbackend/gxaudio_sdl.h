// gxaudio_sdl.h —— gxAudio/gxSound 的 SDL_mixer 版
#ifndef GXAudio_SDL_H
#define GXAudio_SDL_H

#include <string>
#include <map>
#include <vector>

class gxRuntime;

class gxSound {
public:
    std::string file;
    bool loaded = false;
    // SDL_mixer 资源
    void* chunk = nullptr;   // Mix_Chunk*
    gxSound() {}
    ~gxSound();
};

class gxChannel {
public:
    int channel = -1;
    bool playing = false;
};

class gxAudio {
public:
    gxRuntime* runtime;
    bool inited = false;
    std::map<std::string, gxSound*> sounds;
    int musicChannel = -1;
    void* music = nullptr;   // Mix_Music*

    gxAudio(gxRuntime* rt);
    ~gxAudio();

    bool init(int flags);
    gxSound* loadSound(const std::string& file, bool use3d);
    gxSound* verifySound(gxSound* s);
    void freeSound(gxSound* s);
    gxChannel* play(gxSound* s);
    gxChannel* play3d(gxSound* s, const float pos[3], const float vel[3]);
    void pause();
    void resume();
    void setPaused(bool p);
};

#endif
