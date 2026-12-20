#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
P=$S/physical
echo "== grading evidence macros"
ls -la $S/sources/grading/evidence/vortex-physical/macros/ 2>/dev/null | head -30
for f in $S/sources/grading/evidence/vortex-physical/macros/*.lef; do echo "--- $f"; grep -n 'MACRO\|SIZE\|PIN \|LAYER\|CLASS' "$f" | head -12; done
echo "== q0 abstract lef"
ls $P/gpu/vortex_physical_top_q0/abstract/
zcat "$P/gpu/vortex_physical_top_q0/abstract/vortex_physical_top_q0.lef.gz" | head -50
echo "== q0 abstract SIZE/PIN counts"
zcat "$P/gpu/vortex_physical_top_q0/abstract/vortex_physical_top_q0.lef.gz" | grep -c 'PIN '
zcat "$P/gpu/vortex_physical_top_q0/abstract/vortex_physical_top_q0.lef.gz" | grep -n 'SIZE \|MACRO' | head
echo "== rom bank abstract"
zcat "$P/cpu/rom-bank-00/abstract/student_mini_cpu_rom_bank_00.lef.gz" | head -40
echo "== platform config gds/map"
grep -n 'GDS\|LAYER_MAP\|KLAYOUT\|CDL_FILE\|FILL_CELLS\|AUTO_MEMORIES' /home/h18/orfs/flow/platforms/sky130hd/config.mk | head -30
echo "== variables gds files"
grep -n 'GDS_FILES\|GDSOAS\|GDS_LAYER_MAP\|GDS_ALLOW_EMPTY' /home/h18/orfs/flow/platforms/sky130hd/config.mk /home/h18/orfs/flow/scripts/variables.mk | head -30
echo "== Makefile klayout.lyt rule"
grep -n 'klayout.lyt\|generate_klayout_tech' /home/h18/orfs/flow/Makefile /home/h18/orfs/flow/scripts/*.mk 2>/dev/null | head -20
echo "== lvs deck head"
head -60 /home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py
echo "== lvs deck blackbox mentions"
grep -n 'blackbox\|black_box\|same_circuits\|join\|labels' /home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py | head -30
echo "== klayout_lvs.py args"
grep -n 'add_argument\|def main\|gds\|cdl\|top_cell' /home/h18/orfs/flow/util/klayout_lvs.py | head -40
echo "== template lyt"
grep -n 'lef\|map-file\|lef-files' /home/h18/orfs/flow/platforms/sky130hd/sky130hd.lyt | head -20
