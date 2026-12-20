#!/bin/bash
# Prebuild Vortex third_party static libs (softfloat, ramulator, cocogfx) in the source tree
# so that the grading runner's per-work copy contains them.
set -u
S=/mnt/d/open-soc-ai-labs-vortex
LOG=/mnt/c/1/course-plan/run/logs/vortex_thirdparty.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
make -C "$S/third_party" softfloat -j8 2>&1 | tail -5
echo "softfloat rc=$? artifact:"; ls -l "$S/third_party/softfloat/build/Linux-x86_64-GCC/softfloat.a" 2>/dev/null
echo "--- ramulator ---"
cd "$S/third_party/ramulator" && mkdir -p build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release 2>&1 | tail -12
make -j8 2>&1 | tail -8
echo "ramulator rc=$?"; ls -l "$S/third_party/ramulator/libramulator.so" 2>/dev/null
echo "== done $(date -Is) =="
