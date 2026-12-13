// gxinput_sdl.cpp —— gxInput 的 SDL/触摸 实现
#include "gxinput_sdl.h"
#include "../engine/gxruntime/gxruntime.h"
#include <fstream>
#include <sstream>
#include <cmath>

gxInput::gxInput(gxRuntime* rt) : runtime(rt) {}
gxInput::~gxInput() {}

void gxInput::setKey(int dik, bool down) { if (dik >= 0 && dik < 256) keyDown[dik] = down; }

// 极简 ini 解析：读 [buttonN] 段
void gxInput::loadTouchConfig(const std::string& ini) {
    std::ifstream f(ini);
    if (!f) return;
    std::string line, sect;
    TouchButton cur; bool has = false;
    auto flush = [&]() { if (has) buttons.push_back(cur); has = false; };
    while (std::getline(f, line)) {
        // 去空格
        size_t a = line.find_first_not_of(" \t\r\n");
        if (a == std::string::npos) continue;
        line = line.substr(a);
        size_t b = line.find_last_not_of(" \t\r\n");
        line = line.substr(0, b + 1);
        if (line.empty() || line[0] == ';' || line[0] == '#') continue;
        if (line[0] == '[') {
            flush();
            sect = line;
            if (sect.find("button") != std::string::npos) {
                cur = TouchButton(); cur.key = 0; cur.radius = 0.07f; has = true;
            }
            continue;
        }
        size_t eq = line.find('=');
        if (eq == std::string::npos || !has) continue;
        std::string k = line.substr(0, eq), v = line.substr(eq + 1);
        auto trim = [](std::string s) { size_t a=s.find_first_not_of(" \t"); size_t b=s.find_last_not_of(" \t\r\n"); return s.substr(a, b-a+1); };
        k = trim(k); v = trim(v);
        if (k == "x") cur.x = atof(v.c_str());
        else if (k == "y") cur.y = atof(v.c_str());
        else if (k == "radius") cur.radius = atof(v.c_str());
        else if (k == "key") cur.key = atoi(v.c_str());
        else if (k == "click") cur.click = atoi(v.c_str()) != 0;
        else if (k == "passthrough") cur.passthrough = atoi(v.c_str()) != 0;
        else if (k == "hidden") cur.hidden = atoi(v.c_str()) != 0;
        else if (k == "label") cur.name = v;
        else if (k == "icon") cur.icon = v;
    }
    flush();
}

void gxInput::update() {
    SDL_Event e;
    int W = 1280, H = 720;
    SDL_Window* win = (SDL_Window*)runtime->sdlWindow();
    if (win) SDL_GetWindowSize(win, &W, &H);

    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_EVENT_KEY_DOWN) setKey((int)e.key.key, true);
        else if (e.type == SDL_EVENT_KEY_UP) setKey((int)e.key.key, false);
        else if (e.type == SDL_EVENT_MOUSE_MOTION) { mouseX = e.motion.x; mouseY = e.motion.y; }
        else if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN) { if (e.button.button < 3) mouseDown[e.button.button] = true; }
        else if (e.type == SDL_EVENT_MOUSE_BUTTON_UP) { if (e.button.button < 3) mouseDown[e.button.button] = false; }
        // 触摸：命中按钮 -> 触发对应键；否则作为鼠标/摇杆
        else if (e.type == SDL_EVENT_FINGER_DOWN || e.type == SDL_EVENT_FINGER_MOTION || e.type == SDL_EVENT_FINGER_UP) {
            float nx = e.tfinger.x, ny = e.tfinger.y;
            bool down = (e.type != SDL_EVENT_FINGER_UP);
            bool hit = false;
            for (auto& b : buttons) {
                float dx = nx - b.x, dy = ny - b.y;
                if (dx * dx + dy * dy <= b.radius * b.radius) {
                    hit = true;
                    if (!b.passthrough) {
                        if (b.key > 0) setKey(b.key, down);
                        if (b.click) mouseDown[0] = down;
                    }
                }
            }
            // 未命中按钮的触摸 = 鼠标
            if (!hit) { mouseX = (int)(nx * W); mouseY = (int)(ny * H); }
        }
    }
}

// 画触屏按钮（圆）+ 摇杆
void gxInput::render(gxCanvas* dest){
    if(!dest) return;
    int W=dest->getWidth(), H=dest->getHeight();
    // 按钮
    for(size_t i=0;i<buttons.size();++i){
        TouchButton& b=buttons[i];
        if(b.hidden) continue;
        int cx=(int)(b.x*W), cy=(int)(b.y*H), r=(int)(b.radius*((W>H)?H:W));
        // 圆（用矩形近似：画方框 + 文字）
        // 画图标（有则用素材）
        std::map<std::string,gxCanvas*>::iterator ic = icons.find(b.icon);
        if(ic!=icons.end() && ic->second){
            int iw=ic->second->getWidth(), ih=ic->second->getHeight();
            if(iw>0 && ih>0) dest->blit(cx-iw/2, cy-ih/2, ic->second, 0,0, iw, ih, false);
            else { dest->setColor(0x66FFFFFF); dest->rect(cx-r,cy-r,r*2,r*2,false); }
        } else {
            dest->setColor(0x66FFFFFF);
            dest->rect(cx-r, cy-r, r*2, r*2, false);
            dest->setColor(0xFFFFFFFF);
            dest->text(cx-r, cy-6, b.name);
        }
    }
    // 摇杆
    int jx=(int)(0.15*W), jy=(int)(0.72*H), jr=(int)(0.14*((W>H)?H:W));
    dest->setColor(0x55FFFFFF); dest->rect(jx-jr,jy-jr,jr*2,jr*2,false);
    dest->setColor(0xFFFFFFFF);
    int ox=jx+(int)(joyX*jr), oy=jy+(int)(joyY*jr);
    dest->rect(ox-10,oy-10,20,20,true);
}

void gxInput::loadIcons(const std::string& dir){
    for(size_t i=0;i<buttons.size();++i){
        TouchButton& b=buttons[i];
        if(b.icon.empty()) continue;
        std::string f = dir + "/" + b.icon;
        // icon 形如 "touchicons\blink.png"，去掉目录
        size_t p = f.find_last_of("/\\");
        if(p!=std::string::npos) f = dir + "/" + f.substr(p+1);
        gxCanvas* c = runtime && runtime->graphics ? runtime->graphics->loadCanvas(f,0) : 0;
        if(c) icons[b.icon] = c;
    }
}
