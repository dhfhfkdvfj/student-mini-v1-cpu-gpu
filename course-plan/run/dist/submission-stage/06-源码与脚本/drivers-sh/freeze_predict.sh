#!/usr/bin/env bash
set -uo pipefail
cd /mnt/c/1/course-plan
python3 - <<'PY'
import io
p='run/README.md'
s=io.open(p,encoding='utf-8').read()
for old,new in [('85.8','87.8'),('21 章','23 章')]:
    s=s.replace(old,new)
io.open(p,'w',encoding='utf-8',newline='\n').write(s)
print('README',len(s))
PY
python3 run/py/release_gate.py freeze 2>&1 | tail -4
python3 run/py/release_gate.py verify 2>&1 | tail -2
ls -l run/report/report.html | awk '{print "report bytes:",$5}'
