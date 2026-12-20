#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
cat compare_out.py
python3 - <<'EOF'
import json,struct
m=open('batch/c000/meta.json').read()
meta=json.loads(m)
print('desc',[hex(w) for w in meta['desc']])
print('rows',meta['rows'],'hidden',meta['hidden'],'interm',meta['interm'])
b=open('batch/c000/mem_out.bin','rb').read()
print('out region', b[0x8000:0x8000+32].hex())
print('x region', b[0x2000:0x2010].hex())
EOF
