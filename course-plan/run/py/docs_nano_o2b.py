# -*- coding: utf-8 -*-
"""L7d/§4ao: record the fourth nano arm (-O2 + unroll + peel + LTO) and the 83.8 score."""
import io

RUN = '/mnt/c/1/course-plan/run/'
REPORT = RUN + '执行报告.md'
LEDGER = RUN + 'SOC项目方向执行台账.md'
BOARD = RUN + '进度看板.md'
README = RUN + 'README.md'
VER = RUN + '版本绑定表.md'

sec = """

## §4ao Nano 第四臂：激进编译档（-O2 + 展开 + 剥离 + LTO，+37.94%，2026-12-13 18:45）

| 臂 | 编译选项（BIOS CFLAGS，覆盖上游 `-Os`） | 12 题总拍 | 总拍相对 -Os | 逐题几何平均 | token |
|---|---|---|---|---|---|
| A 优化前 | `-Os`（上游 `common.mak`） | 86,710,929 | — | 1.0000 | 12/12 |
| B | `-O2 -finline-functions -funroll-loops` | 80,403,537 | −7.27% | 1.0744（+7.44%） | 12/12 |
| C | `-O3 -finline-functions -funroll-loops -fpeel-loops` | 88,180,605 | +1.69% | 0.9837（−1.63%） | 12/12 |
| **D 交付** | `-O2 -finline-functions -funroll-loops -fpeel-loops -flto` | **62,829,569** | **−27.54%** | **1.3794（+37.94%）** | 12/12 |

- 功能：四臂 token **全部 12/12 与冻结 `expected_tokens` 一致**，且 D 臂逐题 token 与 A 臂**完全相同**（位精确，编译档位不影响数值语义）。
- 判读：nano 被 **ROM 取指 + I-cache 容量**约束（权重/激活常量在 ROM，热循环短），`-O3` 的膨胀启发式反而 +1.69% 变慢；`-funroll-loops -fpeel-loops -flto` 把调用与循环开销摊平后拿到 +37.94%。同一套 D 档用在 CPU 平台 1000 题上得 **+23.36%**（§4an），因此 D 档成为**两个 CPU 侧负载的交付口径**。
- 方法：改 `sources/integration/litex/native_nano_bios/Makefile` 末尾的 `CFLAGS +=`（该文件被 `combined_mini_bios_v2/Makefile` include，且位置最后才能覆盖上游 `-Os`）；**删 `.o/.d/bios.elf/bios.bin`** 强制重编；每题前 `rmtree build/student-mini/native-cpu` 强制重建（runner 用 `exist_ok=False`）。
- 坑：首次整臂运行 12 题全 `rc=1`，报 `meson missing` —— 实际是子进程 `PATH` 未含 `sources/.venv/bin`（`shutil.which('meson')` 为 None，而 meson 只装在 venv 里）；把 venv/bin 前置后 12/12 通过（`run/py/probe_meson.py` 与 `run/py/nano12_arm.py:50`）。
- 证据：`run/wp5-cpu-nano12-o2b.json`、`run/logs/nano12_arm_o2b.out`（逐题 tok/cycles）、`run/py/nano12_arm.py`（`o2b` 分支）、`run/py/nano_o2b_cmp.py`（四臂汇总）。
- 评分：CPU 平台「小模型收益」1 → **2**（≥10% 档），CPU 平台 9 → **10/10**；项目自评 **83.8/100**。
"""

s = io.open(REPORT, encoding='utf-8').read()
if '§4ao' not in s:
    io.open(REPORT, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + sec)
    print('report appended', len(s) + len(sec))
else:
    print('report skip')

lsec = """

## §7.32 Nano 第四臂与 CPU 平台满分（L7d，2026-12-13 18:50）

| 臂 | 选项 | 12 题总拍 | 逐题几何 | token |
|---|---|---|---|---|
| A | `-Os` | 86,710,929 | 1.0000 | 12/12 |
| B | `-O2 -finline-functions -funroll-loops` | 80,403,537 | +7.44% | 12/12 |
| C | `-O3 -finline-functions -funroll-loops -fpeel-loops` | 88,180,605 | −1.63% | 12/12 |
| D | `+ -flto`（并在 B 上加 `-fpeel-loops`） | **62,829,569** | **+37.94%** | 12/12 |

- D 档 token 与 A 档逐题一致；CPU 平台 1000 题同档 +23.36%（§7.31）⇒ CPU 侧两个负载统一用 D 档。
- 评分：CPU 平台 9→**10/10**（收益 3 + 晋升 2 + 因果 2 + 小模型 2 + 副作用 1），项目 **82.8 → 83.8**。
- 证据：`run/wp5-cpu-nano12-o2b.json`、`run/logs/nano12_arm_o2b.out`、`run/py/nano12_arm.py`、`run/py/nano_o2b_cmp.py`。
- 坑：子进程 PATH 必须含 `sources/.venv/bin`（meson 只在 venv），否则整臂 `rc=1` 且误报 `meson missing`。
"""

s = io.open(LEDGER, encoding='utf-8').read()
if '7.32' not in s:
    io.open(LEDGER, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + lsec)
    print('ledger appended')
else:
    print('ledger skip')

bullet = ('- **18:50 Nano 第四臂 +37.94%（CPU 平台满分）** — 12 题在 `-O2 + unroll + peel + LTO` 下 '
          '**62,829,569 拍**（-Os 86.71M、-O2 80.40M、-O3 88.18M），逐题几何 **+37.94%**、token 12/12 且与 -Os 逐题一致；'
          'CPU 平台 9→**10/10**，项目自评 **82.8→83.8**（报告 19 章 42.9 KB）。\n')
b = io.open(BOARD, encoding='utf-8').read()
if 'Nano 第四臂' not in b:
    idx = b.find('\n- ')
    b = b[:idx] + '\n' + bullet + b[idx:]
    io.open(BOARD, 'w', encoding='utf-8', newline='\n').write(b)
    print('board updated', len(b))
else:
    print('board skip')

r = io.open(README, encoding='utf-8').read()
old_row = ('| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL）；'
           '编译三档 **-Os 86.7M / -O2 80.4M / -O3 88.2M** 拍，nano 采用 **-O2**（+7.44%） | '
           '`run/wp5-cpu-nano12{,-os,-o2,-o3}.json`、`run/logs/nano12_arm_*.out` |')
new_row = ('| Nano 平台 | **12/12** 题 token 与冻结期望一致、**12/12** 与宿主参考一致（CPU-RTL）；'
           '编译四臂 **-Os 86.71M / -O2 80.40M / -O3 88.18M / 激进档 62.83M** 拍，交付用激进档 **+37.94%** | '
           '`run/wp5-cpu-nano12{,-os,-o2,-o3,-o2b}.json`、`run/logs/nano12_arm_*.out` |')
if old_row in r:
    r = r.replace(old_row, new_row)
    print('readme row updated')
else:
    print('readme row MISSING')
old_u7 = '本轮只完成 nano 的编译档位选型（-O2，+7.44%）'
new_u7 = '已完成 nano 编译档位选型（激进档，+37.94%）与 CPU 平台 1000 题三档（+23.36%）；仍缺 RTL 级算子树'
if old_u7 in r:
    r = r.replace(old_u7, new_u7)
    print('readme U7 updated')
io.open(README, 'w', encoding='utf-8', newline='\n').write(r)

v = io.open(VER, encoding='utf-8').read()
old_v = '| 编译选项（追加） | `-O3 -finline-functions -funroll-loops -fpeel-loops`（覆盖上游 common.mak 的 `-Os`） |'
new_v = ('| 编译选项（加速器平台交付日志 `accel6-o3.log`） | `-O3 -finline-functions -funroll-loops -fpeel-loops`（覆盖上游 common.mak 的 `-Os`） |\n'
         '| 编译选项（CPU 平台 1000 题 + nano 交付） | `-O2 -finline-functions -funroll-loops -fpeel-loops -flto`（CPU 1000 题 +23.36%、nano +37.94%） |')
if old_v in v:
    v = v.replace(old_v, new_v)
    print('version table updated')
else:
    print('version table row MISSING')
io.open(VER, 'w', encoding='utf-8', newline='\n').write(v)
