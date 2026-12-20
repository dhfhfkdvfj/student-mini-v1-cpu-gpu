#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
R=/home/h18/orfs/flow/results/sky130hd/sim/base
LOG=/mnt/c/1/course-plan/run/logs/dens022_tail.log
echo "== tail log (last 6) =="; tail -6 $LOG | cut -c1-95
echo "== report log =="; ls -la --time-style=+%H:%M $L/6_report.log $L/6_report.tmp.log 2>/dev/null | sed 's/  */ /g' | cut -d' ' -f5,6,7
echo "== procs =="; pgrep -ax openroad | head -2 | cut -c1-90; pgrep -af 'dens022_tail|serial.sh' | head -3 | cut -c1-70
echo "== final files =="; ls -la --time-style=+%H:%M $R/6_final.odb $R/6_final.spef 2>/dev/null | sed 's/  */ /g' | cut -d' ' -f5,6,7
echo "== qor summary =="
grep -aE 'Critical path target clock|Design area|Total +[0-9]' /home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt 2>/dev/null | tail -4 | cut -c1-90
date +%H:%M:%S
