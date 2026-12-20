#!/usr/bin/env bash
set -u
echo "=== our cpu1000-soc sim.v module head"
head -40 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware/sim.v | cut -c1-200
echo "=== module list"
grep -n '^module' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware/sim.v | head
echo "=== physical top ports"
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz | sed -n '1,40p' | cut -c1-200
echo "=== course cpu-only-soc sim.v module head"
head -20 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-only-soc/gateware/sim.v | cut -c1-200
echo "=== dirs"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini | head -50
