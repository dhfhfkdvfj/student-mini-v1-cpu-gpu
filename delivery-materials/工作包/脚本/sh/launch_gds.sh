#!/usr/bin/env bash
# 重新生成 klayout.lyt（确保 lef-files 齐全）+ 重出 GDS（补 via），脱离式并记录日志。
set -u
F=/home/h18/orfs/flow
DC=$F/designs/sky130hd/cpu_accel/config.mk
LOG=/mnt/c/1/course-plan/run/logs/gds_run.log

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
  echo \"[\$(date +%H:%M:%S)] BEGIN regenerate gds\" >> $LOG
  make DESIGN_CONFIG=$DC do-klayout >> $LOG 2>&1
  make DESIGN_CONFIG=$DC force-gds >> $LOG 2>&1
  echo \"[\$(date +%H:%M:%S)] END force-gds rc=\$?\" >> $LOG" > /dev/null 2>&1 < /dev/null &
sleep 25
grep -E 'BEGIN|Invalid via name|KLayout|ERROR' "$LOG" | tail -4 | cut -c1-110
ps -eo pid,etime,rss,cmd | grep -E 'def2stream' | grep -v grep | cut -c1-80
