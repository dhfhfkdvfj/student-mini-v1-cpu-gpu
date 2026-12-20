import re
p='/mnt/c/1/course-plan/run/report/report.html'
h=open(p,encoding='utf-8').read()
print('len',len(h))
ids=re.findall(r'<section id="([^"]+)"', h)
print('sections', len(ids), ids)
for m in re.finditer(r'route [AB]|路线 [AB]|加速器', h):
    s=max(0,m.start()-60); print(repr(h[s:m.start()+80])[:220])
    if m.start()>40000: break
