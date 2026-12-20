#!/usr/bin/env bash
set -u
python3 /mnt/c/1/course-plan/run/py/accel_alias.py
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb5.log 2>&1
echo "rebuild=$(tail -1 /tmp/rb5.log)"
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
cd $G
timeout 400 ./obj_dir/Vsim > /tmp/accel7.log 2>&1
echo "ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel7.log)"
grep -m2 'ACCEL_DEBUG' /tmp/accel7.log | cut -c1-150
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -8
