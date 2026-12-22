import re, html, pathlib
s = pathlib.Path('/mnt/c/1/course-plan/run/report/report.html').read_text(encoding='utf-8', errors='replace')
secs = dict(re.findall(r'<section id="([^"]+)">(.*?)</section>', s, flags=re.S))
out = pathlib.Path('/mnt/c/1/course-plan/run/logs/report_sections.txt')
with open(out, 'w', encoding='utf-8') as f:
    for sid, body in secs.items():
        t = re.sub(r'<[^>]+>', ' ', body)
        t = html.unescape(re.sub(r'\s+', ' ', t))
        f.write(f'===== {sid} ({len(t)})\n{t}\n\n')
print('wrote', out, out.stat().st_size)
