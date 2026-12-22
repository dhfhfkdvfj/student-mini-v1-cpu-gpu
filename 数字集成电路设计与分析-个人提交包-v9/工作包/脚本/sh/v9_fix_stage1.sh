#!/usr/bin/env bash
set -e
exec > >(tee /mnt/c/1/course-plan/run/logs/v9_fix_stage1.log) 2>&1
cd /mnt/c/1/course-plan/run
python3 py/checklist_metrics_v9.py
python3 - <<'PY'
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print('D_5:', str(m.get('D_5'))[:160])
print('D_5_detail keys:', list((m.get('D_5_detail') or {}).keys()))
PY
python3 py/doc_v9.py
python3 py/doc_repro_v9.py
python3 py/build_report.py
python3 - <<'PY'
import re
p='/mnt/c/1/course-plan/run/report/report.html'
s=open(p,encoding='utf-8').read()
print('report bytes', len(s.encode()), 'sections', s.count('<section '), 'closed', s.count('</section>'))
print('run/ tokens:', len(set(re.findall(r'run/[A-Za-z0-9_\\-./\\u4e00-\\u9fff]+', s))))
for k in ['93.7','门级 1000 题未做','全芯片门级 1000 题未跑','§局限 L6','MF_EXT','贡献与引用.md','D.5']:
    print(k, s.count(k))
PY
