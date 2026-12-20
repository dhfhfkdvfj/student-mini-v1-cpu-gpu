#!/usr/bin/env bash
set -e
cp /mnt/c/1/course-plan/run/wp3-p3/p3_fanout_eco.tcl /home/h18/orfs/flow/designs/sky130hd/p3_actcache/p3_fanout_eco.tcl
rm -f /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/5_1_grt.* \
      /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/5_2_route.* \
      /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/5_3_fillcell.* \
      /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_* \
      /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/5_* \
      /home/h18/orfs/flow/reports/sky130hd/p3_actcache/base/6_* \
      /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/route.guide
echo "cleaned; starting route+finish"
