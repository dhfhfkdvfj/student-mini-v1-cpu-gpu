#!/bin/bash
cd /mnt/c/1/course-plan
python3 - <<'EOF'
import re
s=open('run/report/report.html',encoding='utf-8').read()
for k in ['85.71','89.29','11 PASS','条件性通过','443,141,580','1,284,852,432','G4','0.1070886','0.0417826','门数：CPU 11 PASS']:
    print(k, s.count(k))
print('len', len(s), 'sections', s.count('<section'), 'closed', s.count('</section>'))
g=open('run/physical-signoff/gates.csv',encoding='utf-8').read()
print('gates PASS', g.count(',PASS'))
for c in ['cpu','gpu']:
    import json
    d=json.load(open(f'run/physical-signoff/{c}/signoff.json'))
    print(c, d['summary']['completeness'], d['summary']['gates_pass'], d['summary']['gates_partial'], d['summary']['gates_fail'])
r=open('run/清单个人-自评-v7.md',encoding='utf-8').read()
print('self 90.2', r.count('90.2'), 'len', len(r))
EOF
ls -la "最终交付" | head; echo; sha256sum run/dist/submission-final.zip; ls -la run/dist/report.pdf run/dist/evidence-index.pdf run/dist/evidence-index.csv run/dist/release.json; ls -lt run/release | head -4
