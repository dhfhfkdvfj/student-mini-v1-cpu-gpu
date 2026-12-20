#!/usr/bin/env bash
# Launch global route (5_1_grt) with incremental repair skipped (design is not
# timing-closable at 10 ns; the repair loop does not converge and thrashes).
set -u
F=/home/h18/orfs/flow
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export SKIP_INCREMENTAL_REPAIR=1
export RECOVER_POWER=0
export DESIGN_CONFIG=$F/designs/sky130hd/cpu_accel/config.mk
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export P3_FANOUT_LIMIT=12

cd "$F" || exit 1
ls -la --time-style=+%H:%M results/sky130hd/sim/base/4_cts.odb
echo "[$(date +%H:%M:%S)] launching GRT (SKIP_INCREMENTAL_REPAIR=1)"
setsid nohup bash -c "nice -n 5 make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_1_grt > /mnt/c/1/course-plan/run/logs/grt.log 2>&1" \
  >/dev/null 2>&1 < /dev/null &
sleep 5
ps -eo pid,args | grep -E 'do-5_1_grt|global_route' | grep -v grep | head -3
