#!/bin/bash
cd /mnt/c/1/course-plan/run/sh || exit 1
setsid nohup bash serial.sh /tmp/n6_serial.log bash n6_pad3.sh \
  > /mnt/c/1/course-plan/run/logs/n6_pad3.out 2>&1 &
sleep 6
echo "LAUNCHED n6"
ps -ef | grep -c '[n]6_pad3'
