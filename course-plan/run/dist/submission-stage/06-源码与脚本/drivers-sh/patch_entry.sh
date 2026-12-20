#!/usr/bin/env bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
sed -e "s/MAKEFLAGS='-j2'/MAKEFLAGS='-j16'/" \
    -e "s/make', '-j2', '-C'/make', '-j16', '-C'/" \
    -e "s/'all', 'PERF=1', 'THREADS=2'\], work, 1800)/'all', 'PERF=1', 'THREADS=2'], work, 5400)/" \
    scripts/run_student_mini_gpu_platform_rtl.py > grading_tools/run_gpu_platform_rtl.py
grep -n "MAKEFLAGS\|'-j16'\|5400" grading_tools/run_gpu_platform_rtl.py
