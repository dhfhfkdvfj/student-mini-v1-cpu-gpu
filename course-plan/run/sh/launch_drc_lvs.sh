#!/usr/bin/env bash
# 等 GDS 重出完成后，串行跑 DRC → LVS（两者都吃内存，绝不能并行）。
set -u
F=/home/h18/orfs/flow
DC=$F/designs/sky130hd/cpu_accel/config.mk
GLOG=/mnt/c/1/course-plan/run/logs/gds_run.log
LOG=/mnt/c/1/course-plan/run/logs/drc_lvs_run.log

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
  # 1) 等 GDS 重出结束
  for i in \$(seq 1 360); do
    grep -q 'END force-gds' $GLOG && break
    sleep 30
  done
  echo \"[\$(date +%H:%M:%S)] GDS done; vias=\$(grep -ac 'VIA_L1M1' results/sky130hd/sim/base/6_final.gds)\" >> $LOG

  # 2) DRC
  echo \"[\$(date +%H:%M:%S)] BEGIN force-drc\" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$DC force-drc >> $LOG 2>&1
  echo \"[\$(date +%H:%M:%S)] END force-drc rc=\$?\" >> $LOG

  # 3) LVS
  echo \"[\$(date +%H:%M:%S)] BEGIN force-lvs\" >> $LOG
  nice -n 5 make DESIGN_CONFIG=$DC force-lvs >> $LOG 2>&1
  echo \"[\$(date +%H:%M:%S)] END force-lvs rc=\$?\" >> $LOG" > /dev/null 2>&1 < /dev/null &

sleep 15
tail -2 "$LOG" 2>/dev/null | cut -c1-100
ps -eo pid,etime,rss,cmd | grep -E 'def2stream|klayout_(drc|lvs)' | grep -v grep | cut -c1-80
