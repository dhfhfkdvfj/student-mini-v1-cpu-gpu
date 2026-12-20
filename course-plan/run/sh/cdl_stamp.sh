#!/usr/bin/env bash
set -e
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
O=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base
ls -l --time-style=+%H:%M:%S "$R/6_final.v" "$R/6_final.gds" "$R/6_final.def" "$R/6_final.spef" "$O/6_final_concat.cdl" 2>/dev/null
echo "--- cdl target in Makefile ---"
grep -n "cdl" /home/h18/orfs/flow/Makefile | head -10
