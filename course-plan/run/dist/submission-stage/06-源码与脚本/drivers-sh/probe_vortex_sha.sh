#!/bin/bash
set -u
python3 - <<'PY'
import json, os, hashlib
base='/home/h18/course/student-mini-v1-cpu-gpu'
def sha(p):
    h=hashlib.sha256()
    with open(p,'rb') as f:
        for b in iter(lambda:f.read(1<<20), b''): h.update(b)
    return h.hexdigest()
for f in ('physical/gpu/top/inputs.json','physical/gpu/top/completion.json','physical/cpu/top/inputs.json'):
    p=base+'/'+f
    try: d=json.load(open(p))
    except Exception as e: print(f,e); continue
    b=d.get('bindings',{})
    print('###',f,'bindings',len(b))
    groups={}
    for k in b:
        if k.startswith('/mnt/d/open-soc-ai-labs-vortex'): groups.setdefault('vortex',[]).append(k)
        elif k.startswith('/mnt/c/Users/admin'): groups.setdefault('admin',[]).append(k)
        elif k.startswith('/home/soclab'): groups.setdefault('soclab',[]).append(k)
        else: groups.setdefault('other',[]).append(k)
    print({k:len(v) for k,v in groups.items()})
    for k in groups.get('vortex',[])[:8]:
        print('   ', k, 'exists' if os.path.exists(k) else 'MISSING')
    # try find local vortex file with same relative path
    for k in groups.get('vortex',[]):
        rel=k.split('/mnt/d/open-soc-ai-labs-vortex/',1)[1]
        lp='/mnt/d/open-soc-ai-labs-vortex/'+rel
        if os.path.exists(lp):
            try:
                s=sha(lp)
                if s!=b[k]:
                    print('DIFF',rel,'pkg',b[k][:12],'local',s[:12])
            except Exception as e: print('ERR',rel,e)
    # other sample
    for k in groups.get('other',[])[:4]: print('  other',k)
PY
# Try locate course source root traces
ls -d /mnt/c/Users/admin 2>/dev/null || echo "no /mnt/c/Users/admin"
