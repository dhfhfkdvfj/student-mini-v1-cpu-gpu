set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== boundary dirs"
ls $S/build/student-mini/gpu-macro-boundary/ 2>/dev/null
ls $S/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f 2>/dev/null
echo "== cpu1000_final arms keys"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/cpu1000_final.json'))
for a,v in d['arms'].items():
    print(a, type(v), list(v)[:8] if isinstance(v,dict) else '')
    if isinstance(v,dict):
        for k2 in list(v)[:10]: print('   ',k2, str(v[k2])[:80])
print('reference_cycles', str(d.get('reference_cycles'))[:200])
print('reference_records', str(d.get('reference_records'))[:200])
PY
echo "== cpu results files"
ls -la /mnt/c/1/course-plan/run/logs/cpu1000* /mnt/c/1/course-plan/run/logs/cpu_geomean.json 2>/dev/null || true
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/cpu_geomean.json'))
print({k:(str(v)[:120] if not isinstance(v,(int,float,str)) else v) for k,v in d.items()})
PY
