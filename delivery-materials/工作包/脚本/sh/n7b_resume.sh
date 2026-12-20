#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/logs
LOG=$L/n7b_resume.log
cp -f /mnt/c/1/course-plan/run/wp5-cpu/resume_drt.tcl /tmp/resume_drt.tcl
cd /home/h18/orfs/flow || exit 1
echo "=== N7b resume DRT $(date +%H:%M:%S) ===" > $LOG
cp -f results/sky130hd/sim/base/5_2_route.odb results/sky130hd/sim/base/5_2_route_n7iter4.odb
cp -f $L/n7_unbounded.log $L/n7_iter4_done.log
nohup setsid /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/resume_drt.tcl >> $LOG 2>&1 < /dev/null &
sleep 20
echo "-- procs:"; pgrep -af 'openroad.*resume_drt' | cut -c1-70
echo "-- log head:"; tail -5 $LOG | cut -c1-100
