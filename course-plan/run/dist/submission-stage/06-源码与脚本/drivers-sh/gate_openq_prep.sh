#!/usr/bin/env bash
set -eu
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
OLD=$SRC/build/student-mini/native-gpu-rtl/openq1
DEST=$SRC/build/student-mini/native-gpu-rtl/gate-openq
NEW=$SRC/build/student-mini/gate-rtl-w1
echo "== copy openq work"
rm -rf "$DEST"
mkdir -p "$DEST"
cp -a "$OLD/." "$DEST/"
rm -f "$DEST/native_nano"
rm -f "$DEST/ramulator.stats.log"
ln -sfn "$NEW/vortex-build" "$DEST/vortex-build"
echo "== rewrite paths in text files"
grep -rIl "$OLD" "$DEST" 2>/dev/null | while read -r f; do
  sed -i "s|$OLD|$DEST|g" "$f"
done
grep -rIl "$NEW/vortex-build" "$DEST/Makefile" "$DEST/manifest.json" 2>/dev/null | while read -r f; do :; done
echo "remaining old-dir refs: $(grep -rIl "$OLD" "$DEST" 2>/dev/null | wc -l)"
ls -la "$DEST" | head
echo "== Makefile line 1-8"
head -8 "$DEST/Makefile"
echo "== symlink target"; readlink -f "$DEST/vortex-build"
echo "== run-rtlsim recipe"
grep -n -A8 "^run-rtlsim" "$DEST/vortex-build/source/tests/hip/common.mk" 2>/dev/null || grep -rn -A8 "^run-rtlsim" "$NEW/source/tests/hip/common.mk" | head -20
