#ifndef GXTIMER_H
#define GXTIMER_H
class gxRuntime;
class gxTimer {
public:
	gxTimer(gxRuntime* rt,int hertz): runtime(rt), hertz(hertz) {}
	virtual ~gxTimer(){}
	virtual int wait(){ return 1000/hertz; }
protected:
	gxRuntime* runtime; int hertz;
};
#endif
