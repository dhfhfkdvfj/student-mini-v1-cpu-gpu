#!/usr/bin/env bash
ls -1 /home/h18/orfs/flow/results/sky130hd/sim/base/ 2>/dev/null | sort
echo ---
tail -4 /home/h18/orfs/flow/logs/sky130hd/sim/base/4_1_cts.log 2>/dev/null
tail -2 /home/h18/orfs/flow/logs/sky130hd/sim/base/5_1_grt.log 2>/dev/null
