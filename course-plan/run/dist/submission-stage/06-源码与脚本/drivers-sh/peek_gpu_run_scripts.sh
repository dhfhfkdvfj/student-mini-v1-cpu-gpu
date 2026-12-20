#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "== gpu_opt_run_full.sh"; sed -n '1,80p' sh/gpu_opt_run_full.sh 2>/dev/null
echo "== ls run/sh | grep gpu"; ls sh | grep -i gpu
echo "== runner cli"; grep -n 'add_argument\|def main\|ordinal\|counter' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/run_student_mini_gpu_platform_rtl.py | head -40
echo "== opt run dir"; ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/runs 2>/dev/null | head
echo "== logs near gpu opt"; ls /mnt/c/1/course-plan/run/logs | grep -i gpu | head -20
