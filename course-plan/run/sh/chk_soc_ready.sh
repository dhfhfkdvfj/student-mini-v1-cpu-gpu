#!/bin/bash
C=/mnt/c/1/course-plan
echo "== n4e log tail"
tail -4 $C/run/logs/n4e_resume.log
echo "== procs"
pgrep -af 'openroad|klayout|n4e_block' | head -6
echo "== drc/lvs results"
ls -l --time-style=+%H:%M /home/h18/orfs/flow/reports/sky130hd/p3_actcache_cur_unb/base/ 2>/dev/null | head
echo "== mem"
free -m | head -3
echo "== soc netlist"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
