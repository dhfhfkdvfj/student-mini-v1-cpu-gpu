#!/bin/bash
F=/home/h18/orfs/flow
R=$F/results/sky130hd/p3_actcache/base
P=$F/reports/sky130hd/p3_actcache/base
echo "== block results (name/size/time) =="
for f in "$R"/*; do printf "%12s  %s  %s\n" "$(stat -c%s "$f")" "$(stat -c%y "$f" | cut -c1-16)" "$(basename "$f")"; done
echo "== block reports =="
ls -l "$P" 2>/dev/null | awk '{print $5, $6, $7, $8, $9}'
echo "== drc/lvs artifacts anywhere for block =="
find "$F/results/sky130hd/p3_actcache" "$P" -name '*drc*' -o -name '*lvs*' -o -name '*lyrdb*' 2>/dev/null | head
echo "== config =="
cat "$F/designs/sky130hd/p3_actcache/config.mk"
