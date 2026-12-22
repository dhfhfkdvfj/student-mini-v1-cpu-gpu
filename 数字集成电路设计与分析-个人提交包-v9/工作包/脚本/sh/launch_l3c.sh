#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
setsid nohup bash run/sh/l3c_o3.sh > run/logs/l3c_o3.out 2>&1 < /dev/null &
sleep 8
echo "launched pid=$!"
tail -5 run/logs/l3c_o3.out 2>/dev/null
