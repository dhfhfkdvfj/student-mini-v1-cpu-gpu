#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/p3_actcache/base
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
ls -t "$L" | head -3
echo ---
newest=$(ls -t "$L"/*.log | head -1)
echo "$newest"
tail -5 "$newest"
echo ---
ls -lt "$R"/*.odb | head -3
