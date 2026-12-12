// gxfont_sdl.cpp —— gxFont 的 SDL/freetype 实现
#include "gxfont_sdl.h"
#include "../engine/gxruntime/gxruntime.h"

gxFont::gxFont(gxRuntime* rt) : runtime(rt), size(16), bold(false), italic(false) {}
gxFont::~gxFont() { unload(); }

bool gxFont::load(const std::string& name, int sz, bool b, bool i) {
    this->name = name; size = sz; bold = b; italic = i;
    FT_Library lib = (FT_Library)runtime->ftLibrary();
    if (!lib) return false;
    // TODO: 从 assets/系统字体加载文件；这里尝试常见路径
    const char* candidates[] = {
        name.c_str(),
        "/system/fonts/DroidSans.ttf",
        "/system/fonts/NotoSansSC-Regular.otf",
        nullptr
    };
    for (int k = 0; candidates[k]; ++k) {
        if (FT_New_Face(lib, candidates[k], 0, &face) == 0) {
            FT_Set_Pixel_Sizes(face, 0, size);
            return true;
        }
    }
    return false;
}

void gxFont::unload() { if (face) { FT_Done_Face(face); face = nullptr; } }

int gxFont::textWidth(const std::string& text) {
    if (!face) return 0;
    int w = 0;
    for (unsigned char c : text) {
        if (FT_Load_Char(face, c, FT_LOAD_DEFAULT) == 0) w += face->glyph->advance.x >> 6;
    }
    return w;
}

int gxFont::textHeight() { return face ? (int)(size * 1.4f) : 0; }

void gxFont::render(const std::string& text, gxCanvas* dest, int x, int y) {
    if (!face || !dest) return;
    dest->set();
    // 简化：用纹理atlas渲染每个字符（此处占位）
    dest->reset();
}
