set -e
P=/mnt/c/1/course-plan
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== run json related"
ls -la $P/run/*.json 2>/dev/null | head -40
echo "== r2 bindings"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/gpu-results-r2.json'))
print({k:d.get(k) for k in ('status','backend','counts','numeric_matches','reason','source_work') if k in d})
print('bindings', json.dumps(d.get('bindings'),indent=1)[:1200])
PY
echo "== scripts simx"
ls $S/scripts | grep -iE 'simx|functional'
echo "== our run sh gpu functional"
ls $P/run/sh | grep -iE 'simx|functional'
echo "== run logs simx"
ls $P/run/logs | grep -iE 'simx|functional' | head
