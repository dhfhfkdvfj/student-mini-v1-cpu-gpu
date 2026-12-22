#!/bin/bash
cd /home/h18/orfs/flow
echo "--- calls"
grep -n 'converge_merge\|merge_parallel_series_stacks\|split_gates\|deck\.align\|deck\.max_res\|deck\.min_caps\|deck\.same_circuits\|return deck\.compare' platforms/sky130hd/lvs/sky130hd_lvs.py | head -30
echo "--- lvs tail"
tail -40 platforms/sky130hd/lvs/sky130hd_lvs.py
