import re, html, sys
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
names=sys.argv[1:] or ['predict','design','physical','score']
for n in names:
    m=re.search(r'<section id="%s">(.*?)</section>'%n, h, re.S)
    if not m:
        print('==',n,'MISSING'); continue
    t=html.unescape(re.sub(r'\s+',' ',re.sub(r'<[^>]+>',' ',m.group(1))))
    print('==',n,len(t))
    print(t[:2600])
    print()
