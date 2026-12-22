#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""v4 文档回写：README 行、看板置顶条目、清单阶梯 md 附录。幂等。"""
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')

# 1) README.md：在 GPU 优化后格行后插入三行
readme = RUN / 'README.md'
t = readme.read_text(encoding='utf-8')
if 'GPU 小模型档（RTL 实跑）' not in t:
    lines = t.split('\n')
    out = []
    inserted = False
    for ln in lines:
        out.append(ln)
        if (not inserted) and ln.startswith('| GPU 优化后格（新）'):
            out.append('| GPU 小模型档（RTL 实跑） | nano 12 题走 Vortex **RT-RTL（rtlsim）**：149,378,352 → 140,015,487 拍（1.0669×，逐题几何 1.0657），首 token 1.0406×（几何 1.0389） / 每 token 1.0890×（几何 1.0885），token 两臂 12/12；开放问题「根号5=？」tokens 与 CPU 逐位一致（17,872,214 拍） | `run/logs/nanogpu_rtl12_{os,o2b}.json`、`run/logs/nanogpu_first12_{os,o2b}.json`、`run/logs/nanogpu_rtltry.json` |')
            out.append('| GPU 算子消融（D.3） | 五变体各 100 题（seed=1：P1 33/P2 34/P3 33），输出 100/100 与优化版一致：g2 +15.83%（P3 +41.62%）、g1 +4.05%、g3 +0.76%、g4 0.00%、g5 −0.55% | `run/GPU-D3消融结果.md`、`run/logs/gpu_abl_g{1..5}.json` |')
            out.append('| 清单自评 v4 | **89.2 / 100**（A 33.2 / B 20 / C 20 / D 16）；A2 四格只走到 1 格×系数 0.7（缺布线后网表），A3.5 网表复现登记未做 | `run/清单个人-自评-v4.md`、`run/dist/checklist_ladder.json`、`run/py/checklist_metrics.py` |')
            inserted = True
    if inserted:
        readme.write_text('\n'.join(out), encoding='utf-8')
        print('README rows inserted')
    else:
        print('!! README anchor not found')
else:
    print('README already patched')

# 2) 进度看板.md：头部标题行后插一条
bd = RUN / '进度看板.md'
t = bd.read_text(encoding='utf-8')
if '清单阶梯补齐至自评 89.2' not in t:
    h = t.find('# 项目进度看板')
    nl = t.find('\n', h)
    bullet = ('- **2026-12-15 03:30 清单阶梯补齐至自评 89.2（B 满分、C 满分）**：GPU 小模型 12 题改走 Vortex **RT-RTL（rtlsim）**：'
              '149,378,352 → 140,015,487 拍（1.0669×，逐题几何 1.0657），首 token 1.0406×（几何 1.0389）、每 token 1.0890×（几何 1.0885），'
              'token 两臂 12/12；开放问题「根号5=？」RTL tokens 与 CPU 逐位一致（17,872,214 拍，A3.2 GPU +1）；'
              'GPU 算子五变体消融（D.3）：g2 +15.83%（P3 +41.62%）、g1 +4.05%、g3 +0.76% g4 0.00%、g5 −0.55%，输出 100/100 一致；'
              '自评 80.2→**89.2**（A 33.2 / B 20 / C 20 / D 16）。文档 `run/GPU-RTL小模型与消融.md`、`run/GPU-D3消融结果.md`、'
              '`run/清单个人-自评-v4.md`；报告增 §c 与 GPU RTL §nano 段（29 章）。')
    t = t[:nl + 1] + bullet + '\n' + t[nl + 1:]
    bd.write_text(t, encoding='utf-8')
    print('board bullet inserted')
else:
    print('board already patched')

# 3) 阶梯任务 md：追加执行结果
lad = RUN / '清单个人-设计与分析-阶梯任务.md'
t = lad.read_text(encoding='utf-8')
if '## 3. 执行结果' not in t:
    t += '''
## 3. 执行结果（2026-12-15 03:30，自评 89.2）

| 阶梯 | 状态 | 结果 |
|---|---|---|
| L1 口径对齐 | 待做 | 报告主线仍 route A（CPU+加速器）；清单 CPU/GPU 口径见自评 §3，尚未改主线 |
| L2 A1 数据与舍入 | 部分 | A1.2 split 边界补齐（`run/清单边界合规-A1.2.md`）；A1.1/1.3/1.4 原有证据 |
| L3 A2 四格 | 部分 | CPU/GPU 均只到「优化前 RTL」一格，系数 0.7（缺布线后网表，§4am 22–96 h/格登记） |
| L4 A3 小模型 | 部分 | CPU 5/5；GPU A3.2 开放问题 RTL tokens 与 CPU 逐位一致（+1）；A3.5 无网表 0；GPU A3.4 CPU 参考未读全 |
| L5 A4 环境复现 | 原有 | 环境/种子/输入/原始证据已有 |
| L6 B1/B3 手算与预测 | done | §b1 逻辑努力/Elmore/αCV²f（±1.8%）、§b3 setup/hold 方程 |
| L7 B2 取舍 | done | §b2 两方案速度/面积/功耗对照 + 落选臂数据 |
| L8 C 理解 | done | §c 四条 5/5（对照实验 + 先预测再验证 + 适用范围 + 分档） |
| L9 D 优化 | 部分 | CPU 10/10；GPU D.1 3/3、D.2 0/2（无网表）、D.3 2/2（五变体消融）、D.4 2/2（RTL 三时间）、D.5 1/1 |
| L10 收尾 | 进行 | 报告 29 章、PDF/证据索引/提交包/发布门重跑（进行时） |

数值：CPU 1000 题 -Os 42,654,314 → 32,691,143；GPU 优化 186,669,248 → 134,495,598（1.2244×）；GPU RTL 小模型 149,378,352 → 140,015,487（1.0669×）；nano CPU 86,710,929 → 62,829,569；自评 v4 **89.2**。
'''
    lad.write_text(t, encoding='utf-8')
    print('ladder md appended')
else:
    print('ladder md already appended')
