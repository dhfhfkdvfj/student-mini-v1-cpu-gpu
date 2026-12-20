#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
cd /mnt/c/1/course-plan/run
echo "== our gpu build scripts"
ls sh | grep -i gpu | head -40
echo "== gpu_run_full.sh"
sed -n '1,60p' sh/gpu_run_full.sh 2>/dev/null
echo "== gpu_opt build scripts"
for f in sh/gpu_opt_build.sh sh/gpu_opt_run_full.sh sh/gpu_opt_relocate.sh; do [ -f "$f" ] && { echo "---- $f"; sed -n '1,50p' "$f"; }; done
echo "== package main of gpu platform rtl"
sed -n '381,401p' "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py"
echo "== build function head"
sed -n '95,175p' "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py"
echo "== our gpu build logs"
ls logs | grep -i -E 'gpu.*(build|opt)' | head -20
