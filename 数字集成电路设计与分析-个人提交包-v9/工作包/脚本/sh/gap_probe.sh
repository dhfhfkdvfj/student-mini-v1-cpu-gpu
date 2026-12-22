#!/bin/bash
# Gap audit vs SOC-双芯片签核推进指南 G1–G14
R=/home/h18/orfs/flow/results/sky130hd/sim/base
RP=/home/h18/orfs/flow/reports/sky130hd/sim/base
echo "== SDC false_path =="
grep -c 'set_false_path' $R/6_final.sdc 2>/dev/null || echo "no sdc"
grep -c 'set_multicycle_path' $R/6_final.sdc 2>/dev/null
echo "== SDC head =="
head -12 $R/6_final.sdc 2>/dev/null
echo "== reports =="
ls -la $RP/ 2>/dev/null | awk '{print $5, $6, $7, $8, $9}'
echo "== antenna mentions =="
grep -ril 'antenna' $RP/ /home/h18/orfs/flow/logs/sky130hd/sim/base/ 2>/dev/null | head
echo "== drt drc summary =="
ls -la $RP/*drc* 2>/dev/null
echo "== opensta =="
ls -la /opt/or/bin/sta 2>/dev/null; /opt/or/bin/sta -version 2>/dev/null | head -2
echo "== final files =="
ls -la $R/6_final.* 2>/dev/null | awk '{print $5, $6, $7, $8, $9}'
echo "== gds merge log =="
grep -aE 'cells|orphan|matching|bbox|Error' /home/h18/orfs/flow/logs/sky130hd/sim/base/6_gds.log 2>/dev/null | tail -12
echo "== power in finish rpt =="
grep -aE 'Total|Sequential|Clock|Combinational|Leakage' $RP/6_finish.rpt 2>/dev/null | head -12
echo "== setup/hold in finish rpt =="
grep -aE 'wns max|tns max|worst slack' $RP/6_finish.rpt 2>/dev/null | head -6
echo "GAP_PROBE_DONE"
