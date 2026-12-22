import re, html, json
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
m=re.search(r'<section id="b1">(.*?)</section>', h, re.S)
t=re.sub(r'<[^>]+>',' ',m.group(1)) if m else 'NO B1'
t=html.unescape(re.sub(r'\s+',' ',t))
print('B1 len',len(t)); print(t[:4000])
print()
sp=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json',encoding='utf-8'))
print('numeric:', json.dumps(sp.get('numeric'), ensure_ascii=False))
print('operators:', json.dumps(sp.get('operators'), ensure_ascii=False)[:500])
