cmake_minimum_required(VERSION 3.16)
project(Blitz3D_SDL LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)

option(USE_SDL_MIXER "启用 SDL_mixer 音频" OFF)

# 直接指定 SDL3（避免其 config 的 jar 引用问题）
set(SDL3_INCLUDE_DIRS "$ENV{SDL3_INC}")
set(SDL3_LIBRARIES "$ENV{SDL3_LIB}")

# ---- 引擎核心（排除 Windows 版 gxruntime，用 sdlbackend 替代）----
file(GLOB ENGINE_SRCS
    ${CMAKE_SOURCE_DIR}/engine/blitz3d/*.cpp
    ${CMAKE_SOURCE_DIR}/engine/bbruntime/*.cpp
    ${CMAKE_SOURCE_DIR}/engine/compiler/*.cpp
    ${CMAKE_SOURCE_DIR}/engine/blitz/*.cpp
    ${CMAKE_SOURCE_DIR}/engine/linker/*.cpp
    ${CMAKE_SOURCE_DIR}/engine/stdutil/*.cpp
)
# 排除 Windows 运行时/DLL 版
list(FILTER ENGINE_SRCS EXCLUDE REGEX "gxruntime_dx/|userlibs|userlib|bblaunch|bbruntime_dll|CompilerGUI|freeimage/|blitz/|unzip|loader_x|_bak|linker/")
list(FILTER ENGINE_SRCS EXCLUDE REGEX "userlibs|debugger|bbruntime_dll")

# ---- SDL 后端 ----
file(GLOB SDL_SRCS ${CMAKE_SOURCE_DIR}/sdlbackend/*.cpp)

add_library(blitz3d_sdl STATIC ${ENGINE_SRCS} ${SDL_SRCS})
target_include_directories(blitz3d_sdl PUBLIC
    ${SDL3_INCLUDE_DIRS}
    ${CMAKE_SOURCE_DIR}/engine
    ${CMAKE_SOURCE_DIR}/engine/blitz3d
    ${CMAKE_SOURCE_DIR}/engine/bbruntime
    ${CMAKE_SOURCE_DIR}/engine/compiler
    ${CMAKE_SOURCE_DIR}/engine/blitz
    ${CMAKE_SOURCE_DIR}/engine/stdutil
    ${CMAKE_SOURCE_DIR}/sdlbackend
    ${CMAKE_SOURCE_DIR}/sdlbackend/winstub
    ${CMAKE_SOURCE_DIR}/engine/freetype/include
    ${CMAKE_SOURCE_DIR}/engine/freetype/include/freetype
)
# SDL 后端优先（同名类 gxCanvas/gxGraphics 用 SDL 版）
target_include_directories(blitz3d_sdl BEFORE PUBLIC ${CMAKE_SOURCE_DIR}/sdlbackend)

target_compile_options(blitz3d_sdl PRIVATE -D_cdecl= -D__cdecl= -Wno-incompatible-function-pointer-types -Wno-int-conversion -Wno-error=incompatible-function-pointer-types -Wno-strict-prototypes -Wno-register -Wno-error=register -Wno-pointer-to-int-cast -Wno-int-to-pointer-cast -Wno-error=pointer-to-int-cast)

if(USE_SDL_MIXER)
    target_compile_definitions(blitz3d_sdl PRIVATE USE_SDL_MIXER=1)
endif()

add_subdirectory(engine/freetype)

# 安卓 so（SDL_main 入口）
add_library(game SHARED ${ENGINE_SRCS} ${SDL_SRCS} ${CMAKE_SOURCE_DIR}/sdlbackend/main.cpp)
target_include_directories(game PRIVATE ${SDL3_INCLUDE_DIRS} ${CMAKE_SOURCE_DIR}/engine ${CMAKE_SOURCE_DIR}/engine/blitz3d ${CMAKE_SOURCE_DIR}/engine/bbruntime ${CMAKE_SOURCE_DIR}/engine/compiler ${CMAKE_SOURCE_DIR}/engine/stdutil ${CMAKE_SOURCE_DIR}/sdlbackend ${CMAKE_SOURCE_DIR}/sdlbackend/winstub ${CMAKE_SOURCE_DIR}/engine/freetype/include ${CMAKE_SOURCE_DIR}/engine/freetype/include/freetype)
target_compile_definitions(game PRIVATE -D_cdecl= -D__cdecl=)
target_compile_options(game PRIVATE -Wno-incompatible-function-pointer-types -Wno-int-conversion -Wno-error=incompatible-function-pointer-types -Wno-strict-prototypes -Wno-register -Wno-error=register -Wno-pointer-to-int-cast -Wno-int-to-pointer-cast -Wno-error=pointer-to-int-cast)
target_link_libraries(game PRIVATE ${SDL3_LIBRARIES} freetype GLESv3 ${CMAKE_DL_LIBS})

add_executable(scpcb_sdl ${CMAKE_SOURCE_DIR}/sdlbackend/main.cpp)
target_link_libraries(scpcb_sdl PRIVATE blitz3d_sdl ${SDL3_LIBRARIES} freetype GLESv3 ${CMAKE_DL_LIBS})
