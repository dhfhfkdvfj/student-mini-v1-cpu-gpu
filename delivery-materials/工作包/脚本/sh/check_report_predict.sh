#!/usr/bin/env bash
set -uo pipefail
cd /mnt/c/1/course-plan
python3 - <<'PY'
import io,re
h=io.open('run/report/report.html',encoding='utf-8').read()
for kw in ('本机不可行','87.8','预测验证','复现手册','被推翻','P5','62,829,569','32,691,143'):
    print(kw, h.count(kw))
i=h.find('id="score"')
seg=h[i:i+2600]
seg=re.sub(r'<[^>]+>','|',seg)
seg=re.sub(r'\|+','|',seg)
print(seg[:1800])
PY
