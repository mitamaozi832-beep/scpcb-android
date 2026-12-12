// main.cpp —— 程序入口：SDL 初始化 + 引擎启动 + 主循环
#include <SDL3/SDL.h>
#include <cstdio>
#include <string>

extern "C" int BlitzMain(int argc, char** argv);   // 引擎编译器/运行时入口（由链接的引擎提供）

// 由引擎提供的启动入口（bbruntime/compiler 链接后可见）
int main(int argc, char** argv) {
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return 1;
    }
    extern "C" int bbWinMain();   // TSS 引擎入口
    int r = bbWinMain();
    SDL_Quit();
    return r;
}
