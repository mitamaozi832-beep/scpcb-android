#ifndef GXLIGHT_H
#define GXLIGHT_H
class gxScene;
class gxLight {
public:
	gxLight(gxScene* scene, int type): scene(scene), type(type), range(100.0f) { color[0]=color[1]=color[2]=1.0f; pos[0]=pos[1]=pos[2]=0; dir[0]=dir[1]=dir[2]=0; }
	~gxLight(){}
	int type; float range; float color[3], pos[3], dir[3];
	gxScene* scene;
	enum { LIGHT_DISTANT=1, LIGHT_POINT=2, LIGHT_SPOT=3 };
	void setRange(float r){ range=r; }
	void setColor(const float rgb[3]){ color[0]=rgb[0];color[1]=rgb[1];color[2]=rgb[2]; }
	void setPosition(const float p[3]){ pos[0]=p[0];pos[1]=p[1];pos[2]=p[2]; }
	void setDirection(const float d[3]){ dir[0]=d[0];dir[1]=d[1];dir[2]=d[2]; }
	void setConeAngles(float inner, float outer){}
	void getColor(float rgb[3]){ rgb[0]=color[0];rgb[1]=color[1];rgb[2]=color[2]; }
};
#endif
