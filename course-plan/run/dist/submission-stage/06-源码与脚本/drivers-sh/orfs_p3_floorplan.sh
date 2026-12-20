#!/usr/bin/env bash
# Run ORFS floorplan for the P3 accelerator design (10 ns constraint, sky130hd).
set -e
D=/home/h18/orfs/flow/designs/sky130hd/p3_actcache
cp /mnt/c/1/course-plan/run/wp3-p3/orfs-config.mk "$D/config.mk"
cp /mnt/c/1/course-plan/run/wp3-p3/orfs-constraint.sdc "$D/constraint.sdc"
cd /home/h18/orfs/flow
export YOSYS_EXE=/usr/bin/yosys
export OPENROAD_EXE=/opt/or/bin/openroad
export OPENSTA_EXE=/opt/or/bin/sta
make DESIGN_CONFIG=./designs/sky130hd/p3_actcache/config.mk floorplan 2>&1 | tail -25
