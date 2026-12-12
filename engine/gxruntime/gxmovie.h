#ifndef GXMOVIE_H
#define GXMOVIE_H
#include <string>
class gxGraphics;
class gxCanvas;
class gxMovie {
public:
	gxMovie(gxGraphics* g=nullptr): gfx(g), playing(false), w(0), h(0) {}
	~gxMovie(){}
	std::string filename;
	bool draw(gxCanvas* dest,int x,int y,int w,int h){ return false; }
	bool isPlaying()const{ return playing; }
	int getWidth()const{ return w; }
	int getHeight()const{ return h; }
private:
	gxGraphics* gfx; bool playing; int w,h;
};
#endif
