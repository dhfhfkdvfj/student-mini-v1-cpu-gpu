#!/bin/bash
set -u
pkill -f 'core6600.sh' 2>/dev/null
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh \
  /mnt/c/1/course-plan/run/logs/n2_serial.log \
  bash /mnt/c/1/course-plan/run/sh/n2_met2.sh \
  > /mnt/c/1/course-plan/run/logs/n2.out 2>&1 < /dev/null &
sleep 2
pgrep -f n2_met2.sh >/dev/null && echo "LAUNCHED n2"
