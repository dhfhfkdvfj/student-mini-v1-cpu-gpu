#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
export COURSE_ROOT=/home/h18/course/student-mini-v1-cpu-gpu/sources
export PATH=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin:/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
python /mnt/c/1/course-plan/run/py/build_soc_actcache.py 2>&1 | tail -20
