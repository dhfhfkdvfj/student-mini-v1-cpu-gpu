#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== GRT rpt (N1) =="
grep -aE 'Design area|utilization|Total congestion|Min resource|Total wirelength|congestion iterations' "$R/5_global_route.rpt" | head -8
echo "== run log N1 =="
grep -aE 'Design area|utilization' "$L/5_1_grt.log" | tail -4
echo "== DRT-0199 both iters =="
grep -a 'DRT-0199' "$L/5_2_route_n1core.log"
echo "== odb size =="
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/5_2_route_n1core.odb | awk '{print $5, $6, $7, $8}'
