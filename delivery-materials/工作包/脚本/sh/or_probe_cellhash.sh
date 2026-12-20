#!/bin/bash
set -u
python3 - <<'PY'
import klayout.db as db
files=['/home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.gds',
       '/home/h18/openram_work/vortex_sp_32x256_w1/vortex_sp_32x256_w1.gds',
       '/home/h18/openram_work/vortex_sp_64x128_w8/vortex_sp_64x128_w8.gds',
       '/home/h18/openram_work/vortex_dp_80x64_w4/vortex_dp_80x64_w4.gds']
info={}
for f in files:
    L=db.Layout(); L.read(f)
    d={}
    for c in L.each_cell():
        if c.name.startswith('sky130'):
            n=0
            for li in L.layer_indexes():
                n+=c.shapes(li).size()
            d[c.name]=(c.bbox(), n)
    info[f.split('/')[-1].replace('.gds','')]=d
names=sorted(set().union(*[set(d) for d in info.values()]))
for n in names:
    vals=[info[k].get(n) for k in info]
    same=all(str(v)==str(vals[0]) for v in vals)
    print(n, 'SAME' if same else 'DIFF', vals)
PY
