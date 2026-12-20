#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu
ls $R/sources/build/student-mini/ | head -40
echo "== gpu-platform-rtl =="
ls -d $R/sources/build/student-mini/gpu-platform-rtl* 2>/dev/null
echo "== grading_tools list =="
ls $R/sources/grading_tools/ | head -40
echo "== run_gpu_platform_rtl.py head =="
sed -n '1,80p' $R/sources/grading_tools/run_gpu_platform_rtl.py
