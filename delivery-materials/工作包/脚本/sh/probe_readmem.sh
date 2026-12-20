#!/bin/bash
cd /home/h18/orfs/flow || exit 1
echo "== synth logs =="
ls -l results/sky130hd/cpu_accel/base/1_1_yosys.log 2>/dev/null
echo "== readmem mentions =="
grep -i -n 'readmem' results/sky130hd/cpu_accel/base/1_1_yosys.log 2>/dev/null | head -10
echo "== cant open =="
grep -i -n "can.t open\|No such file" results/sky130hd/cpu_accel/base/1_1_yosys.log 2>/dev/null | head -10
echo "== sim.v readmemh =="
for f in /mnt/c/1/course-plan/run/gateware/sim.v /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gateware/sim.v; do
  if [ -f "$f" ]; then echo "file $f"; grep -c 'readmemh' "$f"; grep -o '\$readmemh( *"[^"]*"' "$f" | head -5; fi
done
echo "== mem files =="
ls -l /mnt/c/1/course-plan/run/gateware/*.init /mnt/c/1/course-plan/run/gateware/*.mem 2>/dev/null | head
