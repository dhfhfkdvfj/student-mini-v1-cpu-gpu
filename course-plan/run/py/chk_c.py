import re
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
print('bytes', len(h), 'sections', h.count('<section'), 'closing', h.count('</section>'))
print('has c id', 'id="c"' in h, 'nav', 'href="#c"' in h)
m = re.search(r'<section id="c">(.*?)</section>', h, re.S)
print('c len', len(m.group(1)) if m else None)
