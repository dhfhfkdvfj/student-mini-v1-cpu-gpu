#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== tail =="
tail -4 "$L/5_2_route.tmp.log" | cut -c1-100
echo "== size/mtime =="
ls -l --time-style=+%H:%M:%S "$L/5_2_route.tmp.log" | awk '{print $5, $6, $7}'
echo "== proc =="
ps -o pid,etime,rss,pcpu,cmd -C openroad 2>/dev/null | head -3
echo "== mem =="
free -m | sed -n 2,3p
