import json, subprocess
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
LOG = RUN / 'logs'

print('=== RTL12 ===')
for arm in ('os', 'o2b'):
    p = LOG / f'nanogpu_rtl12_{arm}.json'
    if p.exists():
        d = json.loads(p.read_text())
        rows = d.get('rows', [])
        toks = sum(1 for r in rows if r.get('match_expected'))
        cyc = sum(r.get('cycles') or 0 for r in rows)
        print(arm, len(rows), 'match', toks, 'cycles', cyc)
    else:
        print(arm, 'no json')
print(subprocess.run(['bash', '-c', "tail -3 /mnt/c/1/course-plan/run/logs/nanogpu_rtl12.out"], capture_output=True, text=True).stdout)

print('=== GPU ablation ===')
p = LOG / 'gpu_abl_all.out'
if p.exists():
    print('\n'.join(p.read_text(errors='replace').splitlines()[-12:]))
for v in ('g1', 'g2', 'g3', 'g4', 'g5'):
    p = LOG / f'gpu_abl_{v}.json'
    if p.exists():
        d = json.loads(p.read_text())
        print(v, 'complete', d.get('complete'), '/', d.get('ordinals'))
        for op in ('p1', 'p2', 'p3'):
            x = d.get('ops', {}).get(op)
            if x:
                print('  ', op, 'geo_vs_opt', x.get('geo_vs_opt'), 'pct', x.get('pct_vs_opt'))
print(subprocess.run(['bash', '-c', "pgrep -af 'gpu_abl|run_gpu_platform_rtl|nanogpu_rtl12' | head -8"], capture_output=True, text=True).stdout)
