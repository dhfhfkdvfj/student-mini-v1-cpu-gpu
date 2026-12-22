#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== activity trace script (full, tail part)"
wc -l "$PKG/sources/scripts/run_student_mini_gpu_activity_trace.py"
sed -n '60,260p' "$PKG/sources/scripts/run_student_mini_gpu_activity_trace.py"
echo "== works and functional dirs"
ls "$PKG/sources/build/student-mini/gpu-functional" 2>/dev/null
ls "$PKG/sources/build/student-mini/gpu-opt" 2>/dev/null
echo "== activity rtl work exists?"
ls "$PKG/sources/build/student-mini/gpu-activity-rtl" 2>/dev/null || echo none
echo "== platform rtl script help"
python3 "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py" --help 2>&1 | head -30
