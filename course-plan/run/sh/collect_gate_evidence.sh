#!/bin/bash
# Collect the gate evidence that lives in run/logs (not frozen by the manifest globs)
# into a frozen folder under run/signoff/.
set -u
D=/mnt/c/1/course-plan/run/signoff/gates-20261212
L=/mnt/c/1/course-plan/run/logs
W=/mnt/c/1/course-plan/run
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
mkdir -p "$D"
cp -f "$L/structural_lvs.json"            "$D/structural_lvs.json"
cp -f "$L/gds_stats.txt"                  "$D/gds_stats.txt"
cp -f "$L/g8_sta.log"                     "$D/g8_sta.log"
cp -f "$L/g11_pdn.log"                    "$D/g11_pdn.log"
cp -f "$L/n9_antenna.log"                 "$D/n9_antenna.log"
cp -f "$L/n9b_antenna.log"                "$D/n9b_antenna.log"
cp -f "$W/wp5-cpu-platform-1000-actcache.json" "$D/platform-1000-actcache.json"
cp -f "$W/wp5-cpu-platform-1000-pow2.json"     "$D/platform-1000-pow2.json"
cp -f "$R/5_2_route_more_drc.rpt"         "$D/5_2_route_more_drc.rpt"
{
  echo "== 6_finish.rpt key lines (copied $(date -u +%FT%TZ))"
  grep -E 'wns max|tns max|worst slack max|hold violation count|period_min' "$R/6_finish.rpt"
  echo "== power"
  grep -E '^ *(Sequential|Combinational|Clock|Total)' "$R/6_finish.rpt" | head -6
} > "$D/6_finish_key_lines.txt"
{
  echo "== antenna log key lines"
  grep -E 'ANT_|ANT2_' "$L/n9_antenna.log" "$L/n9b_antenna.log"
  echo "== g11"
  grep -E 'PSM-00|IR drop|Average voltage' "$L/g11_pdn.log"
  echo "== g8"
  grep -E '^wns|^tns|STA:' "$L/g8_sta.log"
} > "$D/gate_key_lines.txt"
ls -l "$D" | tail -14
