import re, html, sys

s = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
print('len', len(s))
for m in re.finditer(r'<section id="([^"]+)"[^>]*>(.*?)</section>', s, re.S):
    sid = m.group(1)
    body = m.group(2)
    txt = re.sub(r'<[^>]+>', ' ', body)
    txt = html.unescape(txt)
    txt = re.sub(r'\s+', ' ', txt).strip()
    print(sid, len(txt), '|', txt[:120])
