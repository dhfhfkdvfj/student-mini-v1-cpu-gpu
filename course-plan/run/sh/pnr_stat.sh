#!/usr/bin/env bash
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/ 2>/dev/null | tail -6
echo ---
tail -3 /home/h18/orfs/flow/logs/sky130hd/sim/base/6_1_fill.log 2>/dev/null
tail -2 /home/h18/orfs/flow/logs/sky130hd/sim/base/5_1_grt.log 2>/dev/null
