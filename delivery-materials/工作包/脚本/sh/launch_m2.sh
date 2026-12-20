#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/m3_serial.log \
  bash /mnt/c/1/course-plan/run/sh/m3_downstream.sh > /dev/null 2>&1 &
sleep 6
pgrep -af 'm3_downstream' | head -3
echo "M2_LAUNCHED $(date +%H:%M:%S)"
