import io, re
d = '/mnt/c/1/course-plan/run/dist/'
neg = io.open(d + 'negative-results.html', encoding='utf-8').read()
m = re.search(r'<b>≈ ([\d.]+) h</b>', neg)
print('hours total', m.group(1) if m else 'MISSING')
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
print('83.8', h.count('83.8'), '89.4', h.count('89.4'), 'bytes', len(h.encode()))
idx = io.open(d + 'evidence-index.html', encoding='utf-8').read()
print('index packs', idx.count('<h2>'), 'file rows', idx.count('<tr><td><code>'))
