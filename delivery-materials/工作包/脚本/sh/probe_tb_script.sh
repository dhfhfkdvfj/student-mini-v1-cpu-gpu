set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== timing boundary script head"
sed -n '1,120p' $C/sources/scripts/prepare_student_mini_gpu_timing_boundary.py
echo "== grep project-banked in timing script"
grep -n "project-banked\|project_banked\|timing-boundary\|inputs\|outputs\|boundary" $C/sources/scripts/prepare_student_mini_gpu_timing_boundary.py | head -60
echo "== script size"
wc -l $C/sources/scripts/prepare_student_mini_gpu_timing_boundary.py
echo "== other related scripts"
ls $C/sources/scripts | grep -i timing
echo "== grep 13ab in scripts"
for f in $C/sources/scripts/*.py; do if grep -q "13ab94a2" "$f" 2>/dev/null; then echo $f; fi; done
echo "== e2d3 completion summary"
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/completion.json'
d=json.load(open(p))
print(list(d.keys()))
for k in ('status','variant','reason','boundary','project','bindings','outputs','artifacts'):
    if k in d: print(k,'=',str(d[k])[:800])
EOF
