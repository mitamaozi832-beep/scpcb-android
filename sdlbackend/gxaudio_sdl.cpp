// gxaudio_sdl.cpp —— gxAudio 的 SDL_mixer 实现
#include "gxaudio_sdl.h"
#include "../engine/gxruntime/gxruntime.h"

// SDL3 推荐用 SDL_mixer（第三方）。这里用轻量方式：若未链接 SDL_mixer，则空实现。
#ifdef USE_SDL_MIXER
#include <SDL3_mixer/SDL_mixer.h>
#endif

gxSound::~gxSound() {
#ifdef USE_SDL_MIXER
    if (chunk) Mix_FreeChunk((Mix_Chunk*)chunk);
#endif
}

gxAudio::gxAudio(gxRuntime* rt) : runtime(rt) {}
gxAudio::~gxAudio() {
    for (auto& kv : sounds) delete kv.second;
    sounds.clear();
#ifdef USE_SDL_MIXER
    if (music) Mix_FreeMusic((Mix_Music*)music);
    if (inited) Mix_CloseAudio();
#endif
}

bool gxAudio::init(int flags) {
#ifdef USE_SDL_MIXER
    if (Mix_OpenAudio(48000, MIX_DEFAULT_FORMAT, 2, 2048) == 0) inited = true;
    return inited;
#else
    inited = false;   // 未启用 SDL_mixer
    return false;
#endif
}

gxSound* gxAudio::loadSound(const std::string& file, bool use3d) {
    auto it = sounds.find(file);
    if (it != sounds.end()) return it->second;
    gxSound* s = new gxSound();
    s->file = file;
#ifdef USE_SDL_MIXER
    s->chunk = Mix_LoadWAV(file.c_str());
    s->loaded = (s->chunk != nullptr);
#endif
    sounds[file] = s;
    return s;
}

gxSound* gxAudio::verifySound(gxSound* s) { return s; }

void gxAudio::freeSound(gxSound* s) {
    if (!s) return;
    for (auto it = sounds.begin(); it != sounds.end(); ++it) {
        if (it->second == s) { sounds.erase(it); break; }
    }
    delete s;
}

gxChannel* gxAudio::play(gxSound* s) {
    static gxChannel ch;
#ifdef USE_SDL_MIXER
    if (s && s->chunk) ch.channel = Mix_PlayChannel(-1, (Mix_Chunk*)s->chunk, 0);
    ch.playing = ch.channel >= 0;
#else
    ch.playing = false;
#endif
    return &ch;
}

gxChannel* gxAudio::play3d(gxSound* s, const float pos[3], const float vel[3]) {
    return play(s);   // 3D 音效简化
}

void gxAudio::pause() {
#ifdef USE_SDL_MIXER
    Mix_Pause(-1);
#endif
}
void gxAudio::resume() {
#ifdef USE_SDL_MIXER
    Mix_Resume(-1);
#endif
}
void gxAudio::setPaused(bool p) { if (p) pause(); else resume(); }
