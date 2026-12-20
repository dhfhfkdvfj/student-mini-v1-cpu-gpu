import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/batch-pow2.json'))
rows = d['rows']
bad = [r for r in rows if r.get('expect_status') == 4 and r.get('status') != 4]
print('numeric-error mismatches:', len(bad))
for r in bad:
    print(r['case'], 'status', r['status'], 'rows', r['rows'], 'hidden', r['hidden'], 'interm', r['interm'])
