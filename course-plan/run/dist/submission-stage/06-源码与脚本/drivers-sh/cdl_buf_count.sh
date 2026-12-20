#!/usr/bin/env bash
set -e
O=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl
R=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
echo "== v instance lines =="
grep -c '^ *sky130_fd_sc_hd__buf_1 ' "$R/6_final.v" || true
echo "== v all mentions =="
grep -c 'sky130_fd_sc_hd__buf_1' "$R/6_final.v" || true
echo "== cdl top-block buf_1 X lines =="
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{f=1;next} /^\.ENDS/{f=0} f && /^X/ && /buf_1/' "$O" | wc -l
echo "== cdl duplicate X names in top block =="
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{f=1;next} /^\.ENDS/{f=0} f && /^X/' "$O" | awk '{print $1}' | sort | uniq -d | head
echo "== cdl top X total =="
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{f=1;next} /^\.ENDS/{f=0} f && /^X/' "$O" | wc -l
