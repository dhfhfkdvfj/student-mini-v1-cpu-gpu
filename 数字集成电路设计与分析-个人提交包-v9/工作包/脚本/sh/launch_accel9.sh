#!/usr/bin/env bash
cd /tmp || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/accel_c9_serial.log \
  bash /mnt/c/1/course-plan/run/sh/accel_cycle9.sh \
  > /tmp/c9.out 2>&1 < /dev/null &
sleep 1
echo "cycle9 launched pid=$!"
