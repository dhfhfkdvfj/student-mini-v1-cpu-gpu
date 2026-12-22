#!/usr/bin/env bash
set -u
R=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== time $(date +%H:%M:%S) uptime: $(uptime -p)"
echo "== mem"; free -g | head -2
echo "== heavy procs"
ps -eo pid,etime,pcpu,rss,comm,args --sort=-rss | grep -E "yosys|openroad|verilator|Vsim|make" | grep -v grep | head -8
echo "== pnr2.log tail"
tail -3 /tmp/pnr2.log 2>/dev/null
echo "== results"
ls -la --time-style=+%m-%d_%H:%M "$R" 2>/dev/null | head -20
