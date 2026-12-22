import re, sys, html
p = '/mnt/c/1/course-plan/run/report/report.html'
s = open(p, encoding='utf-8').read()
secs = re.findall(r'<section id="([^"]+)">(.*?)</section>', s, re.S)
want = sys.argv[1:] if len(sys.argv) > 1 else [k for k, _ in secs]
for k, v in secs:
    if k not in want:
        continue
    t = re.sub(r'<style.*?</style>', '', v, flags=re.S)
    t = re.sub(r'<svg.*?</svg>', '[SVG]', t, flags=re.S)
    t = re.sub(r'<[^>]+>', ' ', t)
    t = html.unescape(t)
    t = re.sub(r'[ \t]+', ' ', t)
    t = re.sub(r'\n\s*\n+', '\n', t).strip()
    print('=====', k, len(t))
    print(t)
