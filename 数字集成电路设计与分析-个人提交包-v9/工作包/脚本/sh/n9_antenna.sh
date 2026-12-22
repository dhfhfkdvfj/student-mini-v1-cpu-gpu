#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs
LOG=$L/n9_antenna.log
R=/home/h18/orfs/flow/results/sky130hd/sim/base
cp -f /mnt/c/1/course-plan/run/wp5-cpu/n9_antenna.tcl /tmp/n9_antenna.tcl
cd /home/h18/orfs/flow || exit 1
[ -s "$R/5_2_route_n7b.odb" ] || { echo "N9: missing n7b db"; exit 1; }
free -m | sed -n 1,2p >> $LOG
echo "=== N9 antenna (G10) $(date +%H:%M:%S) ===" > $LOG
nohup setsid /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/n9_antenna.tcl >> $LOG 2>&1 < /dev/null &
sleep 20
pgrep -af 'openroad.*n9_antenna' | cut -c1-70
tail -4 $LOG | cut -c1-100
