#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
yosys -p "read_verilog -sv shared/rtl/litex_p123_actcache_top.sv; ls" 2>&1 | sed -n '1,40p'
