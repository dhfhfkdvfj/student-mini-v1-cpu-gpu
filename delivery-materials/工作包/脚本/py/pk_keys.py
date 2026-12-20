#!/usr/bin/env python3
import json, sys
sys.path.insert(0, '/mnt/c/1/course-plan/run/wp3-p3')
import p3_pack
vecs = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
rec = [c for c in vecs if c.get('case', {}).get('operator') == 'p3'][0]
mem = bytearray(256 * 1024)
out = p3_pack.pack(rec, mem)
print(type(out).__name__, out.keys() if isinstance(out, dict) else len(out))
for k, v in out.items():
    print(k, type(v).__name__, (len(v) if hasattr(v, '__len__') else v))
print('mem head', bytes(mem[:16]).hex())
