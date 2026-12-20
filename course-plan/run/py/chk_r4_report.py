import io, re
p = '/mnt/c/1/course-plan/run/report/report.html'
h = io.open(p, encoding='utf-8').read()
print('bytes', len(h.encode()), 'sections', h.count('<section id='))
for kw in ['7.4/16', '89.4', 'cpuonly-o2b', '5 臂单变量', 'actcache+O2', '4.33/8', '8.5']:
    print(kw, h.count(kw))
i = h.find('id="opt"')
print(re.sub(r'\|+', '|', re.sub(r'<[^>]+>', '|', h[i:i + 3000]))[:2400])
