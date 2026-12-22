#!/usr/bin/env bash
set -u
F=/home/h18/orfs/flow/designs/sky130hd/sim/config.mk
echo "== $F =="
cat "$F"
echo "== lib verilog models =="
ls /home/h18/orfs/flow/platforms/sky130hd/verilog 2>/dev/null | head
find /home/h18/orfs/flow/platforms/sky130hd -maxdepth 2 -name 'sky130_fd_sc_hd*.v' 2>/dev/null | head
echo "== obj_dir main =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/obj_dir | head -20
