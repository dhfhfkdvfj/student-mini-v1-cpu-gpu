#!/usr/bin/env bash
set -e
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$SRC/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade
ls -la "$W" | head -40
echo "=== vortex-build"
ls -la "$W/vortex-build" | head -20
echo "=== reset value in built sources"
grep -rn "VERILATOR_RESET_VALUE" "$W/source" 2>/dev/null | head -20
echo "=== model binary"
find "$W/vortex-build" -name 'Vvortex_physical_top*' -o -name '*.a' 2>/dev/null | head -20
echo "=== build.json"
head -c 3000 "$W/build.json"
echo
echo "=== source-derivation"
head -c 3000 "$W/source-derivation.json"
