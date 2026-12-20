#!/usr/bin/env bash
set -u
S=/mnt/c/1/student-mini-v1-cpu-gpu
echo "=== find macro model"
find "$S" -name '*vortex_sp_32x1024_w4*.v' 2>/dev/null | head
echo "=== find port-trace examples"
find "$S" -name 'port-trace*' 2>/dev/null | head
echo "=== power dirs"
ls "$S/power/cpu" | head -30
ls "$S/power/gpu" | head -30
echo "=== physical cpu top"
ls "$S/physical/cpu/top"
echo "=== cpu1000 run scripts in project"
ls /mnt/c/1/course-plan/run/sh | grep -i -E "cpu|nano" | head -40
echo "=== gatesim compile cli help"
python3 "$S/sources/scripts/student_mini_gatesim.py" --help 2>&1 | head -40
echo "=== check our cpu1000 soc top / gateware"
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware 2>/dev/null | head
