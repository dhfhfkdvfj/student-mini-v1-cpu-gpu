#!/bin/bash
CDL=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{for(i=1;i<=NF;i++){if(i<=6||i>=NF-3) printf "%s ", $i}; print ""; exit}' "$CDL"
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{n=NF-2; print "pin_count_est", n; exit}' "$CDL"
grep -c 'descriptor_i\[234\]' "$CDL"
grep -o 'descriptor_i\[234\][^ ]*' "$CDL" | head -3
