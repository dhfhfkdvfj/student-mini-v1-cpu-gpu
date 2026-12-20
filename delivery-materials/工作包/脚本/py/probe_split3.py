# -*- coding: utf-8 -*-
import json, collections, re
RUN='/mnt/c/1/course-plan/run'
j=json.load(open(RUN+'/baseline-results.json'))
txt=open(RUN+'/baseline-results.json', encoding='utf-8').read()
print('split occurrences in baseline json:', txt.lower().count('split'))
for m in list(re.finditer(r'.{60}split.{80}', txt, re.I))[:8]:
    print('  ctx:', m.group(0).replace('\n',' '))
sh=collections.Counter(); ops=collections.Counter(); scen=collections.Counter()
for r in j['records']:
    c=r['case']; sh.update(c.get('shape',{}).keys()); ops[c['operator']]+=1; scen[c.get('scenario')]+=1
print('shape keys', dict(sh)); print('ops', dict(ops)); print('scen', dict(scen))
print('all cases count', len(j['cases']), 'statuses', collections.Counter(c['status'] for c in j['cases']))
# field list of record inputs
print('inputs keys', list(j['records'][0]['inputs'].keys()))
# search vectors file for split
v='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
lines=open(v, encoding='utf-8').read().splitlines()
print('vectors lines', len(lines), 'contains split?', 'split' in lines[0].lower())
print(lines[0][:1500])
