#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/sources
echo "== numeric runtime =="
sed -n '1,120p' "$P/software/include/platform_numeric_runtime.h"
echo "== pow2 check =="
python3 - <<'PY'
import json, struct, math
def f32(x): return struct.unpack('f', struct.pack('f', x))[0]
bad=0; tot=0; ex=[]
for line in open('/mnt/c/1/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'):
    r=json.loads(line)
    if r.get('operator')!='p3': continue
    tot+=1
    inp=bytes.fromhex(r['input_hex']) if 'input_hex' in r else None
    vals=None
    for key in ('descriptor','words','input_words'):
        if key in r: vals=r[key]
    if vals is None and inp: vals=list(struct.unpack('<%df'%20, inp[:80]))
    if not vals: continue
    sc=[f32(vals[i]) for i in (16,17,18,19,20)] if not isinstance(vals[0],float) else [f32(vals[i]) for i in (16,17,18,19,20)]
    for s in sc:
        if s>0:
            e=math.log2(s)
            if abs(e-round(e))>1e-6 and bad<5: ex.append((r['id'],s)); bad+=1
print('p3 records',tot,'nonpow2 samples',ex)
PY
