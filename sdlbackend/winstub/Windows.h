// Windows.h stub —— 让 TSS 在 Linux/Android 下编译（非 Windows 平台用不到真实 API）
#ifndef WINSTUB_WINDOWS_H
#define WINSTUB_WINDOWS_H
#include <cstdint>
#include <cstring>
typedef void* HWND; typedef void* HINSTANCE; typedef void* HMODULE;
typedef void* HANDLE; typedef void* HDC; typedef void* HICON; typedef void* HCURSOR;
typedef void* HBRUSH; typedef void* HFONT; typedef void* HBITMAP;
typedef unsigned long DWORD; typedef unsigned int UINT; typedef int BOOL;
typedef long LONG; typedef unsigned long SIZE_T;
typedef char* LPSTR; typedef const char* LPCSTR; typedef wchar_t* LPWSTR;
typedef void* LPVOID; typedef const void* LPCVOID;
typedef struct { long left, top, right, bottom; } RECT;
typedef struct { long x, y; } POINT;
#define WINAPI
#define CALLBACK
#define __stdcall
#define _stdcall
#endif
