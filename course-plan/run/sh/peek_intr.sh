#!/usr/bin/env bash
V=/mnt/d/open-soc-ai-labs-vortex
sed -n '200,260p' $V/sw/kernel/include/vx_intrinsics.h
echo '=== head native_nano.cu'
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc
sed -n '1,60p' $W/native_nano.cu
echo '=== search include in vx_intrinsics / kernel_compat'
ls $W/kernel_compat
grep -rn 'get_cycle\|mcycle' /mnt/d/open-soc-ai-labs-vortex/tests/hip/ 2>/dev/null | head -10
