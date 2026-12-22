#!/usr/bin/env bash
# 脱离式启动 DRC + 内存采样器。
set -u
F=/home/h18/orfs/flow
DC=$F/designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/drc_run.log
SH=/mnt/c/1/course-plan/run/sh

export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_ANTENNA_REPAIR_POST_DRT=1
export SKIP_INCREMENTAL_REPAIR=1
export DETAILED_ROUTE_END_ITERATION=1
export RECOVER_POWER=0
export LEC_CHECK=0
export SEC_CHECK=0
export PWR_NETS_VOLTAGES=
export GND_NETS_VOLTAGES=
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl

cd "$F" || exit 1
setsid nohup bash "$SH/watch_mem.sh" > /dev/null 2>&1 < /dev/null &
setsid nohup bash -c "echo \"[\$(date +%H:%M:%S)] BEGIN force-drc\" >> $LOG; nice -n 5 make DESIGN_CONFIG=$DC force-drc >> $LOG 2>&1; echo \"[\$(date +%H:%M:%S)] END force-drc rc=\$?\" >> $LOG" > /dev/null 2>&1 < /dev/null &
sleep 25
tail -3 "$LOG" | cut -c1-110
ps -eo pid,etime,rss,cmd | grep -E 'klayout_drc|make DESIGN' | grep -v grep | cut -c1-85
free -m | sed -n '2,3p'
