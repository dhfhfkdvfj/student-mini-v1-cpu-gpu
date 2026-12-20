cd /mnt/c/1/course-plan/run
echo '== baseline-results head keys/record0'
python3 - <<'PY'
import json,os
for f in ['baseline-results.json','candidate-results.json','wp5-cpu/results.json','baseline-results-rerun.json','candidate-results-2215.json']:
    p='/mnt/c/1/course-plan/run/'+f
    if not os.path.exists(p):
        print(f,'MISSING'); continue
    d=json.load(open(p))
    print('\n##',f,os.path.getsize(p))
    print('keys',list(d.keys()))
    for k in ('status','platform','operator','formal_baseline','counts','numeric_matches','reason'):
        print(k,':',d.get(k))
    rec=d.get('records') or []
    print('nrecords',len(rec))
    if rec:
        print('rec0 keys',list(rec[0].keys()))
        print({k:rec[0].get(k) for k in list(rec[0].keys())[:25] if k not in ('observation',)})
    cases=d.get('cases')
    print('cases type',type(cases).__name__, (len(cases) if hasattr(cases,'__len__') else None))
PY
echo
echo '== metrics A1/A4 fields'
python3 - <<'PY'
import json
m=json.load(open('/mnt/c/1/course-plan/run/dist/checklist_metrics.json'))
print('keys',list(m.keys()))
for k in m:
    if k.startswith('A1') or k.startswith('A4') or k.startswith('A2') or k.startswith('D_5') or k.startswith('D.5'):
        v=m[k]
        print('\n##',k, type(v).__name__)
        s=json.dumps(v,ensure_ascii=False)
        print(s[:1200])
PY
echo
echo '== grep baseline-results refs in py/doc'
grep -n "baseline-results\|candidate-results\|wp5-cpu/results" py/checklist_*.py py/build_report.py py/build_submission.py py/doc_v9.py 2>/dev/null | head -80
echo
echo '== self assess rows with baseline/HOLD/A2'
grep -n "baseline-results\|candidate-results\|HOLD\|A1.4\|A4.2\|A2 " 清单个人-自评-v9.md | head -60
