#!/usr/bin/env bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
echo "== sim.v dram/mem module instantiations"
grep -n 'dram\|mem_' "$G/sim.v" | grep -i 'module\|u_dram\|u_mem\|#' | head -20
echo "== sim.v parameters mentioning size"
grep -n '#(' "$G/sim.v" | head
grep -nE '\b(MEM|RAM|SIZE|ADDR)[A-Z_]*\b *=' "$G/sim.v" | head -20
echo "== obj_dir memory model files"
ls "$G/obj_dir" | grep -i 'mem\|dram\|sdram' | head
grep -rn 'MEM_SIZE\|mem_size\|0x2dd280\|3002752\|187672' "$G/obj_dir"/*.cpp 2>/dev/null | head -10
echo "== Vsim strings for memory size"
strings -a "$G/obj_dir/Vsim" 2>/dev/null | grep -i 'mem_size\|dram\|0x40000000' | head -10
echo "== readmemh in sim.v"
grep -n 'readmemh' "$G/sim.v" | head
