#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow
echo "== load.tcl"
cat scripts/load.tcl
echo "== platform cdl"
ls -la platforms/sky130hd/cdl/
head -20 platforms/sky130hd/cdl/*.cdl 2>/dev/null | head -40
echo "== read.tcl head"
head -40 scripts/read.tcl 2>/dev/null
echo "== variables LEF_FILES"
grep -n 'LEF_FILES\|TECH_LEF\|SC_LEF\|ADDITIONAL_LEFS\|CDL_FILE' scripts/variables.mk | head -30
echo "== gpu top sram count check via python"
python3 - <<'PY'
import klayout.db as db
for f in ['/home/h18/sta-tmp/gds/gpu_top.gds','/home/h18/sta-tmp/gds/cpu_top.gds']:
    ly=db.Layout(); ly.read(f); top=ly.top_cell()
    print(f.split('/')[-1], 'cells', len(list(ly.each_cell())), 'top_direct_insts', sum(1 for _ in top.each_inst()), 'dbu', ly.dbu)
PY
