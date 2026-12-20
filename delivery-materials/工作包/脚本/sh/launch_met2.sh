#!/bin/bash
# detached launcher for the met2 chain
cd /mnt/c/1/course-plan/run || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/met2_serial.log \
  bash /mnt/c/1/course-plan/run/sh/met2_chain.sh > /dev/null 2>&1 &
sleep 6
pgrep -af "met2_chain.sh" | head -3
echo "M1_LAUNCHED $(date +%H:%M:%S)"
