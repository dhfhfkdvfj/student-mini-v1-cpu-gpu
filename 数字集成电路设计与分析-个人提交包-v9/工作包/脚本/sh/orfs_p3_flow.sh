#!/usr/bin/env bash
# Run ORFS flow stage(s) for the P3 accelerator design.
# usage: orfs_p3_flow.sh <targets...>
set -e
D=/home/h18/orfs/flow/designs/sky130hd/p3_actcache
cmp -s /mnt/c/1/course-plan/run/wp3-p3/orfs-config.mk "$D/config.mk" || cp /mnt/c/1/course-plan/run/wp3-p3/orfs-config.mk "$D/config.mk"
cmp -s /mnt/c/1/course-plan/run/wp3-p3/orfs-constraint.sdc "$D/constraint.sdc" || cp /mnt/c/1/course-plan/run/wp3-p3/orfs-constraint.sdc "$D/constraint.sdc"
cd /home/h18/orfs/flow
export YOSYS_EXE=/usr/bin/yosys
export OPENROAD_EXE=/opt/or/bin/openroad
export OPENSTA_EXE=/opt/or/bin/sta
export GLOBAL_CONNECT_TCL=/mnt/c/1/course-plan/run/wp3-p3/global_connect_shim.tcl
# Skip expensive repair_timing passes: the design is timing-infeasible at 10 ns
# (461 ns critical path), so repair only burns hours and finds nothing.
export SKIP_FLOORPLAN_REPAIR_TIMING=${SKIP_FLOORPLAN_REPAIR_TIMING:-1}
# Post-CTS repair at -450 ns violations never converges; skip the churn.
export SKIP_CTS_REPAIR_TIMING=1
export RECOVER_POWER=0
export SKIP_ANTENNA_REPAIR=1
export SETUP_SLACK_MARGIN=
export HOLD_SLACK_MARGIN=
export TNS_END_PERCENT=
export SETUP_MOVE_SEQUENCE=
export SETUP_REPAIR_PHASES=
export SKIP_LAST_GASP=
export SKIP_VT_SWAP=
export SKIP_CRIT_VT_SWAP=
export MATCH_CELL_FOOTPRINT=
make DESIGN_CONFIG=./designs/sky130hd/p3_actcache/config.mk "$@" 2>&1 | tail -30
