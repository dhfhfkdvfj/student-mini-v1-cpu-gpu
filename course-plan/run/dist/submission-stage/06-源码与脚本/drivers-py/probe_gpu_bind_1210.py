#!/usr/bin/env python3
import hashlib, json
from pathlib import Path
C=Path('/home/h18/course/student-mini-v1-cpu-gpu')
def sha(p):
    h=hashlib.sha256()
    with open(p,'rb') as f:
        for b in iter(lambda:f.read(1<<20), b''): h.update(b)
    return h.hexdigest()
top=json.loads((C/'physical/gpu/top/inputs.json').read_text())
print('top inputs keys', list(top)[:20])
b=top.get('bindings',{})
print('bindings count', len(b))
bound=[p for p in b if 'boundary' in p or 'physical' in p or 'gpu' in p.lower()]
for p in bound[:60]:
    ok=Path(p).exists()
    hs=sha(p) if ok else '-'
    print('BIND', p, 'exists', ok, 'match', ok and hs==b[p])
# our boundary
bg=C/'sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f'
print('ours proj sha', sha(bg/'project-banked.v'))
for p in bound:
    if str(bg) in p:
        print('ours in bindings match', p, sha(p)==b[p] if Path(p).exists() else None)
# compare with shipped completion artifact
comp=json.loads((C/'physical/gpu/top/completion.json').read_text())
print('comp keys', list(comp)[:30])
print('comp artifacts keys', list(comp.get('artifacts',{}))[:20])
print('comp bindings count', len(comp.get('bindings',{})))
for p in comp.get('bindings',{}):
    if 'boundary' in p or 'gpu' in p.lower():
        print('COMPBIND', p, Path(p).exists())
