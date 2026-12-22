#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== time $(date +%H:%M:%S) uptime: $(uptime -p)"
ls -l "$G/software/bios/bios.bin" "$G/gateware/sim_rom.init" "$G/gateware/obj_dir/Vsim" 2>&1
echo "== Vsim strings"
strings -a "$G/gateware/obj_dir/Vsim" 2>/dev/null | grep -m1 -o 'ACCEL_SELECT.*' | cut -c1-40
strings -a "$G/gateware/obj_dir/Vsim" 2>/dev/null | grep -m1 -o 'ACCEL_DEBUG.*' | cut -c1-80
echo "== procs"
ps -eo pid,etime,args | grep -E 'obj_dir/Vsi[m]|accel_cycle[0-9]|openroa[d]' | head -4
echo "== mem"
free -g | head -2
echo "== tmp"
ls -l /tmp/*.log /tmp/*.out 2>/dev/null | tail -5
