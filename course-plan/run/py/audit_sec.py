import re, html, pathlib
s = pathlib.Path('/mnt/c/1/course-plan/run/report/report.html').read_text(encoding='utf-8', errors='replace')
secs = re.findall(r'<section id="([^"]+)">(.*?)</section>', s, flags=re.S)
for sid, body in secs:
    h2 = re.search(r'<h2[^>]*>(.*?)</h2>', body, flags=re.S)
    title = re.sub(r'<[^>]+>', '', h2.group(1)) if h2 else ''
    txt = re.sub(r'<[^>]+>', ' ', body)
    txt = html.unescape(re.sub(r'\s+', ' ', txt))
    print(f'--- {sid} | {title.strip()} | {len(txt)}')
    print(txt[:300])
