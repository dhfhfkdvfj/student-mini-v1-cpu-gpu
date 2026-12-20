import re,html
h=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
secs=re.findall(r'<section id="([^"]+)">(.*?)</section>', h, re.S)
print('sections', [s for s,_ in secs])
for sid,body in secs:
    t=html.unescape(re.sub(r'<[^>]+>',' ',body))
    t=re.sub(r'\s+',' ',t).strip()
    print('='*10, sid, len(t))
    if sid in ('route','matrix','kpi','correct','spec','promotion','score','nano','predict','design','limits','failed','repro','power','traffic','evidence','quant','profile','overview','timeline'):
        print(t[:900])
