#!/usr/bin/env bash
set -e
python3 /mnt/c/1/course-plan/run/py/fix_accel_hdr.py
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
bash /mnt/c/1/course-plan/run/sh/bios_force.sh 2>&1 | grep -iE "error|warning: .*uninit" | head -4 || true
ls -l --time-style=+%H:%M /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software/bios/bios.bin
