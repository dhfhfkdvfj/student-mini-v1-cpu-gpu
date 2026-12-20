#!/usr/bin/env python3
"""Append §4an (CPU-platform 1000-record four-cell evidence) to 执行报告.md."""
import io

P = '/mnt/c/1/course-plan/run/执行报告.md'

sec = """

### §4an CPU 平台 1000 题正赛：软件算子路径优化前/后（2026-12-13 18:35）

**平台构造**：`sources/build/student-mini/cpu1000-soc`（与加速器 SoC 同一 RTL，`accelerator_hw=True`），但 BIOS **不定义** `COURSE_STUDENT_MINI_ACCELERATOR` ⇒ `student_mini_session.c` 走 `student_mini_execute()` 标量内核，实测日志无 `ACCEL_SELECT`（硬件仅在片内、不参与计算）。脚本 `run/py/build_soc_cpu1000.py`、`run/sh/l7b3_cpu1000.sh`、`run/sh/l7c_o2b.sh`。

| 档 | 编译选项 | p1 拍 | p2 拍 | p3 拍 | 合计 | 相对 -Os |
|---|---|---|---|---|---|---|
| 优化前 | 上游 `common.mak` 的 `-Os` | 6,651,920 | 11,282,879 | 24,719,515 | **42,654,314** | — |
| 优化后 A | `-O2 -finline-functions` | 6,255,850 | 7,507,711 | 22,879,390 | 36,642,951 | +14.09% |
| 优化后 B | `-O2 -finline-functions -funroll-loops -fpeel-loops -flto` | 5,614,459 | 6,759,312 | 20,317,372 | **32,691,143** | **+23.36%** |
| 包内参考 | 主办方 `results.json` 的 observation | 5,972,483 | 7,569,397 | 24,370,681 | 37,912,561 | — |

- 正确性：三档均 **1000/1000 位精确 + 1000/1000 状态一致**（`run/py/cpu1000_final.py` → `run/logs/cpu1000_final.json`；golden 为 `run/wp3-p3/vectors.jsonl`）。
- 晋升：优化后 B 对参考平台 **p1 0.940× / p2 0.893× / p3 0.834×**（全部快于参考，无 >5% 回退）；优化后 A 的 p1 仍慢 4.7%，B 档把它压到快 6.0%。
- 归因：三档阶梯（-Os → -O2 → -O2+unroll/LTO）即消融，把 23.36% 拆成 14.09%（-O2 基础）+ 9.27%（内联/展开/LTO）。
- 评分：CPU 平台 收益 3（≥15%）+ 晋升 2 + 因果 2 + 小模型 1 + 副作用 1 = **9/10**（原 6），项目自评 **82.8/100**。
- 计时：单档构建 16–35 s（增量 Verilator）+ 1000 题 2 min 20 s（856 条 / 120 s）。
- 数据：`run/logs/cpuonly-{os,o2,o2b}.log`、`run/logs/cpu1000_final.json`、`run/logs/cpuonly_*_build.log`。
"""

s = io.open(P, encoding='utf-8').read()
if '4an' not in s:
    s = s.rstrip('\n') + sec
    io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
    print('appended, bytes', len(s))
else:
    print('skip: 4an already present')
