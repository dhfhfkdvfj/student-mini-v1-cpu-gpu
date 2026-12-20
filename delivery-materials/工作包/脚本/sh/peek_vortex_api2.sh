#!/usr/bin/env bash
V=/mnt/d/open-soc-ai-labs-vortex
grep -rn 'PERF: instrs' $V 2>/dev/null | head
echo ===
sed -n '175,215p' $V/sw/runtime/common/legacy_utils.cpp
echo ===
grep -rn 'vx_mpm_query' $V/sim/rtlsim/*.cpp $V/sw/runtime -n 2>/dev/null | head
echo ===
sed -n '590,640p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc/native_nano.cu
