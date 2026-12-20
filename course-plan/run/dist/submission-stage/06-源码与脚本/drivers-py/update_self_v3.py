# -*- coding: utf-8 -*-
"""Produce 自评 v3 (A1.2 filled) and update ladder JSON."""
import json
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
src = (RUN / '清单个人-自评-v2.md').read_text(encoding='utf-8')

reps = [
    ('# 《清单-个人-设计与分析》自评 v2（2026-12-15）\n\n> v2 变更：B2.3 取舍补齐（report §b2），B 由 19→20，总分 78.2→79.2。',
     '# 《清单-个人-设计与分析》自评 v3（2026-12-15）\n\n'
     '> v3 变更：A1.2 数值范围补齐（split∈{1,2,4} 与 K≤4 实测，`run/清单边界合规-A1.2.md`），A 由 31.2→32.2，总分 79.2→80.2。'),
    ('机读：`run/dist/checklist_ladder.json`、`run/dist/checklist_metrics.json`、`run/dist/checklist_a2_rtl.json`。',
     '机读：`run/dist/checklist_ladder.json`、`run/dist/checklist_metrics.json`、`run/dist/checklist_a2_rtl.json`、`run/dist/checklist_a1_2.json`。'),
    ('| A 合规与正确 | 40 | 31.2 | A2 网表两格缺（系数 0.7）、A3 GPU 开放问题与网表复现 |',
     '| A 合规与正确 | 40 | 32.2 | A2 网表两格缺（系数 0.7）、A3 GPU 网表复现；A1.2 已补齐 |'),
    ('| 合计 | 100 | **≈79.2** | |',
     '| 合计 | 100 | **≈80.2** | |'),
    ('| 2 | A1.2 数值范围 | 2 | 1 | report §spec「饱和 int8 [−128,127]，numeric_boundary 360 题」；**K≤4 有**、**split∈{1,2,4}** 未见实测记录 → 1 档 |',
     '| 2 | A1.2 数值范围 | 2 | 2 | `run/清单边界合规-A1.2.md` + `run/dist/checklist_a1_2.json`：'
     'splits 分布 {1:690, 2:270, 4:30, 3(非法):10}（1/2/4 齐全，bad-split 例 10）；topk {1:30, 2:280, 4:20} 最大 4；'
     'int8-min/max 各 30、saturate-min/max 各 30、scale 边界 210、RNE 四向 120；CPU numeric_matches 1000/1000、GPU PASS 1000/1000 |'),
    ('4. **A1.2 split∈{1,2,4} 边界实测（+1）**：补一次含 split=1/2/4 的边界向量回放（块级 330 题已含 K≤4）。',
     '4. ~~A1.2 split∈{1,2,4} 边界实测~~（已完成，`run/清单边界合规-A1.2.md`）：实测 splits {1,2,4} 与 K≤4，边界全过。'),
]
for a, b in reps:
    if a not in src:
        raise SystemExit('missing anchor: ' + a[:70])
    src = src.replace(a, b, 1)

(RUN / '清单个人-自评-v3.md').write_text(src, encoding='utf-8')

lad = json.loads((RUN / 'dist/checklist_ladder.json').read_text(encoding='utf-8'))
for lv in lad['levels']:
    if lv['id'] == 'L2':
        lv['status'] = 'done'
        lv['done'] = 'A1 四格 2+2+2+2：A1.2 边界合规（split 1/2/4、K≤4、饱和/上下界边界）见 run/清单边界合规-A1.2.md'
    if lv['id'] == 'L1':
        lv['note'] = 'route A（CPU+加速器）与 route B（CPU+GPU）口径待统一；GPU 开放问题已测（SimX）'
    if lv['id'] == 'L10':
        lv['note'] = '待 v3 自评后重建 report/PDF/证据索引/提交包/freeze'
lad['self_score'] = 80.2
(RUN / 'dist/checklist_ladder.json').write_text(json.dumps(lad, ensure_ascii=False, indent=1), encoding='utf-8')
print('v3 written; ladder updated')
