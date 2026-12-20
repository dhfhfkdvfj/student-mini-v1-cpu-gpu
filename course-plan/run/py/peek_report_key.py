import re, html
t = open('report/report.html', encoding='utf-8').read()
for sid in ['overview','route','score','correct','gpu','nano','cpu','physical','chip','limits','predict','design']:
    m = re.search(r'<section id="'+sid+r'".*?</section>', t, re.S)
    if not m:
        print('MISSING', sid); continue
    s = re.sub(r'<[^>]+>', ' ', m.group(0)); s = html.unescape(re.sub(r'\s+', ' ', s))
    print('###', sid, len(s)); print(s[:900]); print()
