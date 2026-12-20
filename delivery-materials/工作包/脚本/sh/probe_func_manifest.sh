set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== baseline functional manifest"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469'
PY
ls $S/build/student-mini/gpu/
M=$(ls -d $S/build/student-mini/gpu/* | head -1)
echo "M=$M"
python3 - "$M" <<'PY'
import json,sys,pathlib
m=pathlib.Path(sys.argv[1])/'manifest.json'
d=json.loads(m.read_text())
print({k:(v if not isinstance(v,(dict,list)) else (list(v)[:5], len(v))) for k,v in d.items()})
print('bindings keys:', list(d.get('bindings',{}))[:12])
PY
echo "== abl g1 manifest"
ls /mnt/c/1/course-plan/run/abl/g1 2>/dev/null | head
python3 - <<'PY'
import json,glob
for p in glob.glob('/mnt/c/1/course-plan/run/abl/g1/manifest.json'):
    d=json.load(open(p))
    print({k:(v if not isinstance(v,(dict,list)) else (list(v)[:5], len(v))) for k,v in d.items()})
    print('bindings keys:', list(d.get('bindings',{}))[:12])
PY
echo "== gpu-opt manifest"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/manifest.json'))
print({k:(v if not isinstance(v,(dict,list)) else (list(v)[:5], len(v))) for k,v in d.items()})
print('bindings keys:', list(d.get('bindings',{}))[:8])
PY
