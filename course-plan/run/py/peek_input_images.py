import glob
import hashlib
from pathlib import Path

base = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images')
for d in sorted(base.iterdir()):
    print('==', d.name[:16], 'dir' if d.is_dir() else 'file')
    for f in sorted(d.iterdir()):
        print('   ', f.name, f.stat().st_size)
    m = d / 'manifest.json'
    if m.is_file():
        import json
        j = json.load(open(m))
        print('   manifest keys:', list(j)[:8])
        for k, v in j.items():
            if not isinstance(v, (dict, list)):
                print('     ', k, '=', v)
