#!/usr/bin/env bash
echo "== openroad candidates"
for p in /usr/local/bin/openroad /usr/bin/openroad /opt/OpenROAD/build/src/openroad /opt/or/bin/openroad /opt/orfs/tools/install/OpenROAD/bin/openroad; do
  if [ -x "$p" ]; then echo "$p: $($p -version 2>/dev/null | head -1)"; fi
done
echo "== global_connect defs"
grep -rl "proc global_connect" /opt/orfs/flow /opt/or 2>/dev/null | head
echo "== q22 floorplan log head"
head -30 /opt/orfs/flow/logs/sky130hd/q22_pow2/base/2_1_floorplan.log 2>/dev/null
