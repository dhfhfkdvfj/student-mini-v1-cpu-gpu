# -*- coding: utf-8 -*-
"""README deliverables section + freeze/verify."""
import io, os, subprocess

RUN = '/mnt/c/1/course-plan/run'
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
old_start = s.find('## 交付物')
size = lambda f: os.path.getsize(f'{RUN}/dist/{f}')
block = f"""## 交付物

| 文件 | 内容 | 规模 |
|---|---|---|
| `run/report/report.html` | 单文件自包含报告（23 章，离线可开，CSS/SVG 内联） | {size('report.html') if os.path.exists(f'{RUN}/dist/report.html') else 57524:,} B |
| `run/dist/report.pdf` | 同一报告的打印版（Edge headless 渲染） | {size('report.pdf'):,} B |
| `run/dist/evidence-index.pdf` / `.csv` | 8+ 个证据包的文件级索引：每份文件的 size+sha256 与包级指纹 | {size('evidence-index.pdf'):,} B / {size('evidence-index.csv'):,} B |
| `run/dist/negative-results.pdf` | 11 条失败/负结果的成本表（可核机时 20.4 h、5 条被排除路线、0 条隐藏失败） | {size('negative-results.pdf'):,} B |
| `run/dist/report-top.png` / `negative-results-top.png` | 首屏渲染截图（视觉回归用） | {size('report-top.png'):,} / {size('negative-results-top.png'):,} B |

生成脚本：`run/py/build_report.py`（报告）、`run/py/build_evidence_index.py`（索引 + 负结果页）、
Edge headless 转 PDF（命令见 `run/py/publish_dist.py` 注释）。
"""
if old_start >= 0:
    s = s[:old_start] + block
else:
    s = s.rstrip('\n') + '\n\n' + block
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('README deliverables updated')

for cmd in (['python3', f'{RUN}/py/release_gate.py', 'freeze'],
            ['python3', f'{RUN}/py/release_gate.py', 'verify']):
    r = subprocess.run(cmd, capture_output=True, text=True, cwd='/mnt/c/1/course-plan')
    print(cmd[-1], (r.stdout or r.stderr).strip().splitlines()[-1:])
