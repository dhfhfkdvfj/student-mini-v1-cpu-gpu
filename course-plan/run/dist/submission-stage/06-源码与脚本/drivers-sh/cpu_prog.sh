#!/usr/bin/env bash
# Check whether openroad PID is consuming CPU (progress) or spinning idle.
set -u
P=${1:-479}
[ -r /proc/$P/stat ] || { echo "no pid $P"; exit 1; }
read -r a < <(sed -e 's/^.*) //' /proc/$P/stat | cut -d' ' -f12-13 | tr ' ' '\n' | head -1)
u1=$(awk '{print $14+$15}' /proc/$P/stat)
t1=$(date +%s)
sleep 25
u2=$(awk '{print $14+$15}' /proc/$P/stat)
t2=$(date +%s)
echo "cpu_ticks $u1 -> $u2  (delta $((u2-u1)) ticks over $((t2-t1))s, 100 ticks=1s)"
echo "wchan=$(cat /proc/$P/wchan 2>/dev/null)"
echo "last_report_write=$(stat -c %y /home/h18/orfs/flow/reports/sky130hd/sim/base/5_global_route.rpt)"
