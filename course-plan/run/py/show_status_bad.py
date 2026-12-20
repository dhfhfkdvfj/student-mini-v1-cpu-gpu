import json
d = json.load(open('/mnt/c/1/course-plan/run/wp3-p3/batch-pow2.json'))
bad = [r for r in d['rows'] if r.get('status') != r.get('expect_status')]
print('status mismatches:', len(bad))
seen = {}
for r in bad:
    seen.setdefault((r['case'], r['expect_status'], r['status']), 0)
    seen[(r['case'], r['expect_status'], r['status'])] += 1
for k, v in seen.items():
    print(k, 'x', v)
