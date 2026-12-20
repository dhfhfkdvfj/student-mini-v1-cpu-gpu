#!/usr/bin/env python3
import json
d = json.load(open('/mnt/c/1/course-plan/run/_report_D.json', encoding='utf-8'))
r = d['rubric']
print('TOTAL', r['total'])
for dim in r['dimensions']:
    print('\n## %s (%s) %s' % (dim.get('id'), dim.get('points'), dim.get('title')))
    print('   Q:', dim.get('question'))
    for it in dim.get('items', []):
        print('   - %s [%s] %s' % (it.get('id'), it.get('points'), it.get('title')))
        for k in ('evidence', 'rule', 'rule_zh', 'why', 'must'):
            if k in it:
                v = it[k]
                s = json.dumps(v, ensure_ascii=False) if not isinstance(v, str) else v
                print('       %s: %s' % (k, s[:400]))
print('\n## RULES')
for x in r.get('rules', []):
    s = json.dumps(x, ensure_ascii=False) if not isinstance(x, str) else x
    print('-', s[:600])
print('\n## structure_report')
print(json.dumps(r.get('structure_report'), ensure_ascii=False)[:1500])
