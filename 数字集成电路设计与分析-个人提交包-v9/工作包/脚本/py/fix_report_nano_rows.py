# -*- coding: utf-8 -*-
import io
import json

P = '/mnt/c/1/course-plan/run/py/build_report.py'
D = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
rows = []
for r in D['sessions']:
    toks = r.get('tokens') or []
    ok = 'pass' if r.get('match_expected') else 'fail'
    rows.append(" ['%d', '%s', '%s', '%s', '<span class=\"%s\">%s</span>']," % (
        r['index'], r['question'].replace("'", ' '),
        ','.join(str(t) for t in (r.get('expected_tokens') or [])),
        ','.join(str(t) for t in toks),
        ok, '一致' if r.get('match_expected') else '不一致'))
block = '\n'.join(rows)

s = io.open(P, encoding='utf-8').read()
if '\n%s\n' not in s:
    print('placeholder missing')
else:
    s = s.replace('\n%s\n', '\n' + block + '\n', 1)
    io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
    print('rows inserted', len(rows))
