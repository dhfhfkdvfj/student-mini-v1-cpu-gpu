#!/bin/bash
cd /mnt/c/1/course-plan/run/sh || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/n4a_serial.log \
  bash /mnt/c/1/course-plan/run/sh/n4a_block_drc_lvs.sh \
  > /mnt/c/1/course-plan/run/logs/n4a.launch.log 2>&1 &
sleep 5
echo "launched n4a pid=$!"
ps -ef | grep -c '[n]4a_block_drc_lvs'
