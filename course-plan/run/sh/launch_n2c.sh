#!/bin/bash
set -u
pkill -f 'n2_met2.sh' 2>/dev/null
pkill -f 'n2c_met2.sh' 2>/dev/null
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh \
  /mnt/c/1/course-plan/run/logs/n2c_serial.log \
  bash /mnt/c/1/course-plan/run/sh/n2c_met2.sh \
  > /mnt/c/1/course-plan/run/logs/n2c.out 2>&1 < /dev/null &
sleep 2
pgrep -f n2c_met2.sh >/dev/null && echo "LAUNCHED n2c"
