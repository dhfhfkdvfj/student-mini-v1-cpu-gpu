#!/usr/bin/env bash
# Run the P3 single-record debug probe with the course venv.
set -u
V=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python
cd /mnt/c/1/course-plan/run/py || exit 2
timeout 300 "$V" p3_debug_one.py 2>&1 | tail -18
