#!/usr/bin/env python3
# -*- coding: utf-8 -*-
from pathlib import Path
p = Path('/mnt/c/1/course-plan/交付说明.md')
t = p.read_text(encoding='utf-8')
mark = '## 25. 清单 v7 逐项复核（2026-12-17 01:30）'
add = """
## 25. 清单 v7 逐项复核（2026-12-17 01:30）

- GPU 平台 1000 题两臂（优化前/后）用课程官方 fault 功能核（`student_mini_host_fault.inc`，status==6 时发真实故障读）重建后各 **1000/1000 PASS**（`run\\gpu-fault-base-results.json`、`run\\gpu-fault-opt-results.json`；旧 970/1000 为非故障 kernel 所致）；D.1 GPU 逐题几何 **1.2373**（p1 1.0816 / p2 1.1997 / p3 1.4612），0 题变慢（总拍 187,088,542→134,027,053）。
- A2 四臂真实化（CPU 前/后 = `run\\logs\\cpuonly-{os,o2b}.log`；GPU 前/后 = `run\\gpu-fault-{base,opt}-results.json`）→ 四类通过率 1.0、系数 0.7 → **11.2/16**（`run\\dist\\checklist_metrics.json`）。
- 清单 48 行逐项复核：**90.2 维持**（A 34.2 / B 20 / C 20 / D 16）；剩余 9.8 分不可提（布线后网表 1000 题 / CPU 门级 harness）。
- 自评：`run\\清单个人-自评-v7.md`；最终交付文件夹：`C:\\1\\course-plan\\最终交付\\`。
"""
if mark not in t:
    p.write_text(t.rstrip() + '\n' + add, encoding='utf-8')
    print('交付说明 appended §25')
else:
    print('exists')
