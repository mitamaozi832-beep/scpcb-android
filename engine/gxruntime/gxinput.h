// gxinput_sdl.h —— gxInput 的 SDL/触摸 版（把触屏映射成键盘/鼠标）
#ifndef GXINPUT_SDL_H
#define GXINPUT_SDL_H

#include <SDL3/SDL.h>
#include <map>
#include "gxdevice.h"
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
    void update();                                  // 每帧处理 SDL 事件
    void render(class gxCanvas* dest);              // 画触屏按钮/摇杆
    void loadIcons(const std::string& dir);
    std::map<std::string, class gxCanvas*> icons;
    bool key(int dik) const { return dik >= 0 && dik < 256 && keyDown[dik]; }

    enum { ASC_HOME=1, ASC_END=2, ASC_INSERT=3, ASC_DELETE=4, ASC_PAGEUP=5, ASC_PAGEDOWN=6,
           ASC_UP=28, ASC_DOWN=29, ASC_RIGHT=30, ASC_LEFT=31 };
    void moveMouse(int x,int y){ mouseX=x; mouseY=y; }
    gxDevice* getMouse()const{ return &mouseDev; }
    gxDevice* getKeyboard()const{ return &keyDev; }
    gxDevice* getJoystick(int port)const{ return &joyDev; }
    std::vector<int> getChars(){ return {}; }
    bool getControllerConnected(int port){ return false; }
    int getJoystickType(int port)const{ return 0; }
    int numJoysticks()const{ return 0; }
    int toAscii(int key)const{ return key; }
    mutable gxDevice mouseDev, keyDev, joyDev;
    void setKey(int dik, bool down);
};

#endif
