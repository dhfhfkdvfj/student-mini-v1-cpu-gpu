#!/usr/bin/env python3
"""Extract open-question transcripts from the two native-cpu work dirs."""
import json, re, shutil
from pathlib import Path

SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu')
OUT = Path('/mnt/c/1/course-plan/run/logs')
WORKS = {
    'q_name': '1d475d5fc31bbd45d08763d4a5de5d9e67a6c96333102165a18f90e156f4caed',
    'q_weather': '38b958b995ab5c80125a76c6cf07f3366fb08decdd7bd6066255179d04c39fbe',
}
res = {}
for name, h in WORKS.items():
    d = SRC / h
    files = sorted(p.name for p in d.iterdir())
    logs = [p for p in d.rglob('console.log')]
    entry = {'dir': str(d), 'files': files, 'consoles': [str(p) for p in logs]}
    if logs:
        txt = logs[0].read_text(errors='replace')
        toks = [(int(m.group(1)), int(m.group(2))) for m in re.finditer(r'STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)', txt)]
        entry['tokens'] = [t for _, t in toks]
        entry['status_lines'] = [l for l in txt.splitlines() if l.startswith('STUDENT_NATIVE_CPU')][-6:]
        entry['complete'] = 'STUDENT_NATIVE_CPU_COMPLETE' in txt
        shutil.copy(logs[0], OUT / f'openq-cpu-{name}-console.log')
    (OUT / f'openq-cpu-{name}-console.log').exists() or None
    res[name] = entry
    print(json.dumps(entry, ensure_ascii=False))
(OUT / 'openq_cpu_console.json').write_text(json.dumps(res, ensure_ascii=False, indent=1))
