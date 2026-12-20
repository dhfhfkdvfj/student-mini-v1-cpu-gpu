#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== power/gpu recursive (top 60)"
find "$PKG/power/gpu" -maxdepth 3 -printf '%s\t%p\n' | sort -k2 | head -60
echo "== power/gpu total"
du -sh "$PKG/power/gpu" "$PKG/power/cpu"
echo "== power/gpu record dir sample"
ls -la "$PKG/power/gpu/p1-seed01" 2>/dev/null | head
echo "== look for program/trace files"
find "$PKG/power" -maxdepth 3 -type f \( -name 'program*' -o -name 'saifmap*' -o -name '*trace*' -o -name '*.saif' \) -printf '%s\t%p\n' | head -40
echo "== gatesim.cpp compile check"
which g++ && g++ --version | head -1
echo "== check our work dirs (gpu-activity-rtl? gpu-opt?)"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head -40
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt 2>/dev/null | head -20
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl 2>/dev/null | head -20
echo "== gpu trace script head"
sed -n '1,60p' "$PKG/sources/scripts/run_student_mini_gpu_activity_trace.py"
