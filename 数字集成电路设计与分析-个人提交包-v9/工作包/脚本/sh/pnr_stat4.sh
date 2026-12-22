#!/usr/bin/env bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
ls -lt $L | head -5
echo ---
tail -6 $L/4_1_cts.log 2>/dev/null || echo "no cts log"
echo ---
ps -eo etime,args | grep '[o]penroad' | head -3
