import re, sys
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
for sid in sys.argv[1:]:
    m = re.search(r'<section id="%s".*?</section>' % re.escape(sid), h, re.S)
    t = re.sub(r'<[^>]+>', ' ', m.group(0)) if m else ''
    t = re.sub(r'\s+', ' ', t)
    print('=====', sid, len(t))
    print(t[:2600])
