// 安卓打包脚本（在装了 NDK 的机器上跑）
// 用法: bash android/build_apk.sh
set -e
HERE="$(cd "$(dirname "$0")" && pwd)"
NDK="${NDK:-$HOME/Android/Sdk/ndk/27.2.12479018}"
BUILD="$HERE/app/.cxx"
rm -rf "$BUILD"; mkdir -p "$BUILD"

# 1. 编译引擎 so（arm64）
cmake -S "$HERE/.." -B "$BUILD" \
  -DCMAKE_TOOLCHAIN_FILE="$NDK/build/cmake/android.toolchain.cmake" \
  -DANDROID_ABI=arm64-v8a -DANDROID_PLATFORM=24 \
  -DCMAKE_BUILD_TYPE=Release
cmake --build "$BUILD" -j4

# 2. 组装 apk 目录
APK="$HERE/apk"
rm -rf "$APK"; mkdir -p "$APK/lib/arm64-v8a" "$APK/assets"
cp "$BUILD/sdlbackend/libgame.so" "$APK/lib/arm64-v8a/" 2>/dev/null || \
cp "$BUILD/libgame.so" "$APK/lib/arm64-v8a/"
cp -r "$HERE/../assets/"* "$APK/assets/" 2>/dev/null || true
cp -r "$HERE/../touch" "$APK/assets/" 2>/dev/null || true
cp -r "$HERE/../game_src" "$APK/assets/scripts/" 2>/dev/null || true

# 3. 用 aapt2 + d8 打包（简化：仅放 so + assets，清单用 aapt2）
echo "apk 内容已就绪: $APK"
echo "后续可用 gradle 或 aapt2/apksigner 完成打包签名"
