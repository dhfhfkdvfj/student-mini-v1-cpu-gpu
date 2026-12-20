#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
nohup setsid bash /mnt/c/1/course-plan/run/sh/n8_finish.sh > $L/n8_launch.out 2>&1 < /dev/null &
sleep 6
echo "-- launched:"
pgrep -af 'n8_finish.sh' | cut -c1-80
echo "-- done procs:"
pgrep -af 'openroad' | cut -c1-70
echo "-- db:"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route_n7b.odb 2>/dev/null
echo "-- log:"
tail -4 $L/n8_finish.log 2>/dev/null | cut -c1-100
