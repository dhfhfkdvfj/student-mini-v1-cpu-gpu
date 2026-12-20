#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run/wp6
echo "== libs files =="
ls "$R/libs" | sed -n '1,40p'
echo "== sram lib arcs =="
grep -n "cell (" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib | head
grep -n -A6 "cell (vortex_sp_32x1024_w4)" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib | head -30
echo "== gpu abstract lib names =="
ls /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_q0/abstract/
