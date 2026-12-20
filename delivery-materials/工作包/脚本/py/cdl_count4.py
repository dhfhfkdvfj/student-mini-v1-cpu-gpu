import klayout.db as db

CDL = '/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl'
lines = open(CDL).read().splitlines()
in_top = False
pairs = []
for ln in lines:
    s = ln.strip()
    if s.startswith('.SUBCKT') and 'p3_dma_operator_actcache_pow2' in s:
        in_top = True
        continue
    if in_top and s.startswith('.ENDS'):
        in_top = False
        continue
    if in_top and s.startswith('X') and 'buf_1' in s:
        pairs.append((s.split()[0], s))

r = db.NetlistSpiceReader()
nl = db.Netlist()
nl.read(CDL, r)
top = None
for c in nl.each_circuit():
    if c.name.lower() == 'p3_dma_operator_actcache_pow2':
        top = c
parsed = {}
for sc in top.each_subcircuit():
    nm = sc.name
    nm = nm() if callable(nm) else nm
    parsed[nm] = True
absent = [(n, l) for n, l in pairs if n not in parsed]
print('absent count', len(absent))
for n, l in absent[:5]:
    print('ABSENT', n)
    print('  ', l[:160])
sus = [k for k in parsed if k and k.startswith('Xoutput')]
print('parsed Xoutput* count', len(sus), 'sample', sus[:5], 'tail', sus[-5:])
