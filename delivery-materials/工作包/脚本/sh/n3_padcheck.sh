#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== N3 dp log padding/area =="
grep -aiE 'padding|Design area|utilization|Detailed placement' "$L/3_5_place_dp.log" | head -8 | cut -c1-110
echo "== N3 grt utilization =="
grep -aiE 'Design area|utilization' "$L/5_1_grt.log" | head -4 | cut -c1-110
echo "== config =="
grep -n 'CELL_PAD\|PLACE_DENSITY' /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
