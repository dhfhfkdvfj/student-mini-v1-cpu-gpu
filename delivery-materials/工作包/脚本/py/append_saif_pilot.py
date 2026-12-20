#!/usr/bin/env python3
# Append block-level SAIF pilot results to report / ledger / board / gap-table.
import io, re, sys

ROOT = '/mnt/c/1/course-plan/run/'

REPORT_SEC = """
### 4ad. 块级真实 SAIF 功耗试点（route-b 方法落地，2026-12-13 15:30）

#### 4ad.1 链路与网表
- 目的：把 G14 的「SAIF 口径」从"工具不支持"推进到"链路可跑、数字可复现"。
- 链路：既有门级 VCD `run/wp3-p3/power-case/tb.vcd`（Verilator 生成，2,579 拍）→ `run/py/vcd_to_trace.py`（按 TOP 端口在 clk 上升沿采样，输出 gatesim stimulus）→ `gatesim`（本机 `g++` 2 s 编译）重放块网表 → `window.saif` → `/opt/ord/bin/openroad` 的 `read_saif -scope TOP/p3_dma_operator_actcache` → `report_power -format json`。
- 网表：`p3_actcache_cur_unb/base/6_final.v`（15:14 重出，DRT-0199 = 0；SPEF 30,738,990 B、SDC 99,457 B、时钟 25 ns）。
- 规模：gatesim 编译 **36,607 nets / 33,266 elements / 2,692 flops / 25,969 instances**，undriven 0；重放 **2,579 拍、4,421,015 toggles、94,762 pin 注释、unannotated 0**；重放耗时 **0.14 s**。

#### 4ad.2 数字对照（同网表、同 SPEF、同 SDC）

| 口径 | Internal | Switching | Leakage | Total |
|---|---|---|---|---|
| SAIF 注释（单算子窗口 2,579 拍） | 8.23 mW | 3.18 mW | 0.145 µW | **11.4 mW** |
| vectorless（默认活动度） | 10.0 mW | 6.20 mW | 0.14 µW | **16.2 mW** |

- SAIF 口径分解：Clock **5.53 mW（48.5%）**、Sequential 4.59 mW、Combinational 1.29 mW。
- 两者差 **−29.6%**，差异集中在 Combinational switching（3.60 → 0.86 mW）与 Sequential internal（4.76 → 4.53 mW）；Clock 两项相同（5.53 mW，占空比由 SAIF 的 T0/T1 给出 50%）。
- 窗口代表性：该 VCD 是**一次 P3 算子执行**（`desc.bin` 与 `batch/c000` 同一描述符、`mem.bin` 不同），输入变化 141 次（`cmd_valid` 1 拍、`dma_rsp_valid` 69 拍），因此 11.4 mW 是"单算子窗口"值，**不能与整芯片 1.30 W 直接相加**。

#### 4ad.3 与 route-b 提交的差别
- 他们 STA 路径 `/home/soclab/tools/openroad-90e29809/bin/sta` 本机不存在；本机改用 `/opt/ord/bin/openroad`（同族，含 `read_saif`）。
- 他们统计 30 个工作负载（p1/p2/p3 × seed 1–10）在 CPU/GPU 顶层；本轮只在 P3 块（25,969 实例）验证，SoC 级（5,204,772 实例）未做。
- 方法字段一致：`gate replay SAIF, routed SPEF, OpenSTA report_power`。

#### 4ad.4 结论与剩余风险
- 块级真实 SAIF 链路**已打通且可复现**（编译 4 s / 重放 0.14 s / 功耗 20 s），此前"本机无法产出 SAIF"的判断在**块级**被推翻。
- SoC 级扩围的瓶颈不是算力而是**激励**：LiteX/VexRiscv 仿真当前不导出逐周期端口 trace；且 5.2M 实例重放按块级线性外推约 144×（每 2,579 拍约 20 s），10 万拍窗口约 13 min，可接受，但要先把 trace 打通。
- 证据：`run/signoff/block-saif-20261213/`（`block-window.saif` 7,013,292 B、`power-saif.{rpt,json}`、`power-vectorless.{rpt,json}`、`gatesim.json`、`gatesim-compile.json`、`port-trace.txt`、`SHA256SUMS.txt`）。
"""

LEDGER_SEC = """
## 7.23 块级真实 SAIF 功耗试点（2026-12-13）

| 项 | 结论 |
|---|---|
| 链路 | VCD → `vcd_to_trace.py`（TOP 端口 posedge 采样）→ `gatesim` 重放 → `window.saif` → `/opt/ord/bin/openroad read_saif` → `report_power` |
| 网表 | `p3_actcache_cur_unb/base/6_final.v`（15:14，DRT-0199 = 0；SPEF 30,738,990 B、SDC 99,457 B、25 ns） |
| gatesim 规模 | 36,607 nets / 33,266 elements / 2,692 flops / 25,969 instances / undriven 0；编译 4 s |
| 重放 | 2,579 拍、4,421,015 toggles、94,762 pin 注释、unannotated 0、0.14 s |
| SAIF 功耗 | Internal 8.23 mW + Switching 3.18 mW + Leak 0.145 µW = **11.4 mW**（Clock 5.53 = 48.5%） |
| vectorless 对照 | Internal 10.0 + Switching 6.20 + Leak 0.14 µW = **16.2 mW** ⇒ SAIF 低 29.6% |
| 代表性 | 一次 P3 算子（desc 同 batch/c000、mem 不同；cmd_valid 1 拍、dma_rsp 69 拍），非全负载，不与整芯片 1.30 W 相加 |
| 证据 | `run/signoff/block-saif-20261213/`（window.saif 7.0 MB、power-saif/vectorless 的 rpt+json、gatesim*.json、port-trace.txt、SHA256SUMS.txt） |
| 判读 | 块级 SAIF 可行且便宜；SoC 扩围瓶颈是「没有 SoC 端口 trace」，不是算力（线性外推 10 万拍约 13 min） |
"""

BOARD_BULLET = """- **块级真实 SAIF 功耗打通（12-13 16:00，§4ad）**：VCD→`vcd_to_trace.py`→`gatesim` 重放→`window.saif`→`/opt/ord read_saif`→`report_power`。P3 块（`p3_actcache_cur_unb` 6_final.v，36,607 nets / 25,969 实例，DRT 0）2,579 拍、4.42M toggles、94,762 pin 注释 **unannotated 0**；SAIF 功耗 **11.4 mW**（Clock 5.53 / Seq 4.59 / Comb 1.29）vs vectorless **16.2 mW**（−29.6%）。单算子窗口，不与整芯片 1.30 W 相加；SoC 扩围卡在端口 trace。证据 `run/signoff/block-saif-20261213/`。
"""

def append(path, text):
    with io.open(path, 'a', encoding='utf-8') as f:
        f.write(text)
    print('appended', path)

def prepend(path, text):
    with io.open(path, 'r', encoding='utf-8') as f:
        old = f.read()
    with io.open(path, 'w', encoding='utf-8') as f:
        f.write(text + old)
    print('prepended', path)

append(ROOT + '执行报告.md', REPORT_SEC)
append(ROOT + 'SOC项目方向执行台账.md', LEDGER_SEC)
prepend(ROOT + '进度看板.md', BOARD_BULLET)

# gap table: update G14 row
p = ROOT + 'SOC双芯片签核指南-查漏补缺表.md'
s = io.open(p, encoding='utf-8').read()
old_g14 = None
for line in s.splitlines():
    if line.startswith('| G14'):
        old_g14 = line
        break
if old_g14:
    new_g14 = ('| G14 | 功耗两级口径 | **部分** | vectorless **1.30 W**（`6_finish.rpt`，Sequential 0.600 / Clock 0.701 / Comb 2.62e-4 / Leak 3.16e-6）'
               '+ 活动率包络 1.30/1.42/1.54/1.78/2.03 W（act 0→0.30）+ **块级真实 SAIF 11.4 mW**（2,579 拍、94,762 pin 注释、unannotated 0；'
               '对照同网表 vectorless 16.2 mW）。SoC 级 SAIF 仍缺端口 trace（§4ad） |')
    s = s.replace(old_g14, new_g14)
    io.open(p, 'w', encoding='utf-8').write(s)
    print('patched G14 row')
else:
    print('G14 row not found')
