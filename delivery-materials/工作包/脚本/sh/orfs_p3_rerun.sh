#!/bin/bash
# Full ORFS re-run on the pipelined P3 netlist (global route + finish via fallback).
set -e
D=/home/h18/orfs/flow
rm -rf "$D/results/sky130hd/p3_actcache" "$D/logs/sky130hd/p3_actcache"
bash /mnt/c/1/course-plan/run/sh/orfs_p3_flow.sh synth floorplan place cts 5_1_grt
cp "$D/results/sky130hd/p3_actcache/base/5_1_grt.odb" "$D/results/sky130hd/p3_actcache/base/5_route.odb"
cp "$D/results/sky130hd/p3_actcache/base/5_1_grt.sdc" "$D/results/sky130hd/p3_actcache/base/5_route.sdc"
SKIP_DETAILED_ROUTE=1 bash /mnt/c/1/course-plan/run/sh/orfs_p3_flow.sh do-6_1_fill do-6_report
echo ORFS_DONE
