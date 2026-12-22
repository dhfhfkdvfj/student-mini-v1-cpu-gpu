#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
grep -n 'readmemh\|readmemb' $G/sim.v | head -5
grep -n 'reg \[.*\] mem\[' $G/sim.v | head -5
grep -n 'module mem\|module.*rom' $G/sim.v | head -5
grep -c 'initial' $G/sim.v
ls -la $G/../software/bios/ 2>/dev/null | head -5
find $G/.. -name '*.bin' | head -5
