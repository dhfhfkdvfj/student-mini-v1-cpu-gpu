#!/usr/bin/env bash
# DRC 硬啃：96GB swap 脱离式跑 force-drc，日志落 C 盘。
set -u
F=/home/h18/orfs/flow
DC=$F/designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/drc_grind.log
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
rm -f /mnt/c/1/course-plan/run/logs/drc_grind.log
setsid nohup bash -c "
  setsid nohup bash $SH/watch_mem2.sh > /dev/null 2>&1 < /dev/null &
  echo \"[\$(date +%H:%M:%S)] BEGIN force-drc (grind, 96G swap)\" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$DC force-drc >> $LOG 2>&1
  rc=\$?
  echo \"[\$(date +%H:%M:%S)] END force-drc rc=\$rc\" >> $LOG
  pkill -f watch_mem2.sh" > /dev/null 2>&1 < /dev/null &
sleep 3
echo launched
