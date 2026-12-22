#!/bin/bash
set -u
python3 - <<'PY'
import klayout.db as db
# make test layouts
la=db.Layout(); la.dbu=0.001
s=la.create_cell('S'); s.shapes(la.layer(1,0)).insert(db.Box(0,0,1000,1000))
a=la.create_cell('TOP_A'); a.insert(db.CellInstArray(s.cell_index(), db.Trans(0,0)))
la.write('/tmp/la2.gds')
lb=db.Layout(); lb.dbu=0.001
s2=lb.create_cell('S'); s2.shapes(lb.layer(1,0)).insert(db.Box(0,0,2000,2000))
b=lb.create_cell('TOP_B'); b.insert(db.CellInstArray(s2.cell_index(), db.Trans(0,0)))
lb.write('/tmp/lb2.gds')
# conflict resolution tests
for mode in ['OverwriteCell','SkipNewCell','AddToCell']:
    m=db.Layout(); m.dbu=0.001
    opt=db.LoadLayoutOptions(); opt.cell_conflict_resolution=getattr(db.LoadLayoutOptions,mode)
    m.read('/tmp/la2.gds')
    try:
        m.read('/tmp/lb2.gds', opt)
    except Exception as e:
        print(mode,'ERR',e); continue
    s=m.cell('S'); ly=m.layer(1,0)
    print('after',mode,': S shapes', s.shapes(ly).size() if ly is not None else None, 'bbox', s.bbox())

for f in ['/home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.gds',
          '/home/h18/openram_work/vortex_sp_32x256_w1/vortex_sp_32x256_w1.gds',
          '/home/h18/openram_work/vortex_sp_64x128_w8/vortex_sp_64x128_w8.gds',
          '/home/h18/openram_work/vortex_dp_80x64_w4/vortex_dp_80x64_w4.gds']:
    L=db.Layout(); L.read(f)
    names=[c.name for c in L.each_cell()]
    print(f.split('/')[-1], 'cells', len(names), 'first', names[:8], 'last', names[-4:])
    sc=[n for n in names if 'sky130' in n]
    print('  sky130-named:', sc[:6], len(sc))
PY
