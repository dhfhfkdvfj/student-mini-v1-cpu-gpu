#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
W=/mnt/c/1/course-plan
echo "== local cpu1000 files =="
ls "$W/run" | grep -i "cpu1000\|wp5-cpu\|cpuonly" | head -30
echo "== local cpu arms scripts =="
ls "$W/run/sh" | grep -i "cpu1000\|cpu_arm\|cpuarm" | head -30
ls "$W/run/py" | grep -i "cpu1000\|cpu_arm\|cpuarm" | head -30
echo "== cpu1000_build.sh =="
cat "$W/run/sh/cpu1000_build.sh" 2>/dev/null
echo "== course build_soc_cpu1000 options =="
grep -n "add_argument\|v2\|scalar\|student_mini_scalar\|opt" "$S/sources/scripts/build_soc_cpu1000.py" 2>/dev/null | head -40
echo "== course software files =="
ls -la "$S/sources/software" | head -30
echo "== local wp5-cpu source files =="
ls -la "$W/run/wp5-cpu" 2>/dev/null | head -20
echo "== sha compare scalar.c =="
sha256sum "$S/sources/software/student_mini_scalar.c" "$W/run/wp5-cpu/student_mini_scalar.c" 2>/dev/null
echo "== diff preview =="
diff <(head -40 "$S/sources/software/student_mini_scalar.c") <(head -40 "$W/run/wp5-cpu/student_mini_scalar.c") 2>/dev/null | head -40
