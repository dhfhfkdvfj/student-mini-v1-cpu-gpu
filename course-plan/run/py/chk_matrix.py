import io, re
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
i = h.find('id="matrix"')
print(re.sub(r'\|+', '|', re.sub(r'<[^>]+>', '|', h[i:i + 1500])))
for bad in ['None', 'nan', '—|']:
    print(bad, h.count(bad))
print('bytes', len(h.encode()))
