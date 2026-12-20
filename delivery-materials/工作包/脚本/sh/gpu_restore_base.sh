#!/bin/bash
# Restore the baseline kernel, rebuild and probe -- sanity check that the
# environment still runs the reference program.
set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
cp "$W/student_mini.cu.bak_orig" "$W/student_mini.cu"
cd "$W"; rm -f student_mini *.o
make -C "$W" all PERF=1 THREADS=2 > /mnt/c/1/course-plan/run/logs/gpu_opt_build_base.log 2>&1 || { echo BUILD_FAIL; exit 1; }
echo "build ok (baseline kernel restored)"
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
