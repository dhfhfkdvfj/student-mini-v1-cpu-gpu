# -*- coding: utf-8 -*-
"""L3/L4 documentation pass: README numbers, board bullet, report section,
ledger section, version-binding appendix."""
import io
import os

RUN = '/mnt/c/1/course-plan/run'


def rd(p):
    return io.open(p, encoding='utf-8').read()


def wr(p, s):
    io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
    print('wrote', p, len(s))


# 1. README numbers -> -O3 delivered variant
p = os.path.join(RUN, 'README.md')
s = rd(p)
s = s.replace(
    '| 加速比（1000 题等权几何平均） | **1.2059×**（37,912,561 → 24,283,819 拍） | `run/report/data.json`、`run/py/score_speedup.py` |',
    '| 加速比（1000 题等权几何平均） | **1.7033×**（37,912,561 → 17,941,411 拍） | `run/report/data.json`、`run/py/score_speedup.py` |')
s = s.replace(
    '| 分算子 | p1 **0.8257×**（回退）/ p2 **0.6688×**（回退）/ p3 **3.2325×** | 同上 |',
    '| 分算子 | p1 **1.0225×** / p2 **1.0592×** / p3 **4.6294×**（BIOS -O3） | 同上 |')
wr(p, s)

# 2. Board bullet
p = os.path.join(RUN, '进度看板.md')
s = rd(p)
lines = s.split('\n')
bullet = (
    '- **阶梯 L3/L4：p1/p2 回退已清零，几何平均 1.2059→1.7033（12-13 16:45，§4ah）**：'
    '根因是上游 BIOS 默认 `-Os`（`litex/soc/software/common.mak:56`）；把 `-O3 -finline-functions '
    '-funroll-loops -fpeel-loops` 追加进 `native_nano_bios/Makefile` 后**必须删掉 bios 目录下的全部 `.o`**'
    '（make 不跟踪编译选项变化，否则热内核仍是旧代码）。交付变体实测：p1 **1.0225×**、p2 **1.0592×**、'
    'p3 **4.6294×**、全 1000 题 **1.7033×**（37,912,561→17,941,411 拍，−52.7%），1000/1000 位精确不变。'
    'L4 归因：`-Os→-O3` 把 p1 指令比 1.285→0.905、p2 1.526→0.891，加速器把 p3 指令比压到 0.186，两者正交。'
)
# insert after the title/first heading block
idx = 0
for i, line in enumerate(lines[:12]):
    if line.startswith('- **阶梯 L1/L2'):
        idx = i
        break
lines.insert(idx, bullet)
wr(p, '\n'.join(lines))

# 3. Report section 4ah
p = os.path.join(RUN, '执行报告.md')
s = rd(p)
s += """

### 4ah L3/L4：p1/p2 回退清零与归因（2026-12-13）

**问题**：交付变体（accel + BIOS 默认编译）在 p1/p2 上比参考基线慢（1.2059 全几何平均下 p1 0.8257、p2 0.6688），L2 报告里如实记为负收益。

**定位**：逐条比对 `results.json`（基线）与 `accel4-pow2.log` 的 `instructions`/`cycles`，发现 **CPI 基本相同、指令数差 15%–42%**（p1 14,460→16,734、p2 17,362→24,595），说明不是平台/时钟问题，而是软件编译差异。根因：上游 `litex/soc/software/common.mak:56` 的 `COMMONFLAGS` 用 **`-Os`** 编译 BIOS，参考基线显然用了更高优化档。

**修复**：在 `sources/integration/litex/native_nano_bios/Makefile` 末尾追加 `CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops`（后出现的 `-O3` 覆盖先前的 `-Os`；`-ffp-contract=off -fno-fast-math` 保留，数值行为不变）。**关键坑**：make 不跟踪编译选项变化，第一次只重建得到"指令数完全不变"的假象；必须 `rm -f bios/*.o bios/*.d bios/bios.elf bios/bios.bin` 后再 build，热内核才会真正重编。

**实测（同一 1000 题、同一 SoC、位精确全部保持）**

| 变体 | BIOS | p1 | p2 | p3 | 全 1000 题 | 总拍数 |
|---|---|---|---|---|---|---|
| A 基线 | 无加速器 | 1.0000 | 1.0000 | 1.0000 | 1.0000 | 37,912,561 |
| B | `-Os`（上游默认） | 0.8257 | 0.6688 | 3.2325 | 1.2059 | 24,283,819 |
| C | `-O2` | 0.9870 | 1.0053 | 4.3930 | 1.6256 | 18,657,124 |
| D **交付** | `-O3` | **1.0225** | **1.0592** | **4.6294** | **1.7033** | **17,941,411** |

D 相对 A：总拍数 −52.7%，几何平均 1.7033×；1000/1000 状态与位精确一致（`run/wp5-cpu/accel6-o3.log`，`compare_all_ops.py` 输出 `bits_ok=1000/1000`）。

**L4 归因（`run/py/attribution.py` → `run/wp5-cpu-attribution.json`）**

| 变体 | p1 指令比 | p2 指令比 | p3 指令比 | p1 周期比 | p2 周期比 | p3 周期比 |
|---|---|---|---|---|---|---|
| B `-Os` | 1.2854 | 1.5257 | 0.3160 | 1.2111 | 1.4951 | 0.3094 |
| C `-O2` | 0.9034 | 0.8883 | 0.1894 | 1.0131 | 0.9947 | 0.2276 |
| D `-O3` | 0.9053 | 0.8912 | 0.1855 | 0.9780 | 0.9441 | 0.2160 |

两条正交的收益链：①编译器档位决定 p1/p2（指令比从 1.28/1.53 降到 0.91/0.89）；②硬件加速器决定 p3（指令比 0.186、周期比 0.216，约为标量路径的 1/5）。这也解释了 B 变体的"p3 高加速比掩盖 p1/p2 回退"的结构。

**证据**：`run/wp5-cpu/accel5-o2.log`、`run/wp5-cpu/accel6-o3.log`、`run/logs/l3_o2b.out`、`run/logs/l3c_o3.out`、`run/wp5-cpu-attribution.json`；报告 `run/report/report.html` 已按 D 变体重出（KPI 1.7033、p1 1.0225、p2 1.0592、p3 4.6294）。
"""
wr(p, s)

# 4. Ledger section
p = os.path.join(RUN, 'SOC项目方向执行台账.md')
s = rd(p)
s += """

## 7.25 阶梯 L3/L4：p1/p2 回退清零 + 归因（2026-12-13 16:45）

| 项 | 内容 | 证据 |
|---|---|---|
| 症状 | 交付变体 p1 0.8257、p2 0.6688（相对基线回退） | `run/wp5-cpu/accel4-pow2.log` |
| 判据 | CPI 近似不变、指令数 +15%/+42% ⇒ 编译档位问题 | `run/py/analyze_cpi.py`、`analyze_delta*.py` |
| 根因 | 上游 `common.mak:56` 用 `-Os` 编 BIOS | `/home/h18/course/cpu-src/litex/litex/soc/software/common.mak` |
| 修复 | `native_nano_bios/Makefile` 追加 `-O3 -finline-functions -funroll-loops -fpeel-loops`；**删全部 `.o` 后重编** | 备份 `Makefile.bak_os` |
| 结果 D | p1 1.0225 / p2 1.0592 / p3 4.6294 / 全 1000 题 **1.7033**；总拍 17,941,411（−52.7%） | `run/wp5-cpu/accel6-o3.log`、`run/logs/l3c_o3.out` |
| 正确性 | 1000/1000 状态一致、位精确 1000/1000 | `run/wp5-cpu-platform-1000.json` |
| 归因 | p1/p2 由编译档位决定（指令比 1.28→0.91 / 1.53→0.89）；p3 由加速器决定（指令比 0.186） | `run/py/attribution.py`、`run/wp5-cpu-attribution.json` |
| 报告 | `report.html` 按 D 变体重出（27,731 B，17 章） | `run/py/collect_report_data.py`、`build_report.py` |
"""
wr(p, s)

# 5. Version binding appendix
p = os.path.join(RUN, '版本绑定表.md')
s = rd(p)
s += """

## 附：候选软件构建口径（2026-12-13，L3 后）

| 项 | 值 |
|---|---|
| BIOS 源码树 | `/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile` |
| 编译选项（追加） | `-O3 -finline-functions -funroll-loops -fpeel-loops`（覆盖上游 common.mak 的 `-Os`） |
| 数值选项（保留） | `-ffp-contract=off -fno-fast-math` |
| 重编要求 | 删除 `build/student-mini/cpu-accel-soc/software/bios/*.o/*.d/bios.elf/bios.bin` 后 `build_soc_actcache.py` 重建 |
| 交付 1000 题日志 | `run/wp5-cpu/accel6-o3.log`（1000 行 ordinal，1000/1000 位精确） |
| 报告数据 | `run/report/data.json`（`candidate_log` 指向上述日志） |
"""
wr(p, s)
print('DOC_L3L4_OK')
