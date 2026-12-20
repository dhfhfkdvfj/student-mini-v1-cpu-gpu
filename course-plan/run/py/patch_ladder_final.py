# -*- coding: utf-8 -*-
"""Finalize checklist ladder statuses (v6 gate-level result) and append terminal section to the ladder md."""
import json
from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
lp = R / 'dist' / 'checklist_ladder.json'
L = json.loads(lp.read_text(encoding='utf-8'))
upd = {
    'L1': ('done', '双平台口径已并列：route A（CPU+加速器）score_project TOTAL=93.7；GPU 平台 1000 题 r2 970/1000（30 条 fault-bridge 差异已登记）、GPU RTL 12 题与门级开放问题均已实测'),
    'L3': ('blocked', 'RTL 四格完成（CPU/GPU 1000 题优化前后；P3 门级 330/330）；布线后网表 1000 题未做（GPU 186,669,248 拍≈28.7 h/臂、CPU 缺 DFI harness）→ A2 系数 0.85、+4.8 不可得，已如实登记'),
    'L4': ('partial', 'A3.1–A3.4 已有 + A3.5 GPU 已补（布线后网表门级 11 token 与 RTL 相同、完整 7,594.55 s）；A3.5 CPU 缺网表（0）；小模型项 9/10'),
    'L5': ('done', 'A4 可复现：命令/种子/输入 SHA-256/原始证据/证据索引齐（自评 A4 满分）'),
    'L9': ('partial', 'D.1 CPU 1.3916× / GPU 1.2244×；D.3 CPU 三档 / GPU 五变体消融；D.4 CPU 三指标 / GPU RTL 三指标；D.5 已有；D.2 两平台缺网表 1000 题（0）→ D 16/20'),
    'L10': ('done', 'v6 自评 90.2 已落地：report.html 79,110 B（29 章）、report.pdf 1,651,757 B、evidence-index 20 包/209 文件、submission-final.zip 成品已重建、release gate 10/10 PASS + freeze/verify OK（364 文件）'),
}
for lv in L['levels']:
    if lv['id'] in upd:
        st, note = upd[lv['id']]
        lv['status'] = st
        if 'note' in lv:
            lv['note'] = note
        else:
            lv['note'] = note
L['self_score'] = 90.2
L['remaining'] = ['A2 四格系数 0.85（缺布线后网表 1000 题）:+4.8', 'D.2 有效晋升（缺网表 1000 题）:+4', 'A3.5 CPU（缺 DFI harness）:+1']
L['final_state_asof'] = '2026-12-16'
lp.write_text(json.dumps(L, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print('ladder json finalized')

mp = R / '清单个人-设计与分析-阶梯任务.md'
t = mp.read_text(encoding='utf-8')
if '## 5. 终态' not in t:
    t += '''
## 5. 终态（2026-12-16，v6 自评 90.2）

| 阶梯 | 终态 | 结果/依据 |
|---|---|---|
| L1 口径对齐 | done | route A score_project TOTAL=93.7；GPU 1000 题 r2 970/1000（30 条 fault-bridge 差异已登记）；GPU RTL 12 题与门级开放问题已测 |
| L2 A1 合规 | done | A1 四格齐全（自评 A1 8/8） |
| L3 A2 四格 | blocked | RTL 四格完成；布线后网表 1000 题未做（GPU≈28.7 h/臂、CPU 缺 DFI harness）→ 系数 0.85（+4.8 不可得） |
| L4 A3 小模型 | partial | A3.1–A3.4 已有；A3.5 GPU 已补（网表门级 11 token `[67,69,84,97,90,56,71,51,82,8,4]` 与 RTL 相同、cycles 19,547,456、instrs 1,738,834、7,594.55 s）；A3.5 CPU 缺网表（0）；9/10 |
| L5 A4 可复现 | done | 命令/种子/SHA-256/证据索引齐 |
| L6 B1 手算 | done | §b1 三对照 |
| L7 B2/B3/B4 | done | §b2/§b3/§b4 |
| L8 C 理解 | done | 20/20 |
| L9 D 优化 | partial | D.1/D.3/D.4/D.5 达标；D.2 缺网表 1000 题（0）→ 16/20 |
| L10 收尾 | done | report.html 79,110 B（29 章）、report.pdf 1,651,757 B、evidence-index 20 包/209 文件、submission-final.zip、release gate 10/10 PASS + freeze/verify OK（364 文件） |

**终稿自评 v6 = 90.2 / 100**（A 34.2 / B 20 / C 20 / D 16）；剩余 9.8 分全部依赖布线后网表级 1000 题（A2 系数 +4.8、D.2 ×2 = +4、A3.5 CPU +1），已登记不可行。
'''
    mp.write_text(t, encoding='utf-8')
    print('ladder md appended')
else:
    print('ladder md already has final section')
