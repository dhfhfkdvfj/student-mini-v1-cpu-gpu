import re,os,json
from pathlib import Path
WP=Path('/mnt/c/1/交付材料-v9/工作包')
idx={}
for root,dirs,files in os.walk(WP):
    for f in files:
        rel=str((Path(root)/f).relative_to(WP))
        idx.setdefault(f,[]).append(rel)
print('WP files',sum(len(v) for v in idx.values()),'names',len(idx))
for sub in ['结果/清单与审计','结果/评分自评','证据','日志']:
    p=WP/sub
    print('==',sub, len(list(p.rglob('*'))) if p.exists() else 0)
    if sub in ('结果/清单与审计','结果/评分自评'):
        for x in sorted(p.glob('*')):
            print(' ',x.name, x.stat().st_size if x.is_file() else 'DIR')
    if sub=='证据':
        for x in sorted(p.iterdir()):
            print(' ',x.name)
        # top files
        for x in sorted(p.glob('*.json')):
            print(' F',x.name)
texts={
 'report':Path('/mnt/c/1/course-plan/run/report/report.html').read_text(encoding='utf-8'),
 'repro':Path('/mnt/c/1/course-plan/run/复现说明-第三方.md').read_text(encoding='utf-8'),
 'vb':Path('/mnt/c/1/course-plan/run/版本绑定表.md').read_text(encoding='utf-8'),
}
for name,t in texts.items():
    toks=sorted(set(re.findall(r'(?:/mnt/c/1/course-plan/)?run/[A-Za-z0-9_\-./{}\[\]]+',t)))
    print('=====',name,'tokens',len(toks))
    for tok in toks:
        rel=tok.replace('/mnt/c/1/course-plan/','')
        base=os.path.basename(rel.rstrip('/. '))
        cand=idx.get(base,[])
        if not cand:
            print('MISS',tok)
        else:
            # choose first/likely
            print('OK',tok,'=>',cand[:4], '' if len(cand)==1 else f'({len(cand)})')
