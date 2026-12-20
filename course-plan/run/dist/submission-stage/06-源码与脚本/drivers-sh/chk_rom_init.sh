#!/bin/bash
B=/home/h18/orfs/flow/results/sky130hd/sim/base
for f in $B/1_2_yosys.v $B/1_synth.v $B/6_final.v; do
  echo "== $f"
  ls -l $f 2>/dev/null | awk '{print $5}'
  echo "readmemh=$(grep -c 'readmemh' $f 2>/dev/null) initial=$(grep -c 'initial' $f 2>/dev/null)"
done
echo "== gateware sim.v"
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gateware/sim.v 2>/dev/null | awk '{print $5}'
grep -c 'readmemh' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gateware/sim.v 2>/dev/null
grep -m2 -n 'readmemh' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gateware/sim.v 2>/dev/null
