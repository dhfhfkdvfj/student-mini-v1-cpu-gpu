import re
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
ids = re.findall(r'<section id="([a-z0-9]+)"', h)
print(len(ids), ids)
print('size', len(h))
