#!/bin/bash
F=/home/h18/orfs/flow
echo "== p3_actcache design =="
ls -l "$F/designs/sky130hd/p3_actcache/" 2>/dev/null | cut -c1-90
echo "== p3_actcache results =="
ls -l "$F/results/sky130hd/p3_actcache/base/" 2>/dev/null | awk '{print $5, $6, $7, $8}' | tail -12
echo "== any gds under results =="
find "$F/results" -name '*.gds' -printf '%s %p\n' 2>/dev/null | head -6
echo "== q22_pow2 =="
ls -l "$F/results/sky130hd/q22_pow2/base/" 2>/dev/null | awk '{print $5, $6, $7, $8}' | tail -6
