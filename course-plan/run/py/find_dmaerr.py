import os, re

ROOT = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
hits = []
for base in ('software', 'tests', 'scripts'):
    d = os.path.join(ROOT, base)
    for root, dirs, files in os.walk(d):
        if 'build' in root:
            continue
        for f in files:
            if f.endswith(('.cu', '.c', '.h', '.cpp', '.sv', '.inc')):
                p = os.path.join(root, f)
                try:
                    txt = open(p, errors='replace').read()
                except Exception:
                    continue
                if re.search(r'E0000000|3800000|dma-error|dma_error|BUS_ERROR', txt):
                    hits.append(os.path.relpath(p, ROOT))
print('\n'.join(hits[:20]))
