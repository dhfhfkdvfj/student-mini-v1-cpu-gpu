# -*- coding: utf-8 -*-
"""Move the 8 foreign route-b reference netlists into their own labelled pack + improve size formatting."""
import io, os, shutil, hashlib, subprocess
from pathlib import Path

SO = Path('/mnt/c/1/course-plan/run/signoff')
dst = SO / 'external-route-b-ref'
dst.mkdir(exist_ok=True)
moved = []
for p in sorted(SO.glob('*.*')):
    if p.is_file() and p.suffix in ('.v', '.sdc', '.spef', '.tcl'):
        shutil.move(str(p), str(dst / p.name))
        moved.append(p.name)
print('moved', moved)

def sha256(p):
    h = hashlib.sha256()
    with open(p, 'rb') as fh:
        for c in iter(lambda: fh.read(1 << 20), b''):
            h.update(c)
    return h.hexdigest()

lines = ['# 外部参考产物（route B 提交包，非本项目成果）', '',
         '来源：`C:\\Users\\27638\\Documents\\xwechat_files\\...\\2026-12\\route-b-submission.zip`',
         '（66.3 MB 压缩包，2026-12 收到）。用途：对照别人的签名口径、研究其功耗/签核流程，',
         '不参与本项目评分，也不与 route A 的 6_final.* 混算。', '',
         '| 文件 | 大小 (B) | sha256 |', '|---|---|---|']
for p in sorted(dst.glob('*.*')):
    if p.name == 'README.md':
        continue
    lines.append(f'| {p.name} | {p.stat().st_size:,} | {sha256(p)[:32]}… |')
io.open(dst / 'README.md', 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
print('wrote README')

P = '/mnt/c/1/course-plan/run/py/build_evidence_index.py'
s = io.open(P, encoding='utf-8').read()
old = "''.join(f'<div><b>{esc(r[\"pack\"])}</b>{r[\"n\"]} 文件 · {r[\"bytes\"]/1e6:.1f} MB</div>' for r in pack_rows)"
new = ("''.join(f'<div><b>{esc(r[\"pack\"])}</b>{r[\"n\"]} 文件 · ' + "
       "(f'{r[\"bytes\"]/1e6:.1f} MB' if r['bytes'] >= 1e6 else f'{r[\"bytes\"]/1e3:.0f} KB') + '</div>' "
       "for r in pack_rows)")
assert s.count(old) == 1
s = s.replace(old, new)
io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('formatting patched')

for cmd in (['python3', P], ['python3', '/mnt/c/1/course-plan/run/py/release_gate.py', 'freeze']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-2:])
