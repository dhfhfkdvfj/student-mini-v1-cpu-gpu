#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
LOG=$L/g8_sta.log
cp -f /mnt/c/1/course-plan/run/wp5-cpu/g8_standalone_sta.tcl /tmp/g8_standalone_sta.tcl
cd /home/h18/orfs/flow || exit 1
echo "=== G8 standalone STA $(date +%H:%M:%S) ===" > $LOG
nohup setsid /opt/or/bin/sta -no_splash -exit /tmp/g8_standalone_sta.tcl >> $LOG 2>&1 < /dev/null &
sleep 15
pgrep -af 'sta -no_splash' | cut -c1-60
tail -4 $LOG | cut -c1-100
