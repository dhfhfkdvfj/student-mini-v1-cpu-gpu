#!/bin/bash
R=/home/h18/orfs/flow/results/sky130hd/sim/base
L=/mnt/c/1/course-plan/run/logs/grt_clean.log
echo "grt_clean log lines: $(wc -l < $L)"
grep -aE 'GRT_CLEAN|end make rc|5_1_grt.odb' $L | tail -4
grep -aE 'Total congestion|Bottleneck|Wire length' $L | tail -6
ls -l $R/5_1_grt.odb $R/5_1_grt.sdc $R/route.guide 2>&1 | awk '{print $5, $6, $7, $8, $9}'
