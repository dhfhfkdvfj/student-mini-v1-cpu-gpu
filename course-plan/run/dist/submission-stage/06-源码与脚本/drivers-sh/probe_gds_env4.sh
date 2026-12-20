#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow || exit 1
echo "== Makefile tech rule"
sed -n '190,225p' Makefile
echo "== GDS_LAYER_MAP / map settings"
grep -rn 'GDS_LAYER_MAP\|map-file\|map_files' platforms/sky130hd/config.mk scripts/variables.mk Makefile | head -20
echo "== sim klayout.lyt head"
head -80 objects/sky130hd/sim/base/klayout.lyt
echo "== layer map search"
find platforms -maxdepth 3 -iname '*map*' -o -maxdepth 3 -iname '*.lef' | head -20
ls -la platforms/sky130hd/lef/
echo "== drc deck head"
head -50 platforms/sky130hd/drc/sky130hd_drc.py
echo "== klayout_drc.py head"
head -60 util/klayout_drc.py
echo "== klayout_lvs.py full-ish"
sed -n '1,120p' util/klayout_lvs.py
