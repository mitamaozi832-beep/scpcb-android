/*
Platform neutral runtime library.
To be statically linked with an appropriate gxruntime driver.
*/

#ifndef BBRUNTIME_H
#include <vector>
#include <utility>
#include <string>
extern std::vector<std::pair<std::string,void*>> g_bbSyms;
#define RT_SYM(sym, fn) do { rtSym(sym, (void*)fn); g_bbSyms.push_back({std::string(sym), (void*)fn}); } while(0)
#define BBRUNTIME_H

//My friend Kat Purpy gave me this macro and I tweaked it a bit to fit B3D.
#define INIT(thing) if(!thing##_create()) {sue(#thing "_create() failed!"); return false;}

#include "../gxruntime/gxruntime.h"

void bbruntime_link(void (*rtSym)(const char* sym, void* pc));
const char* bbruntime_run(gxRuntime* runtime, void (*pc)(), bool debug);
void bbruntime_panic(const wchar_t* err);

class ErrorMessagePool {
public:
	static std::string* memoryAccessViolation;
	static int size;
	static bool hasMacro;
};

#endif