#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""G4 由 PASS(结构) 改 FAIL 后，CPU 签核完成度 64.3% → 60.7%，同步全部文档口径。

只改「CPU 完成度」语境里的 64.3%（以及 9/14 的写法），不动历史快照里的其它数字。
"""
import os
import re

R = "/mnt/c/1/course-plan/run"
FILES = ["执行报告.md", "SOC项目方向执行台账.md", "进度看板.md", "WP6-物理实现与10ns分析.md"]

for name in FILES:
    p = os.path.join(R, name)
    if not os.path.exists(p):
        print("skip", name)
        continue
    s = open(p, encoding="utf-8").read()
    n0 = s
    # 1) 百分比
    s = s.replace("64.3%", "60.7%").replace("64.29%", "60.71%")
    # 2) 分式 9/14（CPU）与 PASS 6 / PARTIAL 8 → PASS 5 / PARTIAL 7 / FAIL 1
    s = s.replace("CPU SoC **9/14 = 64.3%**", "CPU SoC **8.5/14 = 60.7%**")
    s = s.replace("（PASS 5 / PARTIAL 8 / 无法复核 1）", "（PASS 5 / PARTIAL 7 / FAIL 1 / 无法复核 1）")
    if s != n0:
        open(p, "w", encoding="utf-8").write(s)
        print(f"patched {name}: {'64.3→60.7' if '64.3%' in n0 else ''} chars {len(n0)}→{len(s)}")
    else:
        print("no change", name)

# 门表 README / gates.csv 由 build_signoff 生成，这里只补 README 的计数说明
rd = os.path.join(R, "physical-signoff", "README.md")
if os.path.exists(rd):
    s = open(rd, encoding="utf-8").read()
    print("README 里 64.3 出现次数:", s.count("64.3"), "| 60.7:", s.count("60.7"))
