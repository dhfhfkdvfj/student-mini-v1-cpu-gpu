#!/bin/bash
set -u
pkill -f 'n2c_met2.sh' 2>/dev/null
pkill -f 'n3_pad.sh' 2>/dev/null
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh \
  /mnt/c/1/course-plan/run/logs/n3_serial.log \
  bash /mnt/c/1/course-plan/run/sh/n3_pad.sh \
  > /mnt/c/1/course-plan/run/logs/n3.out 2>&1 < /dev/null &
sleep 2
pgrep -f n3_pad.sh >/dev/null && echo "LAUNCHED n3"
