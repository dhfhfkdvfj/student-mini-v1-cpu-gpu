#!/bin/bash
echo "== D: top-level candidates =="
ls -d /mnt/d/*/ 2>/dev/null | head -30
echo
echo "== D: large archives / dirs mentioning soc/vortex/llvm/pocl =="
find /mnt/d -maxdepth 3 -iname '*soc*' -o -maxdepth 3 -iname '*vortex*' -o -maxdepth 3 -iname '*llvm*' -o -maxdepth 3 -iname '*pocl*' 2>/dev/null | head -15
echo
echo "== C: archives >50MB =="
find /mnt/c/Users/27638/Downloads /mnt/c/1 -maxdepth 2 -type f \( -iname '*.7z' -o -iname '*.tar*' -o -iname '*.zip' \) -size +50M 2>/dev/null | head -15
echo
echo "== prebuilt kernel images anywhere in course =="
find /home/h18/course -name '*.vxbin' 2>/dev/null | head -5
echo
echo "== nano sessions gpu entries =="
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/data/nano/sessions.json'))
print('keys', list(d))
for k in d:
    if isinstance(d[k], dict):
        s=d[k].get('sessions')
        print(k, 'sessions', len(s) if s else None, 'deployments', str(d[k].get('deployments'))[:120])
PY
