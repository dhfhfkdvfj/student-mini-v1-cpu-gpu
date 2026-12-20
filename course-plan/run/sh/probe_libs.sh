#!/usr/bin/env bash
set -u
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
R=/mnt/c/1/course-plan/run/wp6
echo "== gpu abstract libs =="
ls $P/gpu/vortex_physical_top_q0/abstract/ 2>/dev/null
echo "== cpu rom abstract =="
ls $P/cpu/rom-bank-00/abstract/ 2>/dev/null
echo "== work dir =="
ls -l $R/work 2>/dev/null | head
echo "== libs dir =="
ls -l $R/libs 2>/dev/null | head
echo "== our sram lib head =="
head -25 /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib
