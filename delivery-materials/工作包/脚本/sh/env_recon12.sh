#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
RUN=/mnt/c/1/course-plan/run
echo "== cpu run scripts"
for f in cpu1000_build.sh cpu_speed.sh cpu_speed2.sh; do echo "--- $f"; sed -n '1,60p' "$RUN/sh/$f"; done
echo "== cpu only log head"
head -30 "$RUN/logs/cpuonly-os.log" 2>/dev/null
echo "== cpu1000_final keys"
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/dist/checklist_metrics.json'
try:
    d=json.load(open(p))
    print(list(d.keys()))
except Exception as e:
    print('ERR',e)
p='/mnt/c/1/course-plan/run/logs/cpu1000_final.json'
d=json.load(open(p))
print('keys',list(d.keys()))
for k,v in d.get('arms',{}).items():
    print(k,{kk:v[kk] for kk in v if kk in ('flags','total_cycles','n','records')})
print('row0 keys', list(d['arms']['os']['records'][0].keys()) if isinstance(d['arms']['os'].get('records'),list) else 'n/a')
PY
echo "== combined-cpu-v2 completion tree"
find "$PKG/sources/build/student-mini/combined-cpu-v2" -maxdepth 3 | head -40
echo "== cpu1000-soc tree"
find "$PKG/sources/build/student-mini/cpu1000-soc" -maxdepth 3 | head -40
echo "== package scripts cpu"
ls "$PKG/sources/scripts" | grep -i cpu | head -40
echo "== our gpu compare json"
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/logs/gpu_opt_compare.json'
d=json.load(open(p))
print(list(d.keys()))
rows=d.get('rows',[])
print('nrows',len(rows), 'row0', rows[0] if rows else None)
print('sum base', sum(r['base_cycles'] for r in rows), 'sum opt', sum(r['opt_cycles'] for r in rows))
ops={}
for r in rows:
    o=r.get('operator'); ops.setdefault(o,[0,0,0]); ops[o][0]+=1; ops[o][1]+=r['base_cycles']; ops[o][2]+=r['opt_cycles']
print(ops)
PY
echo "== gpu results r2 keys"
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/gpu-results-r2.json'
d=json.load(open(p))
print(list(d.keys()))
recs=d.get('records',[])
print('n',len(recs),'rec0 keys',list(recs[0].keys()) if recs else None)
print('classes', sorted(set(r.get('counter_class') for r in recs)))
PY
