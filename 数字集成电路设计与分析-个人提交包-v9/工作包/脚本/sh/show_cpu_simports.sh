#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
echo "== sim ports =="
awk '/^module sim /{f=1} f{print} /^\);/{if(f)exit}' "$G/sim.v" | cut -c1-200 | head -80
echo "== sim_header =="
cat "$G/sim_header.h"
echo "== Vsim.h ports (if any) =="
ls "$G/obj_dir" | head
echo "== cpu log samples =="
head -3 /mnt/c/1/course-plan/run/logs/cpuonly-o2b.log | cut -c1-200
grep -c 'STUDENT_CPU ordinal' /mnt/c/1/course-plan/run/logs/cpuonly-o2b.log
