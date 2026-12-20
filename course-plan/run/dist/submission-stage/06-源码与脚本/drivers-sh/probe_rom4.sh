#!/bin/bash
B=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== base dir logs =="
ls -l $B/*.log 2>/dev/null | head
ls -l $B/../logs 2>/dev/null | head
echo "== reports dir =="
ls -l /home/h18/orfs/flow/reports/sky130hd/sim/base/ 2>/dev/null | head -20
echo "== yosys log paths =="
find /home/h18/orfs/flow -name '1_1_yosys.log' -o -name '1_2_yosys.log' 2>/dev/null | head -4
echo "== netlist cell census =="
F=$B/6_final.v
grep -c 'sky130_fd_sc_hd__dfxtp' $F
grep -c 'sky130_fd_sc_hd__dfrtp' $F
grep -c '^module' $F
