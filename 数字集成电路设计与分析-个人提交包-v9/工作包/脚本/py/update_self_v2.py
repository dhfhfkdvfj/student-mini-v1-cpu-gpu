# -*- coding: utf-8 -*-
"""Produce 自评 v2 (B2.3 filled) and update ladder JSON statuses."""
import json
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
src = (RUN / '清单个人-自评-v1.md').read_text(encoding='utf-8')

reps = [
    ('# 《清单-个人-设计与分析》自评 v1（2026-12-15）',
     '# 《清单-个人-设计与分析》自评 v2（2026-12-15）\n\n> v2 变更：B2.3 取舍补齐（report §b2），B 由 19→20，总分 78.2→79.2。'),
    ('报告 `run/report/report.html`（26 章，含 §b1）',
     '报告 `run/report/report.html`（28 章，含 §b1 / §b2 / §b3）'),
    ('| B 报告 | 20 | 19 | B2.3 取舍三项代价 |',
     '| B 报告 | 20 | 20 | 已补 B2.3（§b2：两方案 × 速度/面积/功耗 + 落选臂） |'),
    ('| 合计 | 100 | **≈78.2** | |',
     '| 合计 | 100 | **≈79.2** | |'),
    ('| 28 | B2.3 讲取舍 | 2 | 1 | report §design 对照表（actcache vs pow2 1.2059 vs 1.2157、met2 vs met1 110.46 vs 0.00、编译四臂）；**缺「面积+功耗」三项完整对照与落选方案数据** |',
     '| 28 | B2.3 讲取舍 | 2 | 2 | report §b2：两方案 × 速度/面积/功耗（软件 -O2b：−23.4%、0 面积、0 功耗；硬件 actcache+pow2+O3：−52.7%、p3 4.94×、块 247,554 µm²、11.4/16.2 mW）+ 落选臂数据（pow2 -Os 24.28M、actcache -Os 24.10M、-O2 18.66M、met2 拥塞 110.46、nano -O3 88.18M 反慢）；含口径说明 |'),
    ('2. **B2.3 取舍补齐（+1）**：给 actcache/pow2、met1/met2 两案补面积+功耗三项数据（已有综合/功耗报告），半天。',
     '2. ~~B2.3 取舍补齐~~（已完成，report §b2）：两方案三项对照 + 落选臂数据。'),
]
for a, b in reps:
    if a not in src:
        raise SystemExit('missing anchor: ' + a[:60])
    src = src.replace(a, b, 1)

(RUN / '清单个人-自评-v2.md').write_text(src, encoding='utf-8')

lad = json.loads((RUN / 'dist/checklist_ladder.json').read_text(encoding='utf-8'))
for lv in lad['levels']:
    if lv['id'] == 'L6':
        lv['status'] = 'done'
        lv['done'] = 'B1 三对照入报告 §b1（report 28 章）'
    if lv['id'] == 'L7':
        lv['status'] = 'in_progress'
        lv['done'] = 'B2.3 入报告 §b2；B3 入报告 §b3；B4 已有'
    if lv['id'] == 'L10':
        lv['note'] = '待 v2 自评后重建 report/PDF/证据索引/提交包/freeze'
lad['self_score'] = 79.2
(RUN / 'dist/checklist_ladder.json').write_text(json.dumps(lad, ensure_ascii=False, indent=1), encoding='utf-8')
print('v2 written; ladder updated')
