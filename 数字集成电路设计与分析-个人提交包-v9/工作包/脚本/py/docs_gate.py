#!/usr/bin/env python3
"""Append §7.30 to ledger and a board bullet; idempotent."""
import io, os

LEDGER = '/mnt/c/1/course-plan/run/SOC项目方向执行台账.md'
BOARD = '/mnt/c/1/course-plan/run/进度看板.md'

sec = """

## §7.30 L6 门级四格的可仿真性边界（2026-12-13 18:20）

| 项 | 数值/结论 | 证据 |
|---|---|---|
| 现成网表 | `6_final.v` 81,573,763 B，单模块 `sim`，502,037 实例 / 222 种单元，0 `initial`、0 `$readmemh` | `run/py/gate_numbers.py` |
| 存储 mock | `SYNTH_MEMORY_MAX_BITS=20000` → rom 797,056 / sram 65,536 / mem_1..4 各 536,870,912 bit 的 SIZE 置 1 | `scripts/memories/max_bits.tcl` |
| 单元模型 | `run/py/lib2verilog.py` → `run/wp5-cpu/sky130_sim_cells.v` 428 模块；222 种 lint 通过 | `run/py/cells_smoke.py` |
| 功能重综合 | 17:51 起跑、17:59 进 EXTRACT_FA、18:15 主动终止（预计 60–90 min） | `run/logs/gate_synth.log`、`run/sh/stop_gate.sh` |
| 规模界 | 保留 rom/sram ≈1.36M 单元 → 70–300 cycles/s → 1000 题 22–96 h/格 ⇒ **本机不可行** | `run/执行报告.md` §4am |
| 评分影响 | 四格覆盖率 ×0.85，四格得分 6.8/16；当前总分 **79.8** | `run/py/score_project.py` |

判据：门级两格在本机受"单元数 × Verilator 吞吐"限制，与工具缺失无关；已给出可验证预测（层次化拆分 8–20 h/格、100 题子集 1–3 h/格），供有更大机器时直接复用。
"""

board = """- **18:35 L6 门级四格：本机不可行（定量）** — 网表 502,037 实例（222 种单元）但 ROM/SRAM 被综合 mock（>20000 bit SIZE→1），保留后 ≈1.36M 单元 ⇒ 门级 70–300 cycles/s，1000 题 22–96 h/格。单元模型已补齐（428 模块、222 种 lint 通过），重综合链已备但因时间终止。报告 §4am + README 未完成清单 U1–U7；L6 行改为"本机不可行"。
"""

if '7.30' not in open(LEDGER, encoding='utf-8').read():
    with open(LEDGER, 'a', encoding='utf-8') as f:
        f.write(sec)
    print('ledger appended')
else:
    print('ledger skip')

b = open(BOARD, encoding='utf-8').read()
if '18:35 L6' not in b:
    # insert after the first heading block: find first line starting with '- **' after '# '
    idx = b.find('\n- ')
    b = b[:idx] + '\n' + board.strip() + b[idx:]
    b = b.replace('更新：2026-12-13 18:00', '更新：2026-12-13 18:35')
    b = b.replace('2026-12-13 18:00', '2026-12-13 18:35')
    open(BOARD, 'w', encoding='utf-8').write(b)
    print('board updated, bytes', len(b))
else:
    print('board skip')
