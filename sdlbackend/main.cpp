// main.cpp —— 程序入口：SDL 初始化 + 引擎启动
#include <SDL3/SDL.h>
#include <cstdio>
#include <string>

extern "C" int bbWinMain();   // TSS 引擎入口（sdl_runtime.cpp 提供）

int main(int argc, char** argv) {
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }
    int r = bbWinMain();
    SDL_Quit();
    return r;
}
