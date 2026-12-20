#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
ls -l "$L/5_2_route_n1core.log" "$L/5_2_route.log" 2>&1 | cut -c1-95
echo "--- DRT-0199 count in n1core:"
grep -ac 'DRT-0199' "$L/5_2_route_n1core.log"
echo "--- last DRT-0199 lines:"
grep -a 'DRT-0199' "$L/5_2_route.log" | tail -2
echo "--- run tool:"
python3 /mnt/c/1/course-plan/run/py/drt_totals.py "$L/5_2_route.log" "$L/5_2_route_n1core.log" 2>&1 | head -4
