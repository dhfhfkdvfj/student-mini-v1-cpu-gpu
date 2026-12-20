#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu
echo "== build scripts =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head
echo "== top module of cpu1000-soc sim.v =="
grep -n '^module ' sources/build/student-mini/cpu1000-soc/gateware/sim.v | head
echo "== ports of sim =="
awk '/^module sim\(/{f=1} f{print} f&&/\);/{exit}' sources/build/student-mini/cpu1000-soc/gateware/sim.v | head -60
echo "== our build script refs =="
grep -rn "coursesimsoc\|cpu1000\|combined-cpu-v2" /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py /mnt/c/1/course-plan/run/py/build_soc_cpu_only.py 2>/dev/null | head -20
echo "== cpu1000-soc dir =="
ls sources/build/student-mini/cpu1000-soc/ | head -20
