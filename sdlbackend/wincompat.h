// wincompat.h —— 用 SDL3 模拟 Win32 子集，让 Blitz3D TSS 源码尽量少改
// 这是安卓移植的核心适配层（简化版骨架）
#ifndef WINCOMPAT_H
#define WINCOMPAT_H

#include <SDL3/SDL.h>
#include <cstdint>
#include <cstdio>
#include <cmath>
#include <cstring>
#include <cstdlib>
#include <string>
#include <vector>

// ---- 基础类型 ----
typedef void* HWND;
typedef void* HINSTANCE;
typedef void* HDC;
typedef void* HICON;
typedef void* HCURSOR;
typedef void* HBRUSH; typedef void* HANDLE; typedef void* HMODULE; typedef void* HMODULE;
typedef int   BOOL;
typedef unsigned int UINT;
typedef unsigned int* WPARAM;
typedef long* LPARAM;
typedef long LRESULT;
typedef long long LONGLONG;
typedef int __int32; typedef long long __int64;
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef struct { WORD wLeftMotorSpeed, wRightMotorSpeed; } XINPUT_VIBRATION;
typedef void (*XInputSetStateFunc_t)(int, XINPUT_VIBRATION*);
static XInputSetStateFunc_t XInputSetStateFunc = nullptr;
typedef unsigned long SIZE_T;

#define TRUE 1
#define FALSE 0
#ifndef _declspec
#define _declspec(x)
#endif
#ifndef CALLBACK
#define CALLBACK
#endif
#define APIENTRY
#define _stdcall
#define __stdcall

// ---- 消息 ----
struct MSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
};
#define WM_QUIT_COMPAT 18
#define WM_DESTROY 2
#define WM_CLOSE 16
#define WM_KEYDOWN 256
#define WM_KEYUP 257
#define WM_MOUSEMOVE 512
#define WM_LBUTTONDOWN 513
#define WM_LBUTTONUP 514
#define WM_RBUTTONDOWN 516
#define WM_RBUTTONUP 517
#define WM_PAINT 15
#define PM_REMOVE 1

// ---- 窗口类 ----
struct WNDCLASS {
    UINT style;
    LRESULT(CALLBACK* lpfnWndProc)(HWND, UINT, WPARAM, LPARAM);
    int cbClsExtra, cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
};
#define CS_HREDRAW 2
#define CS_VREDRAW 1
#define WS_VISIBLE 0x10000000
#define WS_CAPTION 0x00C00000
#define WS_SYSMENU 0x00080000
#define WS_MINIMIZEBOX 0x00020000
#define WS_SIZEBOX 0x00040000

// ---- 矩形 ----
typedef struct RECT { long left, top, right, bottom; } RECT;
#define INVALID_HANDLE_VALUE ((void*)(long)-1)
#define DUPLICATE_SAME_ACCESS 1
#define FILE_BEGIN 0
#define FILE_CURRENT 1
#define FILE_END 2
#define GENERIC_READ 0x80000000
#define GENERIC_WRITE 0x40000000
#define FILE_SHARE_READ 1
#define OPEN_EXISTING 3
#define FILE_ATTRIBUTE_NORMAL 0x80
#define FILE_TYPE_DISK 0

// 全局 SDL 窗口（由后端设置）
extern SDL_Window* g_sdl_window;
extern bool        g_sdl_quit;

// 兼容函数
inline HWND CreateWindowExW(DWORD ex, const char* cls, const char* title, DWORD style,
                            int x, int y, int w, int h, HWND parent, void* menu,
                            HINSTANCE inst, void* param) {
    if (!g_sdl_window) {
        g_sdl_window = SDL_CreateWindow(title, w, h, SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);
    }
    return (HWND)g_sdl_window;
}
inline BOOL PeekMessageW(MSG* msg, HWND hwnd, UINT a, UINT b, UINT c) {
    SDL_Event e;
    if (SDL_PollEvent(&e)) {
        msg->message = 0;
        if (e.type == SDL_EVENT_QUIT) { msg->message = WM_QUIT_COMPAT; g_sdl_quit = true; return TRUE; }
        if (e.type == SDL_EVENT_KEY_DOWN) { msg->message = WM_KEYDOWN; msg->wParam = (WPARAM)(intptr_t)e.key.key; return TRUE; }
        if (e.type == SDL_EVENT_KEY_UP)   { msg->message = WM_KEYUP;   msg->wParam = (WPARAM)(intptr_t)e.key.key; return TRUE; }
        if (e.type == SDL_EVENT_MOUSE_MOTION) { msg->message = WM_MOUSEMOVE; return TRUE; }
        if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN) { msg->message = WM_LBUTTONDOWN; return TRUE; }
        if (e.type == SDL_EVENT_MOUSE_BUTTON_UP)   { msg->message = WM_LBUTTONUP; return TRUE; }
        return TRUE;
    }
    return FALSE;
}

inline LRESULT DefWindowProcW(HWND h, UINT m, WPARAM w, LPARAM l) { return 0; }
inline BOOL ShowWindow(HWND h, int c) { return TRUE; }
inline BOOL UpdateWindow(HWND h) { return TRUE; }
inline void PostQuitMessage(int c) { g_sdl_quit = true; }
inline HINSTANCE GetModuleHandleW(const void* p) { return (HINSTANCE)1; }
inline int RegisterClassW(const WNDCLASS* c) { return 1; }
inline HCURSOR LoadCursorW(HINSTANCE h, const void* n) { return 0; }
inline HICON LoadIconW(HINSTANCE h, const void* n) { return 0; }
inline DWORD GetTickCount() { return SDL_GetTicks(); }
inline void Sleep(int ms) { SDL_Delay(ms); }
inline int MessageBoxW(HWND h, const char* t, const char* c, UINT f) {
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_INFORMATION, c, t, (SDL_Window*)h);
    return 1;
}

#ifndef memcpy_s
#define memcpy_s(dst,dstSize,src,n) memcpy(dst,src,n)
inline void* GetProcAddress(HMODULE m,const char* n){ return nullptr; }
inline char* itoa(int v,char* buf,int base){ if(base==16) snprintf(buf,32,"%x",(unsigned)v); else if(base==2){ char t[33]; int i=0; unsigned u=(unsigned)v; if(u==0) t[i++]=48; while(u&&i<32){ t[i++]=48+(u&1); u>>=1; } for(int j=0;j<i;j++) buf[j]=t[i-1-j]; buf[i]=0; } else snprintf(buf,32,"%d",v); return buf; }
#define Int32x32To64(a,b) ((LONGLONG)((long)(a))*((long)(b)))
inline int _finite(double x){ return std::isfinite(x); }
inline int _isnan(double x){ return std::isnan(x); }
inline char* _gcvt(double v,int digits,char* buf){ snprintf(buf,32,"%g",v); return buf; }
inline char* _ecvt(double v,int digits,int* dec,int* sign){ char t[64]; snprintf(t,sizeof(t),"%e",v); *sign=(v<0); const char* e=strchr(t,'e'); if(e){ *dec=(int)(e-t)-1; } else *dec=(int)strlen(t)-1; return t; }
inline DWORD GetFullPathNameA(const char* f,DWORD n,char* b,char** p){ if(b&&n>0){ strncpy(b,f,n); b[n-1]=0; } return (DWORD)strlen(f); }
#define GetFullPathName GetFullPathNameA
inline int putenv(const char* s){ return 0; }
inline void ExitProcess(unsigned int c){ std::exit((int)c); }
inline int MessageBoxW(HWND h,const void* t,const void* c,UINT f){ return 1; }
inline HANDLE CreateFileA(const char* f,DWORD a,DWORD b,void* c,DWORD d,DWORD e,void* g){ return INVALID_HANDLE_VALUE; }
inline BOOL ReadFile(HANDLE h,void* b,DWORD n,DWORD* r,void* o){ if(r)*r=0; return 0; }
inline BOOL WriteFile(HANDLE h,const void* b,DWORD n,DWORD* w,void* o){ if(w)*w=0; return 0; }
inline DWORD SetFilePointer(HANDLE h,long l,void* hi,DWORD m){ return 0; }
inline BOOL CloseHandle(HANDLE h){ return 1; }
inline DWORD GetFileSize(HANDLE h,void* hi){ return 0; }
inline HMODULE LoadLibraryA(const char* n){ return nullptr; }
inline HMODULE LoadLibrary(const char* n){ return nullptr; }
inline bool FreeLibrary(HMODULE m){ return true; }

#include <Windows.h>
#include <cstdlib>
typedef void* HMENU; typedef void* HGLOBAL;
#define SC_CLOSE 0xF060
#define MF_BYCOMMAND 0
#define CF_UNICODETEXT 13
#define GMEM_MOVEABLE 2
#define MB_APPLMODAL 0
#define MB_ICONINFORMATION 0x40
#define LOCALE_SABBREVLANGNAME 0x6
inline HMENU GetSystemMenu(HWND h,bool b){ return nullptr; }
inline bool RemoveMenu(HMENU m,unsigned int id,unsigned int f){ return true; }
inline int GetUserDefaultLocaleName(wchar_t* b,int n){ if(n>0) b[0]=0; return 1; }
inline unsigned long GetSystemDefaultLCID(){ return 0; }
inline int GetLocaleInfoA(unsigned long l,int t,char* b,int n){ if(n>0) b[0]=0; return 1; }
inline bool OpenClipboard(HWND h){ return false; }
inline bool CloseClipboard(){ return false; }
inline bool EmptyClipboard(){ return false; }
inline void* GetClipboardData(unsigned int f){ return nullptr; }
inline bool IsClipboardFormatAvailable(unsigned int f){ return false; }
inline void* SetClipboardData(unsigned int f,void* d){ return nullptr; }
inline void* GlobalLock(HGLOBAL h){ return h; }
inline bool GlobalUnlock(HGLOBAL h){ return true; }
inline HGLOBAL GlobalAlloc(unsigned int f,unsigned int n){ return malloc(n); }

#endif

#endif
