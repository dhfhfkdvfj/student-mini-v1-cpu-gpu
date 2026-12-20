#!/usr/bin/env bash
set -u
V=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv
ls "$V" 2>/dev/null | head
echo "== python path"
"$V"/bin/python - <<'PY' 2>&1 | head -20
import litex, pathlib, subprocess
p = pathlib.Path(litex.__file__).parent
print('litex', p)
out = subprocess.run(['grep','-rln','flush_cpu_dcache',str(p)],capture_output=True,text=True).stdout
print(out[:1500])
PY
echo "== grep system dirs"
grep -rln 'flush_cpu_dcache' /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software 2>/dev/null | head
