python3 - <<'PY'
import json,collections
R='/mnt/c/1/course-plan/run/'
g=json.load(open(R+'gpu-results.json'))
print('gpu-results meta:')
for k in ['schema_version','status','platform','operator','formal_baseline','reason','backend','rtl_counter_coverage_complete','run_record_sha256']:
    print(' ',k,':',str(g.get(k))[:300])
print('bindings:', json.dumps(g.get('bindings'),ensure_ascii=False)[:1200])
print('cases:', str(g.get('cases'))[:300], 'numeric_matches', g.get('numeric_matches'))
g2=json.load(open(R+'gpu-results-r2.json'))
fails=[r for r in g2['records'] if r['status']!='PASS']
print('r2 fails', len(fails))
for r in fails[:6]:
    print({k:r.get(k) for k in ['ordinal','case_id','operator','scenario','seed','expected_status','actual_status','device_fault','status']})
print('r2 keys', list(g2.keys()))
for k in ['reason','source_work','agree_with_image_reference','device_fault_records','rtl_counter_records','counts']:
    if k in g2: print(' ',k,str(g2[k])[:500])
# does opt compare base/opt come from r2?
goc=json.load(open(R+'logs/gpu_opt_compare.json'))
print('goc base_total',goc['base_total_cycles'],'opt',goc['opt_total_cycles'],'records',goc.get('records'))
print('goc by_operator',goc.get('by_operator'))
# check a failing ordinal in goc
if fails:
    o=fails[0]['ordinal']
    row=[r for r in goc['rows'] if r['ordinal']==o]
    print('fail ordinal row', row)
PY
