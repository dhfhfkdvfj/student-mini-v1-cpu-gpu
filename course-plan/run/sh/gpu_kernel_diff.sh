#!/bin/bash
ROOT=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
BASE=$ROOT/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/student_mini.cu
OPT=$ROOT/gpu-opt/student_mini.cu
ls -la "$BASE" "$OPT"
echo "=== diff stat"
diff -u "$BASE" "$OPT" > /mnt/c/1/course-plan/run/logs/gpu_kernel_opt.diff
wc -l /mnt/c/1/course-plan/run/logs/gpu_kernel_opt.diff
grep -c '^+' /mnt/c/1/course-plan/run/logs/gpu_kernel_opt.diff
grep -c '^-' /mnt/c/1/course-plan/run/logs/gpu_kernel_opt.diff
echo "=== files in gpu-opt"
ls -la "$ROOT/gpu-opt/" | head -20
echo "=== files in baseline work"
ls -la "$(dirname $BASE)/" | head -30
echo "=== gpu_opt_build.sh"
sed -n '1,80p' /mnt/c/1/course-plan/run/sh/gpu_opt_build.sh
