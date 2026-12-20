#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
echo "== files =="
ls -l $G | head
echo "== sim.v rom/readmem =="
grep -n 'readmemh\|sim_rom\|rom' $G/sim.v | head -20
echo "== sim_rom.init head =="
head -2 $G/sim_rom.init
wc -l $G/sim_rom.init
echo "== netlist rom check =="
F=/home/h18/orfs/flow/results/sky130hd/cpu_accel/base/6_final.v
ls -l $F 2>/dev/null
grep -c 'readmemh' $F 2>/dev/null
grep -c 'initial' $F 2>/dev/null
