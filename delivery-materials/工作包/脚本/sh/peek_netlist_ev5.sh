#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== combined-cpu-v2 completion summary"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/completion.json'
d=json.load(open(p))
print('keys', sorted(d.keys()))
for k,v in d.items():
    if isinstance(v,(str,int,float,bool)) or v is None:
        print(' ',k,'=',str(v)[:200])
    elif isinstance(v,dict):
        print(' ',k,'dict',list(v)[:15])
    elif isinstance(v,list):
        print(' ',k,'list',len(v))
recs=d.get('records') or []
if recs:
    print('sample record', {k:recs[0][k] for k in list(recs[0])[:15]})
    print('cycles sum', sum(r.get('cycles',0) for r in recs))
    print('ops', {op: sum(1 for r in recs if r.get('operator')==op) for op in ('p1','p2','p3')})
    print('first cycles', recs[0].get('cycles'), 'last', recs[-1].get('cycles'))
# nano sessions?
for k in ('sessions','native_sessions','nano'):
    if k in d: print(k, str(d[k])[:500])
PY
echo "== pristing copy listing"
ls /mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu 2>/dev/null | head
ls /mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu 2>/dev/null | head
du -sh /mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu 2>/dev/null
find /mnt/c/Users/27638/Downloads/student-mini-v1-cpu-gpu -maxdepth 4 -type d -name '*rom*' 2>/dev/null | head
echo "== our os arm log tail"
tail -3 /mnt/c/1/course-plan/run/logs/cpuonly-os.log
wc -c /mnt/c/1/course-plan/run/logs/cpuonly-os.log
