#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
grep -n 'reg \[[0-9]*:0\] rom\[\|reg \[[0-9]*:0\] sram\[' $G/sim.v | head
grep -n '^module mem\|^module sram\|^module rom' $G/sim.v | head
awk 'NR>=9700 && NR<=9800' $G/sim.v | grep -n 'module\|input\|output' | head -30
