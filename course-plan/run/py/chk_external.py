import csv, io, os
p = '/mnt/c/1/course-plan/run/release/evidence-external.csv'
rows = list(csv.DictReader(io.open(p, encoding='utf-8')))
print('external rows', len(rows))
for r in rows:
    print(f"{'OK ' if r['present'] in ('True','true','1') else 'MISS'} {int(r['size']):>13,}  {r['path']}")
print()
for f in ['/mnt/c/1/course-plan/run/dist/report.pdf', '/mnt/c/1/course-plan/run/dist/report-top.png']:
    print(os.path.basename(f), os.path.getsize(f))
