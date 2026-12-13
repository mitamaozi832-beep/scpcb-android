// main.cpp —— SDL 库入口（安卓 so 的 SDL_main）
#include <SDL3/SDL.h>
#include <cstdio>

extern "C" int bbWinMain();

extern "C" int SDL_main(int argc, char** argv){
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }
    int r = bbWinMain();
    SDL_Quit();
    return r;
}
