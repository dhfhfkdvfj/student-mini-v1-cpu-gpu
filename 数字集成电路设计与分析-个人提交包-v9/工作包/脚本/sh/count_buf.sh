#!/usr/bin/env bash
set -e
O=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
echo "== v instances =="
grep -o 'sky130_fd_sc_hd__buf_1 ' "$R/6_final.v" | wc -l
echo "== cdl X lines total =="
grep -c '^X' "$O" || true
echo "== cdl buf_1 lines =="
grep -ci 'sky130_fd_sc_hd__buf_1' "$O" || true
echo "== cdl subckt defs =="
grep -c '^\.SUBCKT' "$O" || true
echo "== top-level buf_1 instances =="
awk 'BEGIN{IGNORECASE=0} /^\.SUBCKT P3_DMA_OPERATOR_ACTCACHE_POW2/{f=1;next} /^\.ENDS/{f=0} f' "$O" | grep -ci 'sky130_fd_sc_hd__buf_1' || true
