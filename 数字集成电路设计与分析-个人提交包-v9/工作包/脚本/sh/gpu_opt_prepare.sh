#!/bin/bash
# Prepare the optimized GPU functional dir + restore the baseline work dir.
set -e
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$C/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
FUNC=$C/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc

echo "== functional dir contents =="
ls -la "$FUNC"

# baseline kernel back in the work dir, then rebuild so its artifacts match
cp "$W/student_mini.cu.bak_orig" "$W/student_mini.cu"
cd "$W"; rm -f student_mini *.o
make -C "$W" all PERF=1 THREADS=2 > /mnt/c/1/course-plan/run/logs/gpu_opt_build_restore.log 2>&1
echo "work dir restored (baseline kernel rebuilt)"

# optimized functional dir: same tree, kernel replaced
OPT=$C/build/student-mini/gpu-opt
rm -rf "$OPT"; mkdir -p "$OPT"
cp -a "$FUNC/." "$OPT/"
cp /mnt/c/1/course-plan/run/wp5-gpu/student_mini_opt.cu "$OPT/student_mini.cu"
echo "== opt dir =="; ls -la "$OPT" | head
sha256sum "$OPT/student_mini.cu" "$FUNC/student_mini.cu"
