import re, html, sys
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
secs = re.findall(r'<section id="([^"]+)"[^>]*>(.*?)</section>', h, re.S)
want = sys.argv[1:] if len(sys.argv) > 1 else []
for sid, body in secs:
    txt = re.sub(r'<[^>]+>', ' ', body)
    txt = html.unescape(re.sub(r'\s+', ' ', txt)).strip()
    print('==', sid, len(txt))
    if (not want) or (sid in want):
        print(txt[:3000])
        print()
