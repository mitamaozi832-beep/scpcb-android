#!/bin/bash
# 把游戏素材打包成 apk 的 assets 结构
# 用法: bash tools/pack_assets.sh [输出目录]
set -e
HERE="$(cd "$(dirname "$0")/.." && pwd)"
OUT="${1:-$HERE/android/apk/assets}"
rm -rf "$OUT"; mkdir -p "$OUT"

# GFX / SFX
cp -r "$HERE/assets/GFX" "$OUT/"
cp -r "$HERE/assets/SFX" "$OUT/"

# Data（配置）
mkdir -p "$OUT/Data"
for f in rooms.ini NPCs.ini materials.ini local.ini fonts.ini subtitles.jsonc; do
    [ -f "$HERE/assets/Data/$f" ] && cp "$HERE/assets/Data/$f" "$OUT/Data/"
done

# 触屏
cp -r "$HERE/touch" "$OUT/"

# 游戏脚本（.bb）—— 由引擎编译进 so，或按需要放这
mkdir -p "$OUT/scripts"
cp "$HERE/game_src/"*.bb "$OUT/scripts/" 2>/dev/null || true

echo "素材已打包到: $OUT"
du -sh "$OUT"
