#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== top files"
ls -1 $PKG | head -30
echo "== release.json gates"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/release.json'
d=json.load(open(p))
print('status',d.get('status'))
for k,v in (d.get('gates') or {}).items(): print(' ',k,v)
print('keys', list(d)[:20])
PY
echo "== nano sessions"
python3 - <<'PY'
import json,glob,os
for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/data/nano/sessions.json')+glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/data/**/sessions.json',recursive=True):
    d=json.load(open(p))
    print(p, type(d), list(d)[:10] if isinstance(d,dict) else len(d))
    if isinstance(d,dict):
        for k,v in d.items():
            if isinstance(v,list): print('  list',k,len(v))
            elif isinstance(v,dict): print('  dict',k,list(v)[:6])
    else:
        print(' len',len(d), 'first', str(d[0])[:200] if d else None)
PY
echo "== records counts"
python3 - <<'PY'
import json,glob,collections
for p in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/data/records/*.jsonl')):
    c=collections.Counter(); n=0; bad=0
    for line in open(p):
        line=line.strip()
        if not line: continue
        try: r=json.loads(line)
        except: bad+=1; continue
        n+=1; c[r.get('status')]+=1
    print(p.split('/')[-1], n, dict(c), 'bad', bad)
PY
echo "== sdc false_path"
for f in $PKG/physical/cpu/top/6_final.sdc $PKG/physical/gpu/top/6_final.sdc; do
  echo "-- $f lines=$(wc -l < $f) false_path=$(grep -c set_false_path $f) create_clock=$(grep -c create_clock $f)"
  grep -E 'create_clock|set_false_path' $f | head -5
done
echo "== gate evidence search"
find $PKG -maxdepth 5 \( -iname '*gate*' -o -iname '*nano13*' -o -iname '*nano_13*' \) | head -20
grep -rl '157300000\|157,300,000\|157.3' $PKG/physical $PKG/data 2>/dev/null | head -10
