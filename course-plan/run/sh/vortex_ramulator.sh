#!/bin/bash
# Build ramulator (needs deps in ext/ and CMake policy shim for cmake>=4).
set -u
S=/mnt/d/open-soc-ai-labs-vortex
LOG=/mnt/c/1/course-plan/run/logs/vortex_ramulator.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
cd "$S/third_party/ramulator" || exit 1
rm -rf build && mkdir -p build && cd build || exit 1
cmake .. -DCMAKE_BUILD_TYPE=Release -DCMAKE_POLICY_VERSION_MINIMUM=3.5 2>&1 | tail -20
make -j8 2>&1 | tail -10
ls -l "$S/third_party/ramulator/libramulator.so" 2>/dev/null || echo "NO_SO"
echo "== done $(date -Is) =="
