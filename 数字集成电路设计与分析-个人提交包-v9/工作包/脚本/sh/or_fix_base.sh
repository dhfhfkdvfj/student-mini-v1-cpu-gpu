#!/usr/bin/env bash
set -e
B=/home/h18/openram/technology/sky130
S=/home/h18/pdk/sky130_fd_bd_sram/cells
n=0
for f in "$S"/*/*.base.spice; do
  b=$(basename "$f" .base.spice)
  cp -f "$f" "$B/sp_lib/$b.sp"
  n=$((n+1))
done
echo "base overrides: $n"
head -20 "$B/sp_lib/sky130_fd_bd_sram__openram_dff.sp" | tail -3
