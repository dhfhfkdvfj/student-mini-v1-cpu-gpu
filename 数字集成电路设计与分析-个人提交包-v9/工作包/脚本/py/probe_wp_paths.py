import re, os
H=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
WP='/mnt/c/1/交付材料-v9/工作包'
files={}
for root,dirs,fs in os.walk(WP):
    for f in fs:
        p=os.path.join(root,f)
        rel=os.path.relpath(p,WP).replace(os.sep,'/')
        files.setdefault(f,[]).append(rel)
refs=sorted(set(re.findall(r'(?<![\w/])run/[A-Za-z0-9_./{}\-*]+',H)))
for r in refs:
    base=os.path.basename(r)
    hits=files.get(base,[])
    print(r,'=>',hits[:3])
