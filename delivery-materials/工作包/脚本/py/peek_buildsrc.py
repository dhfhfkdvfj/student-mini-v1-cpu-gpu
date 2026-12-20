import json
from pathlib import Path
SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
t = (SRC / 'grading_tools' / 'run_gpu_platform_rtl.py').read_text().splitlines()
for i in range(60, 230):
    print(f'{i+1:4d}: {t[i]}')
print('=== gpu-opt dir ===')
g = SRC / 'build/student-mini/gpu-opt'
for p in sorted(g.iterdir()):
    print(p.name, p.stat().st_size if p.is_file() else 'dir')
m = json.loads((g / 'manifest.json').read_text())
print('=== manifest keys ===', sorted(m.keys()))
print(json.dumps(m, indent=1)[:2500])
print('=== Makefile ===')
print((g / 'Makefile').read_text())
