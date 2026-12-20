#!/usr/bin/env bash
# Deep probe of the running OpenROAD step: CPU, memory, I/O counters.
set -u
PID=$(pgrep -x openroad | head -1)
echo "time=$(date +%H:%M:%S) pid=$PID"
if [ -n "$PID" ]; then
  awk '/State|VmRSS|VmSwap|Threads/ {printf "%s ", $0} END {print ""}' /proc/"$PID"/status
  awk '{print "io:", $0}' /proc/"$PID"/io
  ls -la /proc/"$PID"/fd 2>/dev/null | grep -E 'odb|log' | head -5
else
  echo "no openroad process"
fi
echo "--- results dir odb/tmp"
ls -la /home/h18/orfs/flow/results/sky130hd/sim/base/ | grep -E '\.odb|\.tmp' | tail -6
echo "--- free"
free -m | sed -n 2p
