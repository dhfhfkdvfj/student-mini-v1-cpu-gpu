set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== works"
ls $S/build/student-mini
echo "== integration vortex host files"
ls $S/integration/vortex | grep -E 'host|platform_full|student' | head -20
echo "== platform-rtl inputs"
for f in $S/build/student-mini/gpu-platform-rtl/*/inputs.json; do
  [ -e "$f" ] || continue
  echo "-- $f"
  python3 - "$f" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
for k in ('boundary','boundary_work','functional','functional_work','work','input_directory','input_sha256'):
    if k in d: print(k,'=',d[k])
print('keys',list(d))
PY
done
echo "== gpu-opt / gpu-functional manifests"
for f in $S/build/student-mini/gpu-opt/*.json $S/build/student-mini/gpu-functional/*.json; do
  [ -e "$f" ] || continue
  echo "-- $f"
  python3 - "$f" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print('keys',list(d)[:20])
for k in ('status','source_kind','input_directory','work','base_work','functional'):
    if k in d: print(k,'=',d[k])
PY
done
echo "== our gpu opt scripts"
ls /mnt/c/1/course-plan/run/sh | grep -iE 'gpu_(opt|platform)|gpu_opt' | head -30
echo "== gpu_opt_compare head"
sed -n '1,40p' /mnt/c/1/course-plan/run/py/gpu_opt_compare.py 2>/dev/null || true
