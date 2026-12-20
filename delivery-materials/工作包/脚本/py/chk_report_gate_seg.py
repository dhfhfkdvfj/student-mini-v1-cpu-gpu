import io, re
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
i = h.find('id="correct"')
seg = re.sub(r'<[^>]+>', '|', h[i:i + 2200])
seg = re.sub(r'\|+', '|', seg)
print(seg[:1500])
print('\n--- score row ---')
j = h.find('88.7')
print(re.sub(r'<[^>]+>', '|', h[j - 400:j + 300]))
