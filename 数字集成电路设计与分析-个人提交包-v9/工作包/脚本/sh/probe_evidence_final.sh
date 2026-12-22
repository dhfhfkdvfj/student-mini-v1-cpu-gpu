python3 - <<'PY'
import json,os,hashlib
R='/mnt/c/1/course-plan/run/'
def j(p):
    try: return json.load(open(R+p))
    except Exception as e: return {'_err':str(e)}
g=j('gpu-results.json'); g2=j('gpu-results-r2.json')
for nm,d in [('gpu-results',g),('gpu-results-r2',g2)]:
    print(nm, list(d.keys())[:20])
    for k in ['backend','summary','counts','total_cycles','status']:
        if k in d: print('  ',k, str(d[k])[:240])
    recs=d.get('records') or d.get('runs') or []
    print('  nrec', len(recs), 'sample keys', (list(recs[0].keys())[:15] if recs else None))
    if recs:
        ok=sum(1 for r in recs if r.get('pass') or r.get('ok') or r.get('status') in (0,'OK','PASS'))
        print('  ok_count', ok)
for p in ['dist/checklist_metrics.json','dist/checklist_a2_rtl.json','dist/checklist_ladder.json',
          '清单个人-自评-v6.md','证据索引.md','evidence-index.html','dist/report.pdf',
          'logs/nanogpu_openq_gate.json','GPU门级仿真-开放问题.md','GPU整芯片STA复核.md',
          'physical-signoff/gates.csv']:
    fp=R+p
    print(p, os.path.exists(fp), os.path.getsize(fp) if os.path.exists(fp) else '')
m=j('dist/checklist_metrics.json')
print('metrics keys', list(m.keys())[:30])
for k in ['a1_2','a2','a2_rtl','a2_bands','eight_grid','cells','geomean','D1_cpu','D1_gpu','D4_cpu','D4_gpu']:
    if k in m: print('  ',k, str(m[k])[:300])
PY
