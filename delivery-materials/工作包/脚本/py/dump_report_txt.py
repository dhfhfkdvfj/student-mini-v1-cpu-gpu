import re, html
t = open('report/report.html', encoding='utf-8').read()
# figure check
print('svg', t.count('<svg'), 'img', t.count('<img'), 'figure', t.count('<figure'), 'canvas', t.count('<canvas'))
# strip scripts/styles
t2 = re.sub(r'<style.*?</style>', '', t, flags=re.S)
t2 = re.sub(r'<script.*?</script>', '', t2, flags=re.S)
t2 = re.sub(r'<[^>]+>', '\n', t2)
t2 = html.unescape(t2)
lines = [l.strip() for l in t2.splitlines() if l.strip()]
out = '\n'.join(lines)
open('logs/report_text.txt', 'w', encoding='utf-8').write(out)
print(len(out), len(lines))
