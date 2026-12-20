import json
from pathlib import Path
p=Path('/mnt/c/1/course-plan/run/dist/checklist_metrics.json')
m=json.loads(p.read_text(encoding='utf-8'))
print('KEYS', sorted(m.keys()))
for k in sorted(m.keys()):
    if k.startswith(('A1','A4','D_5','self','v9','raw','evidence')):
        v=m[k]
        s=json.dumps(v,ensure_ascii=False)
        print('==',k,'len',len(s))
        print(s[:1500])
