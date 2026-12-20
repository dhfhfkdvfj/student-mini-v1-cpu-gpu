#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n 1,40p $S/grading_tools/run_gpu_platform_rtl.py
echo "== grep status names"
grep -rn "UNSUPPORTED_BUS_INJECTION\|NUMERIC_ERROR" $S/scripts $S/grading_tools $S/integration 2>/dev/null | head -20