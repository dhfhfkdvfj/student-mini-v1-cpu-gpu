#!/usr/bin/env bash
set -u
cd /home/h18/orfs/flow || exit 1
echo "== platforms/sky130hd listing"
ls platforms/sky130hd | head -40
echo "== lyt/gds files in platform"
find platforms/sky130hd -maxdepth 3 -iname '*.lyt' -o -maxdepth 3 -iname '*layer*map*' -o -maxdepth 3 -iname '*.gds' | head -30
echo "== lvs/drc dirs"
ls platforms/sky130hd/lvs 2>/dev/null | head
ls platforms/sky130hd/drc 2>/dev/null | head
echo "== objects klayout.lyt"
find objects -maxdepth 4 -name 'klayout.lyt' 2>/dev/null | head
echo "== Makefile force-gds rules"
sed -n '770,800p' Makefile
echo "== Makefile lvs rules"
sed -n '800,860p' Makefile
echo "== variables GDS/LEF"
grep -n 'GDS_FILES\|LEF_FILES\|GDS_LAYER_MAP\|KLAYOUT_DRC_FILE\|KLAYOUT_LVS_FILE\|GDS_FINAL_FILE' scripts/variables.mk | head -30
echo "== generate_klayout_tech usage"
grep -n 'def main\|argparse\|add_argument\|lef' util/generate_klayout_tech.py | head -40
echo "== cpu top physical script SRAM constants"
grep -n 'SRAM\|700\|661\|300\|192\|112' /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_cpu_top_physical.py 2>/dev/null | head -30
echo "== cpu top script in workspace"
grep -n 'SRAM\|700\|661\|300\|192\|112' /mnt/c/1/student-mini-v1-cpu-gpu/sources/scripts/prepare_student_mini_cpu_top_physical.py 2>/dev/null | head -30
echo "== klayout python"
python3 -c "import klayout.db as db; print('klayout', db.__file__)" 2>&1 | head -2
which klayout 2>&1
ls -l /home/h18/.local/bin 2>/dev/null | head
