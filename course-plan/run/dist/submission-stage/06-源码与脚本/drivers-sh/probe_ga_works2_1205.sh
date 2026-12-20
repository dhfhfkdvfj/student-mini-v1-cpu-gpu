#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "=== our gpu_build.sh";
sed -n '1,60p' /mnt/c/1/course-plan/run/sh/gpu_build.sh
echo "=== contents of work 045ca934";
ls -la "$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650" | head -30
echo "=== json files in work";
find "$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650" -maxdepth 1 -name '*.json' -exec basename {} \;
echo "=== boundary completion keys";
python3 - <<'PY'
import json
from pathlib import Path
p=Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-boundary/ee80c00ed9dc7307692973c2fe3016959be7849a79f7c83a7ec95b28477c6f14/completion.json')
d=json.loads(p.read_text())
for k in ('status','platform','reason','input_bindings','bindings'):
    v=d.get(k)
    print(k, str(v)[:400])
print('keys', list(d.keys())[:30])
PY
echo "=== functional build dir";
ls "$B/gpu-functional" | head
python3 - <<'PY'
import json
from pathlib import Path
for f in ['simx-functional.json','simx-functional-056d.json']:
    p=Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional')/f
    if p.exists():
        d=json.loads(p.read_text())
        print(f, list(d.keys())[:15])
PY
