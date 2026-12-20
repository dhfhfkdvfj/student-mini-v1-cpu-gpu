set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
P=/mnt/c/1/course-plan
echo "== scalar shas"
sha256sum $S/software/student_mini_scalar.c $S/software/student_mini_scalar.c.bak_baseline 2>/dev/null || true
echo "== gpu-opt dir"
ls -la $S/build/student-mini/gpu-opt
echo "== gpu-opt student_mini.cu sha/size"
sha256sum $S/build/student-mini/gpu-opt/student_mini.cu 2>/dev/null || true
echo "== input manifest bindings keys"
python3 - <<'PY'
import json
m=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/manifest.json'))
print(list(m))
b=m.get('bindings',{})
print('n bindings',len(b))
for k in b:
    if 'scalar' in k or 'platform_full' in k or 'host' in k: print(' ',k,b[k][:12])
PY
echo "== prepare fault script exists?"
ls $S/scripts/prepare_student_mini_gpu_fault.py
ls $S/integration/vortex/student_mini_host_fault.inc
echo "== gpu-opt manifest bindings"
python3 - <<'PY'
import json
m=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/manifest.json'))
print(list(m))
for k,v in m.get('bindings',{}).items():
    print(' ',k,v[:12])
PY
echo "== checklist metrics script"
ls $P/run/py | grep -i checklist
sed -n '1,120p' $P/run/py/checklist_metrics.py 2>/dev/null || true
