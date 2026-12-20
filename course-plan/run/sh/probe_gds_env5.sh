#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
P=$S/physical
echo "== stub sp_32x1024 LEF full"
cat $S/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lef
echo "== stdcell gds cells"
python3 - <<'PY'
import klayout.db as db
ly = db.Layout(); ly.read('/home/h18/orfs/flow/platforms/sky130hd/gds/sky130_fd_sc_hd.gds')
names = set(c.name for c in ly.each_cell())
print('cells', len(names))
for n in ['sky130_fd_sc_hd__fill_1','sky130_fd_sc_hd__fill_8','sky130_fd_sc_hd__tapvpwrvgnd_1','sky130_fd_sc_hd__diode_2','sky130_fd_sc_hd__dfxtp_1','sky130_fd_sc_hd__conb_1']:
    print(n, n in names)
PY
echo "== cpu top def info"
zcat $P/cpu/top/6_final.def.gz | head -20
zcat $P/cpu/top/6_final.def.gz | grep -m5 'DIEAREA\|ROW \|TRACKS' | head
echo "== cpu top def sizes"
zcat $P/cpu/top/6_final.def.gz | wc -c
echo "== cpu top v masters count sample"
zcat $P/cpu/top/6_final.v.gz | grep -o 'sky130_fd_sc_hd__[a-z0-9_]*' | sort -u | wc -l
