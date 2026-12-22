import glob
import hashlib
import json
from pathlib import Path

base = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu')
for d in sorted(base.iterdir()):
    m = json.load(open(d / 'manifest.json'))
    print('==', d.name[:16])
    print('   config:', m['config'])
    for k, v in m['bindings'].items():
        print(f'   bind {Path(str(k)).name}: {str(v)[:16]}')
    cu = d / 'student_mini.cu'
    print('   student_mini.cu sha', hashlib.sha256(cu.read_bytes()).hexdigest()[:16], cu.stat().st_size)
    print('   input dir exists:', Path(m['input_directory']).exists(),
          (Path(m['input_directory']) / 'inputs.bin').exists())
