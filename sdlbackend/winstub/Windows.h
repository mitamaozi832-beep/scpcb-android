#pragma once
#include <cstring>
#include "../wincompat.h"
typedef char TCHAR;
#define MAX_PATH 260
#define DECLARE_HANDLE(name) typedef void* name
typedef struct { DWORD dwLowDateTime, dwHighDateTime; } FILETIME;
DECLARE_HANDLE(HZIP);
typedef struct { DWORD dwFileAttributes; FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime; DWORD nFileSizeHigh, nFileSizeLow; DWORD dwReserved0, dwReserved1; char cFileName[260]; char cAlternateFileName[14]; } WIN32_FIND_DATA;
typedef WIN32_FIND_DATA WIN32_FIND_DATAA;
#define INVALID_HANDLE_VALUE ((HANDLE)(long)-1)
#define ZeroMemory(p,n) memset(p,0,n)
#define sprintf_s sprintf
#define _snprintf snprintf
inline HANDLE FindFirstFileA(const char* f, WIN32_FIND_DATA* d){ return INVALID_HANDLE_VALUE; }
inline BOOL FindClose(HANDLE h){ return 1; }
