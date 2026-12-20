#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""把清单阶梯新增的文档、数据与日志纳入提交包。幂等。"""
from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/build_submission.py')
t = p.read_text(encoding='utf-8')

if 'GPU-RTL小模型与消融.md' not in t:
    anchor = "    for src, arc in docs:\n        add(STAGE, src, arc, plan, skipped)\n"
    ins = """    for name in ['GPU-RTL小模型与消融.md', 'GPU-D3消融结果.md', 'GPU-D3消融预测.md',
                 '清单个人-自评-v4.md', '清单边界合规-A1.2.md', '清单个人-设计与分析-阶梯任务.md',
                 'B1-手算对照.md', '签核阶梯复核.md', '引脚兼容与die宏审计.md',
                 '块级第二引擎STA复核.md', '顶层冷启动与双模式复核.md']:
        add(STAGE, RUN / name, f'01-文档/{name}', plan, skipped)
"""
    assert t.count(anchor) == 1
    t = t.replace(anchor, anchor + ins)

if '清单与审计' not in t:
    anchor = "    for src, arc in data:\n        add(STAGE, src, arc, plan, skipped)\n"
    ins = """    for name in ['checklist_ladder.json', 'checklist_a1_2.json', 'checklist_a2_rtl.json', 'checklist_metrics.json',
                 'pin_compat.json', 'sta_two_engines.json']:
        add(STAGE, DIST / name, f'04-结果数据/清单与审计/{name}', plan, skipped)
    for name in ['nanogpu_rtl12_os.json', 'nanogpu_rtl12_o2b.json', 'nanogpu_first12_os.json', 'nanogpu_first12_o2b.json',
                 'nanogpu_rtltry.json', 'nanogpu_openq_simx.json',
                 'gpu_abl_g1.json', 'gpu_abl_g2.json', 'gpu_abl_g3.json', 'gpu_abl_g4.json', 'gpu_abl_g5.json',
                 'gpu_abl_state.json']:
        add(STAGE, RUN / 'logs' / name, f'04-结果数据/GPU-RTL与消融/{name}', plan, skipped)
"""
    assert t.count(anchor) == 1
    t = t.replace(anchor, anchor + ins)

if 'nanogpu_rtl12_*.log' not in t:
    anchor = "    for name in logs:\n        add(STAGE, RUN / 'logs' / name, f'05-日志/{name}', plan, skipped)\n"
    ins = """    for pat in ('nanogpu_rtl12_*.log', 'nanogpu_first12_*.log', 'gpu_abl_build_*.log'):
        for f in sorted((RUN / 'logs').glob(pat)):
            add(STAGE, f, f'05-日志/{f.name}', plan, skipped)
    for name in ['nanogpu_rtltry.build.log', 'nanogpu_rtltry.run.log', 'nanogpu_rtl12.out', 'gpu_abl_all.out']:
        add(STAGE, RUN / 'logs' / name, f'05-日志/{name}', plan, skipped)
"""
    assert t.count(anchor) == 1
    t = t.replace(anchor, anchor + ins)

t = t.replace('25 章正文', '29 章正文')
p.write_text(t, encoding='utf-8')
print('build_submission.py patched')
