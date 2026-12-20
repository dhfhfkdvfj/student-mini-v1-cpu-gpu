#!/bin/bash
set -u
python3 - <<'PY'
import klayout.db as db
print('klayout', db.__version__ if hasattr(db,'__version__') else '?')
print('Layout copy-ish methods', [m for m in dir(db.Layout) if 'copy' in m.lower() or 'read' in m.lower() or 'tree' in m.lower()][:40])
print('Cell copy-ish', [m for m in dir(db.Cell) if 'copy' in m.lower() or 'insert' in m.lower()])
PY
echo "== openram gds top cells =="
python3 - <<'PY'
import klayout.db as db
for n in ['sp_32x1024_w4','sp_32x256_w1','sp_64x128_w8','dp_80x64_w4']:
    p=f'/home/h18/openram_work/vortex_{n}/{n}.gds'
    ly=db.Layout(); ly.read(p)
    tops=[c.name for c in ly.top_cells()]
    print(n,'cells',ly.cells(),'top',tops,'top_inst',ly.top_cell().child_instances() if len(tops)==1 else '?')
PY
echo "== bank def head =="
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/6_final.def.gz | head -25
echo "== top cell name of existing top gds =="
python3 - <<'PY'
import klayout.db as db
for p in ['/home/h18/sta-tmp/gds/cpu_top.gds','/home/h18/sta-tmp/gds/gpu_top.gds']:
    ly=db.Layout(); ly.read(p)
    print(p,'cells',ly.cells(),'tops',[c.name for c in ly.top_cells()])
    for c in ly.each_cell_top_down():
        if c.is_empty():
            pass
    top=ly.top_cell()
    print(' top bbox', top.bbox(), 'inst', top.child_instances())
PY
echo "== def2stream help =="
head -60 /home/h18/orfs/flow/util/def2stream.py
