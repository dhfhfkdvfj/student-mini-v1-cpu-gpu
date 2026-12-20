#!/bin/bash
set -u
pkill -f antloop.tcl 2>/dev/null
sleep 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/antloop_serial.log \
    bash /mnt/c/1/course-plan/run/sh/antloop.sh \
    > /mnt/c/1/course-plan/run/logs/antloop_launch.out 2>&1 < /dev/null &
sleep 8
echo "launched $(date +%H:%M:%S)"
pgrep -af 'antloop' | cut -c1-100
tail -3 /mnt/c/1/course-plan/run/logs/antloop.log | cut -c1-110
