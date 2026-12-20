#!/usr/bin/env bash
set -u
python3 /mnt/c/1/course-plan/run/py/accel_hdr_v2.py
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh 2>&1 | tail -3
