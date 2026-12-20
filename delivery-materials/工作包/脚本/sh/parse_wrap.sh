#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd $S
yosys -p "read_verilog -sv shared/rtl/litex_p123_actcache_top.sv" 2>&1 | tail -20
