#!/bin/bash
# Build + run Verilator tb for the multi-cycle q22 requantizer.
set -e
cd /mnt/c/1/course-plan/run/wp3-p3/pipe
V=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
rm -rf obj_dir
$V --cc --exe --build -O2 -Wno-fatal --top-module q22_requantize_int8_multicycle \
  q22_requantize_int8_multicycle.sv tb_q22.cpp -Mdir obj_dir -o tb_q22 >/tmp/q22_vlt.log 2>&1 || { tail -20 /tmp/q22_vlt.log; exit 1; }
./obj_dir/tb_q22
