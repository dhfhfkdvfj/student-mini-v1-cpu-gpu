#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional || exit 1
ls -la | head -20
for d in */; do echo "-- $d"; ls "$d" | head -20; done
echo "== manifest =="
python3 - <<'EOF'
import json, glob
for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional/*/manifest.json'):
    d = json.load(open(p))
    print(p)
    for k, v in d.items():
        if isinstance(v, (str, int, float, bool)) or v is None:
            print('  ', k, '=', v)
        else:
            print('  ', k, ':', type(v).__name__, (len(v) if hasattr(v, '__len__') else ''))
EOF
