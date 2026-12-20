#!/bin/bash
for d in p3_actcache_cur p3_actcache p3_actcache_pad2 p3_actcache_lo p3_actcache_unb; do
  echo "== $d"
  ls -l /home/h18/orfs/flow/results/sky130hd/$d/base/6_final.v \
        /home/h18/orfs/flow/results/sky130hd/$d/base/6_final.odb \
        /home/h18/orfs/flow/results/sky130hd/$d/base/5_2_route.odb 2>/dev/null | awk '{print $5, $9}'
done
echo "== designs available"
ls /home/h18/orfs/flow/designs/sky130hd/
