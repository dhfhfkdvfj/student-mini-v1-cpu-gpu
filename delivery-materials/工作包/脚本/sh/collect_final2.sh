#!/usr/bin/env bash
set -u
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
echo "== sizes =="
ls -l "$B"/6_final.def "$B"/6_final.spef "$B"/6_final.gds "$B"/6_final.v "$B"/6_final.sdc "$B"/6_final.cdl "$B"/6_lvs.log "$B"/6_lvs.lvsdb 2>/dev/null
echo "== sha =="
sha256sum "$B"/6_final.def "$B"/6_final.spef "$B"/6_final.gds "$B"/6_final.v "$B"/6_final.sdc "$B"/6_final.cdl "$B"/6_lvs.log 2>/dev/null
echo "== drc =="
cat "$R/6_drc_count.rpt"
echo "== antenna sizes =="
ls -l "$R"/grt_antennas.log "$R"/drt_antennas.log
echo "== lvs log tail =="
tail -6 "$B/6_lvs.log"
echo "== finish checks =="
grep -n -e 'max slew violation count' -e 'max fanout violation count' -e 'max cap violation count' -e 'setup violation count' -e 'hold violation count' -e 'worst slack max' -e 'tns max' -e 'period_min' "$R/6_finish.rpt"
