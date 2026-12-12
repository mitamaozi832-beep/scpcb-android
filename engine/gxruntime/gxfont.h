// gxfont_sdl.h —— gxFont 的 SDL/freetype 版
#ifndef GXFONT_SDL_H
#define GXFONT_SDL_H

#include <ft2build.h>
#include FT_FREETYPE_H
#include <string>

class gxRuntime;
class gxCanvas;

class gxFont {
public:
    gxRuntime* runtime;
    std::string name;
    int size;
    bool bold, italic;
    FT_Face face = nullptr;

    gxFont(gxRuntime* rt);
    ~gxFont();

    bool load(const std::string& name, int size, bool bold, bool italic);
    void unload();
    int textWidth(const std::string& text);

    int charWidth(int c){ return 8; }
    int charAdvance(int c){ return 8; }
    int stringWidth(const std::string& s){ return (int)s.size()*8; }
    int getWidth()const{ return 0; }
    int getHeight()const{ return size; }
    int getRenderOffset()const{ return 0; }
    int getWidth(const std::string& s){ return (int)s.size()*8; }
    bool isPrintable(int c)const{ return c>=32 && c<127; }
    int textHeight();
    void render(const std::string& text, gxCanvas* dest, int x, int y);
};

#endif
