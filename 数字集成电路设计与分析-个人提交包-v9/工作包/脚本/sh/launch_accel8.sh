#!/usr/bin/env bash
# Detach the accelerator cycle-8 rebuild+sim from the caller's process tree.
cd /tmp || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/accel_c8_serial.log \
  bash /mnt/c/1/course-plan/run/sh/accel_cycle8.sh \
  > /tmp/c8.out 2>&1 < /dev/null &
sleep 1
echo "accel8 launched pid=$!"
