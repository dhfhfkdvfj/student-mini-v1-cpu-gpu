#!/bin/bash
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py
grep -n '^def \|^class \|subprocess\|make ' "$F" | head -60
echo "=== build fn"
sed -n '/^def build/,/^def /p' "$F" | head -160
echo "=== work makefile 045ca934"
sed -n '1,80p' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/Makefile
