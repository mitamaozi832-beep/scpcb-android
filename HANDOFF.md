# 交接文档：SCP-CB UER 安卓移植

## 目标
把 SCP: Containment Breach - Ultimate Edition Reborn（含 Voyager's Mod 衍生版）移植到 **Android（arm64）**，可流畅游玩。

## 现状（已完成）
- **引擎源码**：`engine/` = Blitz3D TSS（zlib 许可，C++），是 Windows/DirectX 版。
- **SDL3 后端骨架**：`sdlbackend/wincompat.h`（Win32→SDL3 兼容层）、`sdl_runtime.cpp`（gxRuntime 的 SDL 版：窗口/事件/文件系统已实现）。
- **游戏脚本**：`.bb` 源码来自 GitHub `voyager-2021/scpcb-uer-vm`（735 个 .bb，CC BY-SA 3.0）。
- **素材**：可用 `voyager-2021/scpcb-uer-vm` 的 `assets/`，或 ModDB 的 v1.6.1 素材。
- **构建**：`CMakeLists.txt`（需按平台补全）。

## 快速上手（给接手的 AI）
1. 先读 `engine/gxruntime/gxruntime.h` 和 `sdlbackend/wincompat.h`，理解运行时接口。
2. 目标：让 `engine/` 的 DirectX 代码在 SDL3/OpenGL ES 上跑起来。
3. 先做**能显示画面的最小闭环**：SDL 窗口 + OpenGL ES 上下文 + `gxGraphics::flip()` 清屏。
4. 再逐步补：canvas/texture/mesh/scene 渲染 → 输入（触摸）→ 音频 → 素材加载 → apk 打包。
5. 触屏布局已提供（见下），照搬即可。

## 触屏（已提供，照搬）
- `touch/touch.ini`：虚拟摇杆 + 各按钮的坐标/半径/**按键映射**（key= 是键盘码）。
- `touch/touchicons/`：按钮图标。
- 把这些打进 apk 的 assets，或让 SDL 后端读取。

## 待做（核心工作，按优先级）
1. **图形渲染（最大，约 6000 行）**：把 `engine/gxruntime/` 里的 Direct3D/DirectDraw（gxgraphics/gxcanvas/gxscene/gxmesh/gxlight）替换为 **OpenGL ES 3**。
   - 参考实现：闭源项目 **Blitz3Cross**（Aizyka 写的安卓运行时，未公开）。
2. **输入**：`gxinput`（DirectInput）→ 安卓触摸/按键。
3. **音频**：`gxaudio`（FMOD/FSOUND）→ SDL_mixer / OpenSL ES。
4. **文件系统**：安卓 assets 访问（`gxfilesystem` 已给标准实现，需加 assets 层）。
5. **JNI/安卓壳**：`android/` 下补 SDLActivity + 把 .bb/素材打进 assets。
6. **打包 apk**：gradle/命令行，签名。

## 关键技术点
- 引擎核心（`engine/blitz3d/`、`compiler/`、`bbruntime/`）**基本是纯 C++**，可移植；**只有 `gxruntime/` 深绑 Windows**。
- 编译器 `codegen_x86` 把 `.bb` 编成 x86；安卓需要 **ARM64 目标** → 要么改编译器输出，要么用 **解释/blob 模式**（Blitz3Cross 是编译进 so 的，可参考其思路）。
- 引擎导出接口：`gxRuntime::openRuntime/closeRuntime/idle`，入口 `SDL_main`。

## 编译环境
- Windows：VS2022 + CMake + Android NDK r27
- 或 Linux + CMake + NDK

## 授权
- 引擎：zlib；游戏：CC BY-SA 3.0（需署名、同协议）

## 参考
- 引擎源码：https://github.com/ZiYueCommentary/Blitz3D
- 游戏源码：https://github.com/voyager-2021/scpcb-uer-vm
- 游戏 wiki：https://scpcbultimatereborn.miraheze.org
