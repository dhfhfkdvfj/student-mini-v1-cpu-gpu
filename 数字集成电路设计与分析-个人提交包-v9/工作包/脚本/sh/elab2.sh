#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd $S
FILES=$(ls shared/rtl/*.sv | grep -v "silu_q11_sync\|p3_dma_operator_b13\|litex_p123" | tr '\n' ' ')
yosys -p "read_verilog -sv $FILES shared/rtl/litex_p123_actcache_top.sv shared/rtl/p3_dma_operator_actcache.sv; ls" 2>&1 | grep -iE "error|litex_p123_actcache_top" | head -10
