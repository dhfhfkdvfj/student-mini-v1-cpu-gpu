#!/bin/bash
# Reproducible LVS for p3_actcache_pow2:
#   1) regenerate 6_final.cdl + 6_final_concat.cdl from the current 6_final.odb
#   2) run the KLayout 0.28 patched deck (skip purge_nets, drop physical-only cells,
#      drop the one malformed CDL pin, build top pins from schematic pin names)
#   3) write results/.../6_lvs.lvsdb + 6_lvs.log and assert "Netlists match"
set -u
FLOW=/home/h18/orfs/flow
BASE=$FLOW/results/sky130hd/p3_actcache/base
OBJ=$FLOW/objects/sky130hd/p3_actcache/base
LVSDB=$BASE/6_lvs.lvsdb
LOG=$BASE/6_lvs.log

echo "== regenerate CDL =="
bash /mnt/c/1/course-plan/run/sh/orfs_p3_new.sh \
  results/sky130hd/p3_actcache/base/6_final.cdl \
  objects/sky130hd/p3_actcache/base/6_final_concat.cdl > /tmp/lvs_cdl_rebuild.log 2>&1
echo "cdl rebuild exit=$?"

echo "== run patched KLayout LVS =="
bash /mnt/c/1/course-plan/run/sh/lvs_028.sh "$BASE/6_final.gds" "$OBJ/6_final_concat.cdl" "$LVSDB" > "$LOG" 2>&1
rc=$?
echo "lvs exit=$rc"
grep -E 'Netlists|Mismatch|ERROR' "$LOG" | tail -5

if grep -q 'Netlists match' "$LOG"; then
  echo "RESULT: LVS PASS"
  ls -l "$LVSDB" "$LOG"
else
  echo "RESULT: LVS FAIL"
  exit 1
fi
