#!/bin/bash
# Install the optimized kernel into the work dir, rebuild, probe, and restore.
set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
MK=$W/Makefile
cp "$MK.bak_orig" "$MK"
python3 /mnt/c/1/course-plan/run/py/make_gpu_kernel_opt_v2.py
[ -f "$W/student_mini.cu.bak_orig" ] || cp "$W/student_mini.cu" "$W/student_mini.cu.bak_orig"
cp /mnt/c/1/course-plan/run/wp5-gpu/student_mini_opt.cu "$W/student_mini.cu"
cd "$W"; rm -f student_mini *.o
make -C "$W" all PERF=1 THREADS=2 > /mnt/c/1/course-plan/run/logs/gpu_opt_build_kernel.log 2>&1 || {
  echo BUILD_FAIL; grep -m5 -i 'error' /mnt/c/1/course-plan/run/logs/gpu_opt_build_kernel.log; exit 1; }
echo "build ok (optimized kernel)"
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
