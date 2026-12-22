#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run/wp3-p3/pipe
V=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
rm -rf obj_dir
$V --cc --exe --build -O2 -Wno-fatal --top-module q22_requantize_int8_pow2 \
  q22_requantize_int8_pow2.sv tb_q22_pow2.cpp -Mdir obj_dir -o tb_q22_pow2 >/tmp/q22p2_vlt.log 2>&1 || { tail -20 /tmp/q22p2_vlt.log; exit 1; }
./obj_dir/tb_q22_pow2
