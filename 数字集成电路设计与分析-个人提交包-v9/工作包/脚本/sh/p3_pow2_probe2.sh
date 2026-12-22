#!/usr/bin/env bash
python3 - <<'PY'
import json, struct, math
path='/mnt/c/1/student-mini-v1-cpu-gpu/data/golden/vectors.jsonl'
first=None; tot=0; p3=0; bad=0; samples=[]
def f32(u): return struct.unpack('<f', struct.pack('<I', u))[0]
for line in open(path):
    r=json.loads(line); tot+=1
    if first is None: first=
    if r.get('operator')!='p3': continue
    p3+=1
    words=r.get('input_words') or r.get('descriptor') or r.get('words')
    if not words: 
        hx=r.get('input_hex'); 
        if hx: words=list(struct.unpack('<%dI'%(len(bytes.fromhex(hx))//4), bytes.fromhex(hx)))
    sc=[f32(words[i]) for i in (16,17,18,19,20)]
    ok=all((s>0 and abs(math.log2(s)-round(math.log2(s)))<1e-6) for s in sc)
    if not ok:
        bad+=1
        if len(samples)<5: samples.append((r.get('id'),sc))
print('total',tot,'p3',p3,'nonpow2',bad, samples)
print('first keys',list(first))
PY
