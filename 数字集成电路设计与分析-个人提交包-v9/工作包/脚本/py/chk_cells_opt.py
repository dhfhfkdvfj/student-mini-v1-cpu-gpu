import io, re
h = io.open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
i = h.find('id="correct"')
seg = re.sub(r'<[^>]+>', '|', h[i:i + 2600])
print(re.sub(r'\|+', '|', seg))
print('\n=== opt section ===')
j = h.find('id="opt"')
print(re.sub(r'\|+', '|', re.sub(r'<[^>]+>', '|', h[j:j + 2600])))
