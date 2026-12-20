#!/bin/bash
# N4a: re-run block-level DRC + LVS on the existing P3 accelerator block (pow2 netlist,
# proves the environment can finish block-scale DRC/LVS; full chip cannot).
set -u
F=/home/h18/orfs/flow
L=/mnt/c/1/course-plan/run/logs
D=./designs/sky130hd/p3_actcache/config.mk
cd "$F" || exit 1
echo "[n4a] $(date +%H:%M:%S) start"
ls -la objects/sky130hd/p3_actcache/base/6_final_concat.cdl 2>/dev/null || echo "[n4a] no concat cdl"
if [ ! -f objects/sky130hd/p3_actcache/base/6_final_concat.cdl ]; then
  echo "[n4a] building concat cdl"
  make DESIGN_CONFIG=$D force-concat >>"$L/n4a.log" 2>&1 || { echo "[n4a] concat failed"; exit 1; }
fi
echo "[n4a] $(date +%H:%M:%S) drc start"
rm -f reports/sky130hd/p3_actcache/base/6_drc.lyrdb reports/sky130hd/p3_actcache/base/6_drc_count.rpt
make DESIGN_CONFIG=$D force-drc >>"$L/n4a.log" 2>&1
echo "[n4a] drc rc=$? count=$(cat reports/sky130hd/p3_actcache/base/6_drc_count.rpt 2>/dev/null)"
echo "[n4a] $(date +%H:%M:%S) lvs start"
rm -f results/sky130hd/p3_actcache/base/6_lvs.lvsdb
make DESIGN_CONFIG=$D force-lvs >>"$L/n4a.log" 2>&1
echo "[n4a] lvs rc=$?"
echo "[n4a] ==== drc count ===="
cat reports/sky130hd/p3_actcache/base/6_drc_count.rpt 2>/dev/null
echo "[n4a] ==== lvs verdict ===="
grep -aiE 'match|mismatch|Netlists' logs/sky130hd/p3_actcache/base/6_lvs.log | head -8 | cut -c1-120
ls -l reports/sky130hd/p3_actcache/base/6_drc.lyrdb results/sky130hd/p3_actcache/base/6_lvs.lvsdb 2>/dev/null | awk '{print $5, $6, $7, $8}'
echo "[n4a] $(date +%H:%M:%S) done"
