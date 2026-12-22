#!/bin/bash
V=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
echo "-- lines starting with cell name:"
grep -c -E '^ *sky130_fd_sc_hd__[a-z0-9_]+ ' "$V"
echo "-- fill cells:"
grep -c -E '^ *sky130_fd_sc_hd__fill_[0-9]+ ' "$V"
echo "-- first 3 cell lines:"
grep -m3 -E '^ *sky130_fd_sc_hd__[a-z0-9_]+ ' "$V" | cut -c1-100
echo "-- module lines:"
grep -c '^module' "$V"
echo "-- total lines:"
wc -l "$V"
