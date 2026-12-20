#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow/results/sky130hd/sim/base
for p in rom_grain sram_grain data_mem_grain mem_1_grain mem_2_grain storage_grain; do
  printf '%s ' "$p"
  grep -c "$p" 6_final.v || true
done
echo "--- big sram-ish names ---"
grep -oE '\\[A-Za-z_0-9]*_(rom|sram|mem_?[0-9]*)_grain[0-9]+' 6_final.v | sed 's/\[.*//' | sort -u | head -20
