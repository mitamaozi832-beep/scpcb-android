#ifndef STD_H
#define STD_H

#ifdef _WIN32
#include <Windows.h>
#endif

#include "constants.h"
#include "../config/config.h"
#include "../stdutil/stdutil.h"

#include <set>
#include <map>
#include <list>
#include <string>
#include <vector>
#include <iostream>
#include <fstream>
#include <utility>

#include <cmath>

// bb 符号表（供运行时编译器使用）
extern std::vector<std::pair<std::string,void*>> g_bbSyms;
#define RT_SYM(sym, fn) do { rtSym(sym, (void*)fn); g_bbSyms.push_back({std::string(sym), (void*)fn}); } while(0)

#define ErrorLog(function, log) if (debug) { RTEX(log) } else { errorfunc = function; errorlog = log; }

#endif
