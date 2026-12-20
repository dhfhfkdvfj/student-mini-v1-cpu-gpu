#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n 195,270p $S/grading_tools/run_gpu_platform_rtl.py
echo "== parse def"
grep -n "def parse\|class Parse\|STATUS" $S/grading_tools/run_gpu_platform_rtl.py | head
grep -rn "UNSUPPORTED_BUS_INJECTION" $S/grading_tools/*.py | head