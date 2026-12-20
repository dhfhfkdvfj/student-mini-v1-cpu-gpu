from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/py/build_report.py')
L = p.read_text().splitlines()
print('total', len(L))
for i, l in enumerate(L, 1):
    if any(k in l for k in ('B1_HTML', 'B2_HTML', 'B3_HTML', 'b1', 'b2', 'b3', 'def _', 'return \'\'\'', 'nav', 'template')):
        print(f'{i:4d}: {l[:160]}')
print('--- template area ---')
for i in range(len(L) - 170, len(L)):
    print(f'{i+1:4d}: {L[i][:200]}')
