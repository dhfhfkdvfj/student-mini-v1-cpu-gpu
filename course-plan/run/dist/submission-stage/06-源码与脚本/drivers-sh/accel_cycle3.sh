#!/usr/bin/env bash
set -u
python3 /mnt/c/1/course-plan/run/py/accel_flush.py
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb3.log 2>&1
echo "rebuild=$(tail -1 /tmp/rb3.log)"
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
cd $G
timeout 300 ./obj_dir/Vsim > /tmp/accel5.log 2>&1
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel5.log)"
grep -m2 'ACCEL_DEBUG' /tmp/accel5.log | cut -c1-160
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -12
