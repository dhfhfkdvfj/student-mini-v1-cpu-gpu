#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/m4_serial.log \
  bash /mnt/c/1/course-plan/run/sh/m4_cdl_gds.sh > /dev/null 2>&1 &
sleep 6
pgrep -af 'm4_cdl_gds' | head -3
echo "M2_LAUNCHED $(date +%H:%M:%S)"
