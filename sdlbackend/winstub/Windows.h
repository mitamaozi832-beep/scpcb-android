#pragma once
typedef char TCHAR;
#define MAX_PATH 260
typedef unsigned long DWORD;
typedef struct RECT { long left, top, right, bottom; } RECT;
typedef void* HMODULE;
typedef void* HANDLE;
#define DECLARE_HANDLE(name) typedef void* name
DECLARE_HANDLE(HZIP);
typedef struct { unsigned long dwLowDateTime, dwHighDateTime; } FILETIME;
#ifndef CALLBACK
#define CALLBACK
#endif
#ifndef WINAPI
#define WINAPI
#endif
