// gxinput_sdl.h —— gxInput 的 SDL/触摸 版（把触屏映射成键盘/鼠标）
#ifndef GXINPUT_SDL_H
#define GXINPUT_SDL_H

#include <SDL3/SDL.h>
#include <map>
#include <string>
#include <vector>

class gxRuntime;

struct TouchButton {
    std::string name;
    float x, y;       // 归一化坐标
    float radius;
    int key;          // DIK 键码（0=无）
    bool click;       // 是否点击（鼠标）
    bool passthrough; // 是否放行拖拽
    bool hidden;
    std::string icon;
};

class gxInput {
public:
    gxRuntime* runtime;
    bool keyDown[256] = {false};
    int mouseX = 0, mouseY = 0, mouseZ = 0;
    bool mouseDown[3] = {false};

    std::vector<TouchButton> buttons;
    bool joystickActive = false;
    float joyX = 0, joyY = 0;

    gxInput(gxRuntime* rt);
    ~gxInput();

    void loadTouchConfig(const std::string& ini);   // 解析 touch.ini
    void update();
    void render(class gxCanvas* dest);
    void loadIcons(const std::string& dir);
    std::map<std::string, class gxCanvas*> icons;                                  // 每帧处理 SDL 事件
    bool key(int dik) const { return dik >= 0 && dik < 256 && keyDown[dik]; }
    void setKey(int dik, bool down);
};

#endif
