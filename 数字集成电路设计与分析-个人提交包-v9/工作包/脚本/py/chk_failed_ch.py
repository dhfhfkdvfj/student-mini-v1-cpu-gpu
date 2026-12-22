import io, re
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
i = h.find('id="failed"')
j = h.find('id="predict"')
seg = h[i:j]
txt = re.sub(r'<[^>]+>', '|', seg)
txt = re.sub(r'\|+', '|', txt)
print(txt[:4000])
print('\n--- rows ---')
print('table rows:', seg.count('<tr'))
