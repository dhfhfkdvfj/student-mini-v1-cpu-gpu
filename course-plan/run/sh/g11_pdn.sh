#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
LOG=$L/g11_pdn.log
cp -f /mnt/c/1/course-plan/run/wp5-cpu/g11_pdn.tcl /tmp/g11_pdn.tcl
cd /home/h18/orfs/flow || exit 1
echo "=== G11 PDN $(date +%H:%M:%S) ===" > $LOG
nohup setsid /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/g11_pdn.tcl >> $LOG 2>&1 < /dev/null &
sleep 20
pgrep -af 'openroad.*g11_pdn' | cut -c1-60
tail -4 $LOG | cut -c1-100
