#!/bin/bash
CDL=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl
grep -n -i "^\.SUBCKT p3_dma_operator_actcache_pow2" "$CDL" | head -3
grep -n -i "^\.SUBCKT p3_dma_operator_actcache_pow2" "$CDL" | head -1 | cut -c1-600
awk '/^\.SUBCKT p3_dma_operator_actcache_pow2/{print; exit}' "$CDL" | tr ' ' '\n' | head -30
