#!/usr/bin/env bash
# Show the tail of the active stage tmp log (report-metrics progress).
set -u
L=$(ls -t /home/h18/orfs/flow/logs/sky130hd/sim/base/*.tmp.log 2>/dev/null | head -1)
echo "log: $L"
tail -5 "$L" | cut -c1-110
echo "---"
ps -eo pid,etimes,pcpu,rss,args | grep -E '/opt/ord/bin/openroad' | grep -v grep | head -2
free -m | sed -n 2p
