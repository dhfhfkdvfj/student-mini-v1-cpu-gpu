import re
h = open('/mnt/c/1/course-plan/run/report/report.html', encoding='utf-8').read()
for sid in ['design', 'b1']:
    m = re.search(r'<section id="' + sid + r'".*?</section>', h, re.S)
    if m:
        txt = re.sub(r'<[^>]+>', ' ', m.group(0))
        txt = re.sub(r'[ \t]+', ' ', txt)
        print('=====', sid)
        print(txt[:2500])
