set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== top"
ls -la $C | head -40
echo "== report head"
head -c 1200 $C/report.html; echo
echo "== release.json"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/release.json'))
print(type(d), list(d)[:30] if isinstance(d,dict) else len(d))
s=json.dumps(d,ensure_ascii=False)
print(s[:1500])
PY
echo "== data"
find $C/data -maxdepth 3 | head -60
echo "== evidence-index keys"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/evidence-index.json'))
print(type(d), list(d)[:20] if isinstance(d,dict) else len(d))
s=json.dumps(d,ensure_ascii=False)
print(s[:1200])
PY
echo "== README"
head -60 $C/README.md
echo "== SPEC"
head -c 1500 $C/SPEC.json; echo
echo "== physical/power"
ls $C/physical $C/power
echo "== grep gpu results in data"
ls $C/data 2>/dev/null
find $C -iname '*gpu*results*' -o -iname '*platform-rtl*' | head -20
echo "== simx functional dir course"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional 2>/dev/null | head
