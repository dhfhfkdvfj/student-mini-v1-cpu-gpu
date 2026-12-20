import klayout.db as db
from collections import Counte

p = '/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl'
r = db.NetlistSpiceReader()
nl = db.Netlist()
nl.read(p, r)
top = None
for c in nl.each_circuit():
    if c.name.lower() == 'p3_dma_operator_actcache_pow2':
        top = c
print('top:', top.name, 'subckts', sum(1 for _ in top.each_subcircuit()), 'pins', sum(1 for _ in top.each_pin()))
cnt = Counter()
for sc in top.each_subcircuit():
    rref = sc.circuit_ref
    rref = rref() if callable(rref) else rref
    cnt[rref.name.lower()] += 1
print('buf_1', cnt.get('sky130_fd_sc_hd__buf_1'))
print('fill_1', cnt.get('sky130_fd_sc_hd__fill_1'), 'diode', sum(v for k, v in cnt.items() if 'diode' in k))
print('distinct refs', len(cnt), 'total inst', sum(cnt.values()))
