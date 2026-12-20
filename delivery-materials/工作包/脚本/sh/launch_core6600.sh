#!/bin/bash
# Append round-N plan (7.13 / §4s intro) to the docs, then launch N1 detached.
set -u
cd /mnt/c/1/course-plan/run || exit 1
cat _sec713.md >> SOC项目方向执行台账.md
rm -f _sec713.md
cd /mnt/c/1/course-plan/run/sh || exit 1
setsid nohup bash serial.sh /tmp/core6600_serial.log bash core6600.sh > /mnt/c/1/course-plan/run/logs/core6600.out 2>&1 &
sleep 5
echo "LAUNCHED core6600"
