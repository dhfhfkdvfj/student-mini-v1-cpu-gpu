import re
s=open('/mnt/c/1/course-plan/run/py/build_report.py',encoding='utf-8').read()
lines=s.splitlines()
seen=set()
for i,l in enumerate(lines,1):
    if 'run/' in l:
        for m in re.finditer(r'run/[^\s<>"\']*', l):
            tok=m.group(0)
            if tok not in seen:
                seen.add(tok)
                print(i, tok)
