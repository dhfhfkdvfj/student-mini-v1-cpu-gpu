#!/usr/bin/env bash
set -u
cat /home/h18/orfs/flow/scripts/cdl.tcl
echo "== find write_cdl usage"
grep -rn "write_cdl" /home/h18/orfs/flow/scripts | head -20
echo "== gpu lef list"
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for q in q0 q1 q2 q3; do
  ls -la $S/../physical/gpu/vortex_physical_top_$q/abstract/ | head -8
done
