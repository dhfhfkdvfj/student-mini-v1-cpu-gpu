#!/usr/bin/env python3
"""Pack one P3 case for the tracing TB and run it."""
import json, struct, subprocess, sys, os
sys.path.insert(0, '/mnt/c/1/course-plan/run/wp3-p3')
import p3_pack

vecs = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
p3 = [c for c in vecs if c.get('case', {}).get('operator') == 'p3']
rec = p3[int(sys.argv[1]) if len(sys.argv) > 1 else 0]
d = '/mnt/c/1/course-plan/run/wp3-p3/power-case'
os.makedirs(d, exist_ok=True)
mem = bytearray(256 * 1024)
meta = p3_pack.pack(rec, mem)
open(d + '/mem.bin', 'wb').write(bytes(mem))
open(d + '/desc.bin', 'wb').write(struct.pack('<16I', *[int(x) for x in meta['desc']]))
r = subprocess.run(['/mnt/c/1/course-plan/run/wp3-p3/obj_trace/tb_trace', d, d + '/tb.vcd'],
                   cwd='/mnt/c/1/course-plan/run/wp3-p3', capture_output=True, text=True)
print(r.stdout.strip()[-200:])
print('vcd MB', round(os.path.getsize(d + '/tb.vcd') / 1e6, 1))
