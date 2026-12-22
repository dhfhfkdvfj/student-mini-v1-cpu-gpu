import re
p = '/mnt/c/1/course-plan/run/dist/report.pdf'
b = open(p, 'rb').read()
print('bytes', len(b), 'header', b[:8])
pages = len(re.findall(rb'/Type\s*/Page[^s]', b))
print('page objects', pages)
m = re.findall(rb'/Count\s+(\d+)', b)
print('count fields', m[:5])
print('has svg-ish content stream objects', b.count(b'/Contents'))
