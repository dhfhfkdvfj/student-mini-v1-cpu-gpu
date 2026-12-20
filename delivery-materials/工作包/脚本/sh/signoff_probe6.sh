#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== struct summary ==="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/dist/signoff_struct.json'))
print(json.dumps(d['chips'], indent=1, ensure_ascii=False))
for r in d['rows'][:2]:
    print({k:r[k] for k in ('name','def_stdcell','netlist_stdcell','def_macros','netlist_macros','def_diode_extra','def_fill','def_tap')})
PY
echo "=== head of struct log ==="
head -8 logs/signoff_struct.log
echo "=== hash variants ==="
python3 - <<'PY'
import gzip,hashlib,json,os
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
def h(b):
    x=hashlib.sha256(); x.update(b); return x.hexdigest()
def hfile(p):
    x=hashlib.sha256()
    with open(p,'rb') as f:
        for b in iter(lambda:f.read(1<<20),b''): x.update(b)
    return x.hexdigest()
for chip in ('cpu','gpu'):
    base=f'{PKG}/physical/{chip}/top'
    for name in ('6_final.v.gz','6_final.spef.gz'):
        p=f'{base}/{name}'
        gzh=hfile(p)
        data=gzip.open(p,'rb').read()
        plh=h(data)
        print(chip,name,'gz',gzh[:16],'plain',plh[:16],'plainbytes',len(data))
    comp=json.load(open(f'{PKG}/power/{chip}/completion.json'))
    r=comp['records'][0]
    print(chip,'record netlist_sha',r['netlist_sha256'][:16],'spef_sha',r['spef_sha256'][:16])
    # hash plain and recompressed deterministic variants?
PY
