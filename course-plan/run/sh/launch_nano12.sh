#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
setsid nohup python3 run/py/nano12.py > run/logs/nano12.out 2>&1 < /dev/null &
sleep 10
echo "launched"
tail -5 run/logs/nano12.out 2>/dev/null
