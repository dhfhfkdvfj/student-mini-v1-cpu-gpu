#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs
LOG=$L/n7b_resume2.log
cp -f /mnt/c/1/course-plan/run/wp5-cpu/resume_drt.tcl /tmp/resume_drt.tcl
cd /home/h18/orfs/flow || exit 1
echo "=== N7b retry (fixed drc path) $(date +%H:%M:%S) ===" > $LOG
nohup setsid /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/resume_drt.tcl >> $LOG 2>&1 < /dev/null &
sleep 15
pgrep -af 'openroad.*resume_drt' | cut -c1-70
tail -3 $LOG | cut -c1-100
