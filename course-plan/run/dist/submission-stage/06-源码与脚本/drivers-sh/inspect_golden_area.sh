#!/bin/bash
set -u
echo "== check_vs_golden =="
head -30 /mnt/c/1/course-plan/run/py/check_vs_golden.py
echo "== run it =="
python3 /mnt/c/1/course-plan/run/py/check_vs_golden.py 2>&1 | tail -20
echo "== area/cells in reports =="
grep -rn "Design area\|Number of cells\|Total cell area" /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null | head -5
grep -rn "Design area" /home/h18/orfs/flow/logs/sky130hd/sim/base/*.log 2>/dev/null | tail -3
ls -l /home/h18/orfs/flow/reports/sky130hd/sim/base/ | head -20
