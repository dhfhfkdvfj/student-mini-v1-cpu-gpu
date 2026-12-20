#!/usr/bin/env bash
set -u
cd /home/h18/rom-bank-opt
for d in opt2/bank_*; do
  n=$(basename "$d")
  s=$(find "$d" -name '6_report.json' 2>/dev/null | wc -l)
  l=$(find "$d" -name '5_2_route.log' 2>/dev/null | head -1)
  last=""
  if [ -n "$l" ]; then last=$(tail -1 "$l" | cut -c1-80); fi
  echo "$n done=$s $last"
done
echo '--- procs'
ps -eo pid,etime,pcpu,args | grep -E 'openroad|yosys' | grep -v grep | sed 's#/home/h18/rom-bank-opt/opt2/##' | cut -c1-150
