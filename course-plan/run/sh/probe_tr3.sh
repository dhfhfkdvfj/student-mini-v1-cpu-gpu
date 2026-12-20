#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
ls -la "$W/port-trace.txt" 2>/dev/null
tail -c 400 "$W/port-trace.txt" | tail -3
grep -c '^E ' "$W/port-trace.txt" || true
ps -eo pid,pcpu,etime,cmd | grep Vsim | grep -v grep | head -2
