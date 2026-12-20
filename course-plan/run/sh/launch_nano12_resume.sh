#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
setsid nohup python3 run/py/nano12_resume.py > run/logs/nano12_resume.out 2>&1 < /dev/null &
sleep 10
echo launched
tail -3 run/logs/nano12_resume.out 2>/dev/null
