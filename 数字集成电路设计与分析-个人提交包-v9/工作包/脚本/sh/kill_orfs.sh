#!/usr/bin/env bash
# Stop the ORFS global-route job that is thrashing in swap, then report memory.
set -u
pkill -9 -f orfs_chain.sh 2>/dev/null
pkill -9 -f orfs_chain_serial 2>/dev/null
sleep 1
for pid in $(pgrep -f 'run_step.tcl -metrics ./logs/sky130hd/sim/base/5_1_grt.json'); do
    kill -9 "$pid" 2>/dev/null
done
for pid in $(pgrep -f 'make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk do-5_1_grt'); do
    kill -9 "$pid" 2>/dev/null
done
sleep 4
echo "== remaining"
pgrep -af 'openroa[d]|5_1_gr[t]' | head -5
echo "== mem"
free -m
echo "== swap"
swapon --show
