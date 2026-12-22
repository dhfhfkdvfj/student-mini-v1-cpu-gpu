set -e
P=/mnt/c/1/course-plan
python3 - <<'PY'
import json
for f in ('logs/cpu1000_score.json','logs/cpu_geomean.json'):
    d=json.load(open('/mnt/c/1/course-plan/run/'+f))
    print('==',f, json.dumps(d)[:1200])
PY
echo "== grep candidate-results"
grep -Rln "candidate-results" $P/run/py $P/run/*.md 2>/dev/null | head -20
echo "== candidate build inputs"
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
ls $S/build/student-mini/combined-cpu-v2/bb900b9977145719a4f3601ac3b77f28f0bfb5203298a1a000a39f549511f924/ 2>/dev/null || true
if [ -f $S/build/student-mini/combined-cpu-v2/bb900b9977145719a4f3601ac3b77f28f0bfb5203298a1a000a39f549511f924/inputs.json ]; then python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/bb900b9977145719a4f3601ac3b77f28f0bfb5203298a1a000a39f549511f924/inputs.json'))
print({k:(str(v)[:120] if not isinstance(v,(dict,list)) else (list(v)[:6] if isinstance(v,dict) else len(v))) for k,v in d.items()})
PY
fi
