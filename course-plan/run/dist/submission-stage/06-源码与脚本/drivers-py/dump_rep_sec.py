import re,html
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
secs=re.split(r'(?=<section id=")', h)
want={'spec','correct','nano','predict','design','limits','promotion','score'}
for s in secs:
    m=re.match(r'<section id="([^"]+)"', s)
    if m and m.group(1) in want:
        t=re.sub(r'<[^>]+>',' ',s)
        t=html.unescape(t)
        t=re.sub(r'\s+',' ',t).strip()
        print('=====',m.group(1),len(t))
        print(t[:1800])
        print()
