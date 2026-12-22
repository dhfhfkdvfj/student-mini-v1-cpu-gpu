import re, collections, pathlib
D = pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src')
texts = []
for n in ['gpu_top.v','gpu_q0.v','gpu_q1.v','gpu_q2.v','gpu_q3.v']:
    texts.append((D/n).read_text())
# collect instantiated cell types
masters = collections.Counter()
for t in texts:
    for m in re.finditer(r'\n\s*([A-Za-z_][A-Za-z0-9_$]*)\s+(?:\\?[^\s(]+|\\\S+)\s*\(', t):
        name = m.group(1)
        if name.startswith('sky130_') or name.startswith('vortex_'):
            masters[name] += 1
print('total distinct masters:', len(masters))
print('total instances:', sum(masters.values()))
print('macro cells:', sorted((k,v) for k,v in masters.items() if not k.startswith('sky130_')))
print('non sky130 master count:', sum(1 for k in masters if not k.startswith('sky130_')))
spec = [k for k in masters if any(s in k for s in ('dl','lat','icg','clkg','ebuf','einv','conb','sdf','edf','edf','dfrb','dfrt','dfx','dfbb','sdfsb','sdfrb'))]
print('special masters used:')
for k in sorted(spec):
    print(' ', masters[k], k)
# our generated cell modules
cellv = (D/'sky130_cells.v').read_text()
mods = {}
for m in re.finditer(r'\nmodule (\w+) \((.*?)\);\n(.*?)\nendmodule', cellv, re.S):
    mods[m.group(1)] = (m.group(2).strip(), m.group(3).strip())
print('generated modules:', len(mods))
missing = [k for k in masters if k not in mods]
print('missing in generated:', missing[:20], len(missing))
print('==== sequential-looking generated blocks')
for name,(ports,body) in sorted(mods.items()):
    if 'always' in body and ('posedge' in body or 'negedge' in body or 'always_latch' in body or 'IQ' in body):
        # keep short
        b = re.sub(r'\s+', ' ', body)
        print(f'--- {name} [{masters.get(name,0)}] ports=({ports})')
        print('   ', b[:600])
