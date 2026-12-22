#!/usr/bin/env python3
"""Append the CPU-platform 1000-record section to the ledger and a board bullet."""
import io

LEDGER = '/mnt/c/1/course-plan/run/SOC项目方向执行台账.md'
BOARD = '/mnt/c/1/course-plan/run/进度看板.md'

sec = """

## §7.31 CPU 平台 1000 题正赛（L7b/L7c，2026-12-13 18:35）

| 档 | 编译选项 | p1 | p2 | p3 | 合计 | 相对 -Os | 位精确 |
|---|---|---|---|---|---|---|---|
| 优化前 | 上游 `-Os` | 6,651,920 | 11,282,879 | 24,719,515 | **42,654,314** | — | 1000/1000 |
| 优化后 A | `-O2 -finline-functions` | 6,255,850 | 7,507,711 | 22,879,390 | 36,642,951 | +14.09% | 1000/1000 |
| 优化后 B | `+ -funroll-loops -fpeel-loops -flto` | 5,614,459 | 6,759,312 | 20,317,372 | **32,691,143** | **+23.36%** | 1000/1000 |
| 包内参考 | 主办方 `results.json` observation | 5,972,483 | 7,569,397 | 24,370,681 | 37,912,561 | — | — |

- 平台构造：`build/student-mini/cpu1000-soc`，RTL 与加速器 SoC 相同（`accelerator_hw=True`），BIOS 未定义 `COURSE_STUDENT_MINI_ACCELERATOR` ⇒ `student_mini_execute()` 标量内核；日志无 `ACCEL_SELECT`（硬件不参与）。脚本 `run/py/build_soc_cpu1000.py`、`run/sh/l7b3_cpu1000.sh`、`run/sh/l7c_o2b.sh`、`run/py/cpu1000_final.py`。
- 晋升：B 档对参考 p1 0.940× / p2 0.893× / p3 0.834×（均快于参考、无 >5% 回退）；A 档 p1 仍慢 4.7%。
- 归因：三档阶梯 = 消融，23.36% = 14.09%（-O2）+ 9.27%（内联/展开/LTO）。
- 评分：CPU 平台 **9/10**（收益 3 + 晋升 2 + 因果 2 + 小模型 1 + 副作用 1），项目自评 **82.8/100**。
- 计时：单档构建 16–35 s（增量 Verilator）+ 1000 题 2 min 20 s。
- 数据：`run/logs/cpuonly-{os,o2,o2b}.log`、`run/logs/cpu1000_final.json`、`run/logs/cpuonly_*_build.log`。
"""

board = """- **18:50 CPU 平台 1000 题打通（+3 分）** — 重建 `cpu1000-soc`（同 RTL、BIOS 关加速器路径），三档实测：-Os 42,654,314 / -O2 36,642,951 / -O2+展开+LTO **32,691,143 拍（+23.36%，≥15% 档）**，三档均 1000/1000 位精确+状态一致；对包内参考 p1 0.940×/p2 0.893×/p3 0.834×（全快、无回退）。CPU 平台自评 6→9，项目 **82.8/100**。报告新增「CPU 平台四格」章（19 章/42 KB）。
"""

s = io.open(LEDGER, encoding='utf-8').read()
if '7.31' not in s:
    io.open(LEDGER, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + sec)
    print('ledger appended')
else:
    print('ledger skip')

b = io.open(BOARD, encoding='utf-8').read()
if '18:50 CPU 平台' not in b:
    idx = b.find('\n- ')
    b = b[:idx] + '\n' + board.rstrip() + b[idx:]
    b = b.replace('2026-12-13 18:35', '2026-12-13 18:50')
    io.open(BOARD, 'w', encoding='utf-8', newline='\n').write(b)
    print('board updated', len(b))
else:
    print('board skip')
