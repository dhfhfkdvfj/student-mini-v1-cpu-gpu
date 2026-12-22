import hashlib
import json
from pathlib import Path

root = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
work = root / 'build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97'
built = json.loads((work / 'build.json').read_text())
bindings = built['bindings']
bindings.pop('grading_tools/run_gpu_platform_rtl.py', None)
updated = 0
for name in list(bindings):
    if name.endswith('grading_tools/run_gpu_platform_rtl.py'):
        bindings[name] = hashlib.sha256(Path(name).read_bytes()).hexdigest()
        updated += 1
(work / 'build.json').write_text(json.dumps(built, indent=2) + '\n')
print('updated', updated)
