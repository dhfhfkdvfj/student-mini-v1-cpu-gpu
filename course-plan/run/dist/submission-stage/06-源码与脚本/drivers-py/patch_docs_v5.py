#!/usr/bin/env python3
"""v5 doc sync: README self row + zip row (approximate) + board top entry."""
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')

# README
p = ROOT / 'README.md'
t = p.read_text(encoding='utf-8')
old_row = '| 清单自评 v4 | **89.2 / 100**（A 33.2 / B 20 / C 20 / D 16）；A2 四格只走到 1 格×系数 0.7（缺布线后网表），A3.5 网表复现登记未做 | `run/清单个人-自评-v4.md`、`run/dist/checklist_ladder.json`、`run/py/checklist_metrics.py` |'
new_row = '| 清单自评 v5（终稿） | **89.2 / 100**（A 33.2 / B 20 / C 20 / D 16）：48 行逐项自评 + A2 算式 + 5 条待补限 + 3 问；剩余 10.8 分（A2 系数 +4.8、D.2 ×2、A3.5 ×2）全部依赖布线后网表级运行，本机不可行已如实登记 | `run/清单个人-自评-v5.md`、`run/dist/checklist_ladder.json`、`run/py/checklist_metrics.py` |'
if old_row in t:
    t = t.replace(old_row, new_row, 1)
    print('README self row updated')
else:
    print('README self row anchor missing')
old_zip = '| 最终提交包 | `run/dist/submission-final.zip`（8.68 MB / 1716 文件 / 解压 85.5 MB）：01 文档、02 报告与交付件、03 证据包、04 结果数据、05 日志、06 源码与脚本；包内 `SHA256SUMS.txt` 逐文件校验，包外 `.zip.sha256` 整包指纹 | `run/dist/submission-final.zip`、`run/py/build_submission.py`、`run/sh/verify_submission.sh` |'
new_zip = '| 最终提交包 | `run/dist/submission-final.zip`（约 9.9 MB / 约 2.3k 文件 / 解压约 92 MB）：01 文档、02 报告与交付件、03 证据包、04 结果数据、05 日志、06 源码与脚本；包内 `SHA256SUMS.txt` 逐文件校验，包外 `.zip.sha256` 整包指纹 | `run/dist/submission-final.zip`、`run/py/build_submission.py`、`run/sh/verify_submission.sh` |'
if old_zip in t:
    t = t.replace(old_zip, new_zip, 1)
    print('README zip row updated')
else:
    print('README zip row anchor missing')
p.write_text(t, encoding='utf-8')

# board
b = ROOT / '进度看板.md'
bt = b.read_text(encoding='utf-8')
if '自评 v5' not in bt:
    lines = bt.splitlines(keepends=True)
    ins = 0
    for i, ln in enumerate(lines):
        if ln.startswith('# 项目进度看板'):
            ins = i + 1
            break
    bullet = '- **2026-12-15 03:55 自评 v5（终稿）+ 上限说明**：修正 `run/清单个人-自评-v5.md` §4「先补哪几项」为剩余 5 条（A2 网表 +4.8、D.2 CPU/GPU 各 +2、A3.5 CPU/GPU 各 +1 = 10.8 分，全依赖布线后网表级 1000 题，22–96 h/格、4 格 ≥64 h、存储被 mock、GPU 无网表，不可行已登记）；报告 §limits 增自评 v5 注（89.2/100，A 33.2/B 20/C 20/D 16）；README/提交包同步。自评仍 **89.2**。\n'
    lines.insert(ins, bullet)
    b.write_text(''.join(lines), encoding='utf-8')
    print('board bullet inserted')
else:
    print('board already has v5')
