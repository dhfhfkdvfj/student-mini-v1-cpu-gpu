#!/bin/bash
cd /mnt/c/1/course-plan/run/sh || exit 1
setsid nohup bash serial.sh /tmp/n5_serial.log bash n5_pad2.sh \
  > /mnt/c/1/course-plan/run/logs/n5_pad2.out 2>&1 &
sleep 6
echo "LAUNCHED n5"
ps -ef | grep -c '[n]5_pad2'
