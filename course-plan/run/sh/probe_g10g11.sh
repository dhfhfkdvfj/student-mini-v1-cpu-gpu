#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
cd /home/h18/orfs/flow || exit 1
ls -l results/sky130hd/sim/base/6_final.def 2>/dev/null | cut -c1-90
cp -f /mnt/c/1/course-plan/run/wp5-cpu/probe_g10_g11.tcl /tmp/probe_g10_g11.tcl
echo "=== probe g10/g11 $(date +%H:%M:%S) ===" > $L/g10g11.log
timeout 900 /opt/ord/bin/openroad -exit -no_init -threads 2 -no_splash /tmp/probe_g10_g11.tcl >> $L/g10g11.log 2>&1
echo "rc=$?" >> $L/g10g11.log
grep -E 'PROBE|ERROR|antenna' $L/g10g11.log | tail -12 | cut -c1-110
