#!/usr/bin/env bash
# LVS 结束后再跑 DRC（顺序执行，避免同时吃内存）。
set -u
F=/home/h18/orfs/flow
DC=$F/designs/sky130hd/cpu_accel/config.mk
L=/mnt/c/1/course-plan/run/logs/drc_lvs_run.log
LOG=/mnt/c/1/course-plan/run/logs/drc_after_lvs.log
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
setsid nohup bash -c "
  for i in \$(seq 1 240); do
    if grep -q 'END force-lvs' $L; then break; fi
    sleep 30
  done
  echo \"[\$(date +%H:%M:%S)] LVS finished (or timeout), start DRC\" >> $LOG
  setsid nohup bash $SH/watch_mem.sh > /dev/null 2>&1 < /dev/null &
  echo \"[\$(date +%H:%M:%S)] BEGIN force-drc\" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$DC force-drc >> $LOG 2>&1
  echo \"[\$(date +%H:%M:%S)] END force-drc rc=\$?\" >> $LOG
  pkill -f watch_mem.sh" > /dev/null 2>&1 < /dev/null &
sleep 5
echo watcher-queued
