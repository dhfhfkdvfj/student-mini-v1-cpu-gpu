#!/bin/bash
R=/home/h18/orfs/flow/results/sky130hd/sim/base
P=/home/h18/orfs/flow/reports/sky130hd/sim/base
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== SDC =="
grep -c set_false_path "$R/6_final.sdc" || true
grep -c set_multicycle_path "$R/6_final.sdc" || true
grep -E '^create_clock' "$R/6_final.sdc" | head -2
echo "== hold =="
grep -E '^(hold|setup) (worst slack|tns|wns)' "$P/6_finish.rpt" | tail -8
echo "== worst hold path =="
grep -A12 'finish report_worst_slack' "$P/6_finish.rpt" | head -20 | cut -c1-100
echo "== antenna artifacts =="
ls -l "$P"/5_route_drc.rpt "$P"/5_2_route_more_drc.rpt 2>/dev/null
find /home/h18/orfs/flow -maxdepth 3 -name '*antenna*' -newermt '2026-12-10' 2>/dev/null | head -5
echo "== gds/cells =="
ls -l "$R"/6_final.gds "$R"/6_final.v "$R"/6_final.sdc
echo "== verilog module/instance hint =="
grep -c '^  sky130_fd_sc_hd__' "$R/6_final.v" 2>/dev/null || true
head -3 "$R/6_final.v"
