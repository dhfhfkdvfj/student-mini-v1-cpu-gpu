import json,re
R='/mnt/c/1/course-plan/run'
d=json.load(open(R+'/dist/checklist_ladder.json'))
for l in d['levels']:
    print(l['id'], l.get('title','')[:40], l.get('status'))
h=open(R+'/report/report.html',encoding='utf-8').read()
print('b3 section:', 'id="b3"' in h, 'nav:', 'href="#b3"' in h)
print('sections:', h.count('<section id='), 'size', len(h))
