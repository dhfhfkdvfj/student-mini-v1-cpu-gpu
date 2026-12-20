import klayout.db as db

GDS = '/home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_final.gds'
ly = db.Layout()
ly.read(GDS)
top = ly.top_cell()
print('top', top.name, 'cells', ly.cells())
cnt = {}
for inst in top.each_inst():
    c = inst.cell
    cnt[c.name] = cnt.get(c.name, 0) + 1
print('buf_1 inst', cnt.get('sky130_fd_sc_hd__buf_1'))
print('total inst', sum(cnt.values()))
print('fill_1', cnt.get('sky130_fd_sc_hd__fill_1'), 'diode', sum(v for k, v in cnt.items() if 'diode' in k))
print('buf_2', cnt.get('sky130_fd_sc_hd__buf_2'), 'buf_4', cnt.get('sky130_fd_sc_hd__buf_4'))
