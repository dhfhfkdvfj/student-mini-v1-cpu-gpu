#!/bin/bash
set -euo pipefail
python3 - <<'PY'
import klayout.db as db
# layout A: top_cell A with cell S
la=db.Layout(); la.dbu=0.001
s=la.create_cell('S'); r=db.Box(0,0,1000,1000); s.shapes(la.layer(1,0)).insert(r)
a=la.create_cell('TOP_A'); a.insert(db.CellInstArray(s.cell_index(), db.Trans(0,0)))
la.write('/tmp/la.gds')
# layout B: same S and TOP_B
lb=db.Layout(); lb.dbu=0.001
s2=lb.create_cell('S'); s2.shapes(lb.layer(1,0)).insert(db.Box(0,0,2000,2000))
b=lb.create_cell('TOP_B'); b.insert(db.CellInstArray(s2.cell_index(), db.Trans(0,0)))
lb.write('/tmp/lb.gds')
# merge read into one
m=db.Layout(); m.dbu=0.001
m.read('/tmp/la.gds'); m.read('/tmp/lb.gds')
print('cells after merge:', [c.name for c in m.each_cell()])
print('instances TOP_A:', list(m.cell('TOP_A').each_inst())[0].cell.name)
print('instances TOP_B:', list(m.cell('TOP_B').each_inst())[0].cell.name)
PY
