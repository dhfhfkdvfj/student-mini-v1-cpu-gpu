import json
from pathlib import Path

p = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/input-images/'
         '8527e6cb5b1650c9424e281b77ed60a66d039e7e3b92eb6b86cba62cf8c11238/manifest.json')
d = json.load(open(p))
print('keys', list(d))
for k, v in d.get('bindings', {}).items():
    print('bind', k, '->', str(v)[:12], 'exists' if Path(k).exists() else 'MISSING')
print('artifacts', json.dumps(d.get('artifacts'))[:400])
