#!/bin/bash
# Does the device build actually react to compiler flags? Rebuild with -O0 appended.
set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
MK=$W/Makefile
cp "$MK.bak_orig" "$MK"
cat >> "$MK" <<'EOF'
HIPCC_FLAGS += -O0
EOF
cd "$W"
rm -f student_mini *.o
make -C "$W" all PERF=1 THREADS=2 > /mnt/c/1/course-plan/run/logs/gpu_opt_build_O0.log 2>&1 || { echo BUILD_FAIL; tail -5 /mnt/c/1/course-plan/run/logs/gpu_opt_build_O0.log; exit 1; }
echo "build ok (-O0)"
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
cp "$MK.bak_orig" "$MK"
