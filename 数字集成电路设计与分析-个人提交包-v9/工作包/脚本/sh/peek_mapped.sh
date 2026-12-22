#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== run_gpu_platform_rtl head =="
sed -n '1,130p' $R/grading_tools/run_gpu_platform_rtl.py
echo "== grep mapped-core =="
grep -rln "mapped-core" $R/scripts $R/grading_tools 2>/dev/null | head
grep -rn "vortex-rtlsim-mapped-core" $R --include=*.py -l 2>/dev/null | head
