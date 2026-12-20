set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== timing-boundary dir"
find $C/sources/build/student-mini/gpu-timing-boundary -maxdepth 3 | head -30
echo "== sha of e2d3 project-banked"
sha256sum $C/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v
echo "== grep 579851a4"
grep -rl "579851a4" $C/sources/build $C/sources/scripts $C/integration $C/data $C/physical 2>/dev/null | head
echo "== 13ab files"
find $C/sources/build/student-mini/gpu-timing-boundary -type f | head -20
for f in $C/sources/build/student-mini/gpu-timing-boundary/*/completion.json; do echo "-- $f"; python3 -c "import json,sys;d=json.load(open(sys.argv[1]));print(list(d.keys()));print({k:str(v)[:200] for k,v in d.items() if k in ('status','reason','project_sha256','project','boundary','bindings')})" "$f" 2>&1 | head -20; done
