# SCP-CB UER 安卓移植工程（骨架）

> ⚠️ **重要说明（先看这个）**
> 这是**移植工程骨架**，不是能直接跑的完成品。
> - ✅ 已做：SDL 窗口/事件循环/文件系统、Win32 兼容层、编译脚本、安卓壳、素材与源码组织
> - ❌ **未完成（最大的一块）**：**图形渲染**（把 Blitz3D 的 Direct3D 换成 OpenGL ES）、3D 场景、音频、触摸输入
>
> 图形部分约 6000 行（等同重做一遍开源项目 *Blitz3Cross*），需要持续开发 + 真机调试。
> 本工程用于**在你的电脑上继续开发/编译**，不是成品 apk。

---

## 一、目录内容

```
scpcb-android/
├── engine/            # Blitz3D TSS 引擎源码（zlib 许可）
├── sdlbackend/        # SDL3 后端（wincompat.h + sdl_runtime.cpp）—— 移植核心
├── android/           # 安卓壳（Activity + jni）
├── assets/            # 游戏素材（GFX/SFX/Data）
├── CMakeLists.txt     # 编译配置
└── README.md
```

## 二、在电脑上编译（Windows，最简单）

### 1. 装工具
- **Visual Studio 2022**（勾选"使用 C++ 的桌面开发"）—— 或 MinGW + CMake
- **Android NDK**（如果要出 apk）：https://developer.android.com/ndk
- **SDL3 开发库**：https://github.com/libsdl-org/SDL/releases

### 2. 编译引擎（先出 Windows 版验证）
打开 `CMakeLists.txt` 所在目录的终端：
```bat
cmake -S . -B build -DPLATFORM=windows
cmake --build build --config Release
```

### 3. 出安卓 apk
```bat
cmake -S . -B build-android -DPLATFORM=android -DCMAKE_TOOLCHAIN_FILE=%NDK%\build\cmake\android.toolchain.cmake -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=24
cmake --build build-android --config Release
```

## 三、要让它真正能跑，还需要补（按优先级）

1. **gxGraphics / gxCanvas / gxScene 的 OpenGL ES 实现**（sdlbackend/ 下，最大）
2. **gxInput 触摸**（把触摸映射成鼠标/按键）
3. **gxAudio**（用 SDL_mixer 或 OpenSL）
4. **素材加载**（安卓 assets → 引擎目录）
5. **JNI 桥**（android/ 目录）

## 四、素材与脚本

- 游戏 `.bb` 源码：`voyager-2021/scpcb-uer-vm`（GitHub）
- 素材：同仓库 `assets/`，或你已有的 1.6.1 素材
- 把 `.bb` 和素材按引擎目录结构放好即可

## 五、授权

- 引擎 Blitz3D TSS：zlib（可自由用）
- 游戏 UER / Voyager's Mod：CC BY-SA 3.0（需署名、同协议共享）
