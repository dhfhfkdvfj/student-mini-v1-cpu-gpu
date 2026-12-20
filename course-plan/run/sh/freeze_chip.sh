#!/bin/bash
set -u
cd /mnt/c/1/course-plan
python3 - <<'PY'
h = open('run/report/report.html', encoding='utf-8').read()
print('report sections:', h.count('<section id='))
print('has chip chapter:', '<section id="chip">' in h)
print('size:', len(h.encode('utf-8')))
PY
python3 run/py/release_gate.py freeze 2>&1 | tail -6
python3 run/py/release_gate.py verify 2>&1 | tail -4
