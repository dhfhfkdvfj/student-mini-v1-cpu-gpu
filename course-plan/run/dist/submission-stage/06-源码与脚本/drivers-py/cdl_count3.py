import klayout.db as db

CDL = '/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl'
text_names = []
lines = open(CDL).read().splitlines()
in_top = False
for ln in lines:
    s = ln.strip()
    if s.startswith('.SUBCKT') and 'p3_dma_operator_actcache_pow2' in s:
        in_top = True
        continue
    if in_top and s.startswith('.ENDS'):
        in_top = False
        continue
    if in_top and s.startswith('X') and 'buf_1' in s:
        text_names.append(s.split()[0])
print('cdl text buf_1 X lines:', len(text_names), 'distinct', len(set(text_names)))

r = db.NetlistSpiceReader()
nl = db.Netlist()
nl.read(CDL, r)
top = None
for c in nl.each_circuit():
    if c.name.lower() == 'p3_dma_operator_actcache_pow2':
        top = c
parsed = {}
for sc in top.each_subcircuit():
    rr = sc.circuit_ref
    rr = rr() if callable(rr) else r
    if rr.name.lower() == 'sky130_fd_sc_hd__buf_1':
        nm = sc.name
        nm = nm() if callable(nm) else nm
        parsed[nm] = 1
print('parsed buf_1:', len(parsed))
print('given names absent from parsed:', [n for n in text_names if n not in parsed][:6])
allnames = set()
for sc in top.each_subcircuit():
    nm = sc.name
    nm = nm() if callable(nm) else nm
    allnames.add(nm)
print('instances with names given but not parsed anywhere:', [n for n in text_names if n not in allnames][:6])
