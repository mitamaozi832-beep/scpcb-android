#pragma once
#pragma pack(push,1)
typedef struct { unsigned short bfType; unsigned long bfSize; unsigned short bfReserved1,bfReserved2; unsigned long bfOffBits; } BITMAPFILEHEADER;
typedef struct { unsigned long biSize; long biWidth,biHeight; unsigned short biPlanes,biBitCount; unsigned long biCompression,biSizeImage,biXPelsPerMeter,biYPelsPerMeter,biClrUsed,biClrImportant; } BITMAPINFOHEADER;
typedef struct { BITMAPINFOHEADER bmiHeader; unsigned long bmiColors[256]; } BITMAPINFO;
#pragma pack(pop)
#include <cstring>
#include "../wincompat.h"
typedef char TCHAR;
#define MAX_PATH 260
#define DECLARE_HANDLE(name) typedef void* name
typedef struct { DWORD dwLowDateTime, dwHighDateTime; } FILETIME;
DECLARE_HANDLE(HZIP);
typedef struct { DWORD dwFileAttributes; FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime; DWORD nFileSizeHigh, nFileSizeLow; DWORD dwReserved0, dwReserved1; char cFileName[260]; char cAlternateFileName[14]; } WIN32_FIND_DATA;
typedef WIN32_FIND_DATA WIN32_FIND_DATAA;
#ifndef INVALID_HANDLE_VALUE
#define INVALID_HANDLE_VALUE ((void*)(long)-1)
#endif
#define ZeroMemory(p,n) memset(p,0,n)
#define sprintf_s(dst, dstSize, ...) sprintf(dst, __VA_ARGS__)
#define _snprintf snprintf
inline HANDLE FindFirstFileA(const char* f, WIN32_FIND_DATA* d){ return INVALID_HANDLE_VALUE; }
inline BOOL FindClose(HANDLE h){ return 1; }
inline BOOL FindNextFileA(HANDLE h, WIN32_FIND_DATA* d){ return 0; }
#define FindNextFile FindNextFileA
inline BOOL DeleteFile(const char* f){ return 0; }
inline BOOL RemoveDirectory(const char* p){ return 0; }
inline DWORD GetFileAttributesA(const char* f){ return 0; }

