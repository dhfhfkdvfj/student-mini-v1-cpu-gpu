import json, subprocess
from pathlib import Path

LOG = Path('/mnt/c/1/course-plan/run/logs')
for arm in ('os', 'o2b'):
    p = LOG / f'nanogpu_rtl12_{arm}.json'
    if p.exists():
        d = json.loads(p.read_text())
        rows = d.get('rows', [])
        ok = sum(1 for r in rows if r.get('status') == 'OK')
        toks = sum(1 for r in rows if r.get('match_expected'))
        cyc = sum(r.get('cycles', 0) for r in rows if r.get('cycles'))
        print(f'{arm}: {len(rows)} rows, statusOK {ok}, tokens_match {toks}, total_cycles {cyc}')
    else:
        print(f'{arm}: no json yet')
out = LOG / 'nanogpu_rtl12.out'
if out.exists():
    t = out.read_text(errors='replace').strip().splitlines()
    print('--- out tail ---')
    print('\n'.join(t[-8:]))
ps = subprocess.run(['pgrep', '-af', 'nanogpu_rtl12|run-rtlsim|native_nano'], capture_output=True, text=True)
print('--- ps ---')
print(ps.stdout[:2000])
for arm in ('os', 'o2b'):
    logs = sorted(LOG.glob(f'nanogpu_rtl12_{arm}_*.log'))
    print(arm, 'per-question logs:', len(logs))
    for l in logs[-3:]:
        tail = l.read_text(errors='replace').splitlines()[-3:]
        print(' ', l.name, '|', ' / '.join(x.strip() for x in tail)[:300])
