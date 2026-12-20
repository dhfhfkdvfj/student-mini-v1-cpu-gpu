import re, html
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
for sid in ('quant', 'profile', 'cpu', 'gpu'):
    m = re.search(r'<section id="%s">(.*?)</section>' % sid, h, re.S)
    if not m:
        continue
    t = re.sub(r'<[^>]+>', ' ', m.group(1))
    t = html.unescape(re.sub(r'\s+', ' ', t))
    print('===', sid, '===')
    print(t[:2600])
