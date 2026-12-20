import re, html, pathlib, sys
s = pathlib.Path('/mnt/c/1/course-plan/run/report/report.html').read_text(encoding='utf-8', errors='replace')
secs = dict(re.findall(r'<section id="([^"]+)">(.*?)</section>', s, flags=re.S))
want = sys.argv[1:] if len(sys.argv) > 1 else ['spec', 'correct', 'cpu', 'nano', 'gpu']
for sid in want:
    body = secs.get(sid, '')
    h2 = re.search(r'<h2[^>]*>(.*?)</h2>', body, flags=re.S)
    t = re.sub(r'<[^>]+>', ' ', body)
    t = html.unescape(re.sub(r'\s+', ' ', t))
    print('=' * 20, sid, len(t))
    print(t[:2600])
