#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
LOG=$L/n9b_antenna.log
R=/home/h18/orfs/flow/results/sky130hd/sim/base
cp -f /mnt/c/1/course-plan/run/wp5-cpu/n9b_antenna.tcl /tmp/n9b_antenna.tcl
cd /home/h18/orfs/flow || exit 1
[ -s "$R/5_2_route_ant2.odb" ] || { echo "N9b: missing ant2 db"; exit 1; }
echo "=== N9b antenna round2 $(date +%H:%M:%S) ===" > $LOG
nohup setsid /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/n9b_antenna.tcl >> $LOG 2>&1 < /dev/null &
sleep 20
pgrep -af 'openroad.*n9b_antenna' | cut -c1-70
tail -3 $LOG | cut -c1-100
