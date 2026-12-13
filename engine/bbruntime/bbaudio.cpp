#include "std.h"
#include "bbaudio.h"
#include "../MultiLang/MultiLang.h"

gxAudio* gx_audio;

static inline void debugSound(gxSound* s, const char* function) {
	if (!gx_audio->verifySound(s)) ErrorLog(function, MultiLang::sound_not_exist);
}

static gxSound* loadSound(BBStr* f, bool use_3d) {
	std::string t = *f; delete f;
	return gx_audio ? gx_audio->loadSound(t, use_3d) : 0;
}

static gxChannel* playMusic(BBStr* f, bool use_3d, int mode) {
	std::string t = *f; delete f;
	return gx_audio ? gx_audio->playFile(t, use_3d, mode) : 0;
}

int bbVerifySound(gxSound* sound) {
	return (bool)gx_audio->verifySound(sound);
}

gxSound* bbLoadSound(BBStr* f) {
	return loadSound(f, false);
}

void bbFreeSound(gxSound* sound) {
	if (!sound) return;
	debugSound(sound, "FreeSound");
	gx_audio->freeSound(sound);
}

void bbLoopSound(gxSound* sound) {
	if (!sound) return;
	debugSound(sound, "LoopSound");
	sound->setLoop(true);
}

void bbSoundPitch(gxSound* sound, int pitch) {
	if (!sound) return;
	debugSound(sound, "SoundPitch");
	sound->setPitch(pitch);
}

void bbSoundVolume(gxSound* sound, float volume) {
	if (!sound) return;
	debugSound(sound, "SoundVolume");
	sound->setVolume(volume);
}

void bbSoundPan(gxSound* sound, float pan) {
	if (!sound) return;
	debugSound(sound, "SoundPan");
	sound->setPan(pan);
}

gxChannel* bbPlaySound(gxSound* sound) {
	if (!sound) return 0;
	debugSound(sound, "PlaySound");
	return sound->play();
}

gxChannel* bbPlayMusic(BBStr* f, int mode) {
	return playMusic(f, false, mode);
}

gxChannel* bbPlayCDTrack(int track, int mode) {
	return gx_audio ? gx_audio->playCDTrack(track, mode) : 0;
}

void bbStopChannel(gxChannel* channel) {
	if (!channel) return;
	channel->stop();
}

void bbPauseChannel(gxChannel* channel) {
	if (!channel) return;
	channel->setPaused(true);
}

void bbResumeChannel(gxChannel* channel) {
	if (!channel) return;
	channel->setPaused(false);
}

void bbChannelPitch(gxChannel* channel, int pitch) {
	if (!channel) return;
	channel->setPitch(pitch);
}

void bbChannelVolume(gxChannel* channel, float volume) {
	if (!channel) return;
	channel->setVolume(volume);
}

void bbChannelPan(gxChannel* channel, float pan) {
	if (!channel) return;
	channel->setPan(pan);
}

int bbChannelPlaying(gxChannel* channel) {
	return channel ? channel->isPlaying() : 0;
}

gxSound* bbLoad3DSound(BBStr* f) {
	return loadSound(f, true);
}

bool audio_create() {
	gx_audio = gx_runtime->openAudio(0);
	return true;
}

bool audio_destroy() {
	if (gx_audio) gx_runtime->closeAudio(gx_audio);
	gx_audio = 0;
	return true;
}

void audio_link(void(*rtSym)(const char*, void*)) {
	RT_SYM("%VerifySound%sound", (void*)bbVerifySound);
	RT_SYM("%LoadSound$filename", (void*)bbLoadSound);
	RT_SYM("FreeSound%sound", (void*)bbFreeSound);
	RT_SYM("LoopSound%sound", (void*)bbLoopSound);
	RT_SYM("SoundPitch%sound%pitch", (void*)bbSoundPitch);
	RT_SYM("SoundVolume%sound#volume", (void*)bbSoundVolume);
	RT_SYM("SoundPan%sound#pan", (void*)bbSoundPan);
	RT_SYM("%PlaySound%sound", (void*)bbPlaySound);
	RT_SYM("%PlayMusic$midifile%mode=0", (void*)bbPlayMusic);
	RT_SYM("%PlayCDTrack%track%mode=1", (void*)bbPlayCDTrack);
	RT_SYM("StopChannel%channel", (void*)bbStopChannel);
	RT_SYM("PauseChannel%channel", (void*)bbPauseChannel);
	RT_SYM("ResumeChannel%channel", (void*)bbResumeChannel);
	RT_SYM("ChannelPitch%channel%pitch", (void*)bbChannelPitch);
	RT_SYM("ChannelVolume%channel#volume", (void*)bbChannelVolume);
	RT_SYM("ChannelPan%channel#pan", (void*)bbChannelPan);
	RT_SYM("%ChannelPlaying%channel", (void*)bbChannelPlaying);
	RT_SYM("%Load3DSound$filename", (void*)bbLoad3DSound);
}