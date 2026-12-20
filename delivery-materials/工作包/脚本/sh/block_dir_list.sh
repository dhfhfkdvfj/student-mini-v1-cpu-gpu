#!/bin/bash
d=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur/base
echo "== $d"
ls -l $d 2>/dev/null | awk '{print $5, $6, $7, $8, $9}' | head -30
echo "== find block v/def/gds"
find /home/h18/orfs/flow/results/sky130hd -maxdepth 3 -name '6_final.*' -printf '%s %p\n' 2>/dev/null | head -20
find /home/h18/orfs/flow/results/sky130hd -maxdepth 3 -name '*.gds' -printf '%s %p\n' 2>/dev/null | head
