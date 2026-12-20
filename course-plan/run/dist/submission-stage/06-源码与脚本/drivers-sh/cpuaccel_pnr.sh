#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export OPENSTA_EXE=/opt/or/bin/sta
export SKIP_FLOORPLAN_REPAIR_TIMING=1
export SKIP_CTS_REPAIR_TIMING=1
export SKIP_ANTENNA_REPAIR=1
export RECOVER_POWER=0
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
export P3_FANOUT_LIMIT=12
make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk floorplan place cts 5_1_grt
echo "PNR_EXIT=$?"
