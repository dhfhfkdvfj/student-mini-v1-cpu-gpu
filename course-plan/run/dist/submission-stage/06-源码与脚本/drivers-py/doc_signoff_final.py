#!/usr/bin/env python3
"""Signoff closing evidence (2026-12-17 19:30): docs sync."""
import os

R = "/mnt/c/1/course-plan"
def rd(p): return open(p, encoding="utf-8").read()
def wr(p, s): open(p, "w", encoding="utf-8").write(s)

NEWDOC = """# 整芯片签核实证补齐（CPU SoC + GPU，G1–G14，2026-12-17 19:30）

> 数据源：包内 `~/course/student-mini-v1-cpu-gpu/physical/`、`power/`、`release.json`（只读）；
> 汇总 `run/dist/signoff_close.json`（由 `run/py/signoff_close.py` 生成）、结构 `run/dist/signoff_struct.json`、
> 功耗 `run/dist/signoff_power_check.json`、门表 `run/physical-signoff/gates.csv`。

## 1. 判定

| 芯片 | setup（声明 / 复算） | hold（声明 / 复算） | 完成度（PASS=1, PARTIAL=0.5） | 结论 |
|---|---|---|---|---|
| CPU SoC | +0.0648086 / **+0.1070886** ns | +0.325232 / **+0.2189260** ns | **11 PASS / 2 PARTIAL / 1 FAIL / 0 NV = 85.71%** | 条件性不通过（G4 引脚兼容 FAIL；G3、G9 PARTIAL） |
| GPU | full-chip +0.090 / **+0.0417826** ns | +0.178 / **+0.1781113** ns | **11 PASS / 3 PARTIAL / 0 FAIL / 0 NV = 89.29%** | 条件性通过（full-chip STA 10 ns 收敛；G3、G4、G9 PARTIAL） |

复算口径：OpenSTA 2.3.1 + 本地重建的 OpenRAM 宏真库（3/4 Liberty 与包内 binding sha256 一致）；CPU 声明/复算残差 +42.3 ps / −106.3 ps（两侧 MET），GPU 残差 −48.2 ps / +0.11 ps（两侧 MET）。

## 2. 本轮补齐的证据（对每一门的来源）

- **G1 源只读一致**：在干净副本 `/home/h18/verify-clean`（`Makefile` 恢复为路线原件 sha `73c07593e870b6e0`）跑 `verify_release.py` → `problem_count: 0`、evidence files 2,572、power_bindings_checked 480、PASS 1000+1000（`run/logs/verify_release_clean.log`）。
- **G2 功能**：包内 `data/records/{cpu,gpu}.jsonl` 各 1000 条全 PASS；nano `data/nano/sessions.json` 两平台各 12 会话（包内不含第 13 会话）。
- **G3 门级**：包内 `power/cpu/replay/gatesim.json` 45,460,515 拍 / checked 45,460,514 / 0 失配 / races 0 / windows 671；GPU 30/30 条 gatesim 记录一致、checked 4,396,160 / 0 失配；自跑门级 1 会话（开放问题 11 token 与 RTL 一致、19,547,456 拍、7,594.55 s、netlist sha `33fe9108…`）。→ 两侧各留 1 个缺口，判 PARTIAL。
- **G4 引脚**：GPU 基线 `partition/q0_LL/chip_pins.json` 2,363/2,363 坐标 0 偏差，但 top DEF 另有 3 个信号引脚 `rst_ni`、`mem_rsp_tag_i[17]`、`mem_rsp_tag_i[18]` 不在基线 ⇒ PARTIAL；CPU 我方 sim 24 IO / 6600×5850 µm / 0 宏 vs 包内 323 IO / 5200×4600 µm / 37 宏，缺 299 引脚、17 组位宽 ⇒ FAIL。
- **G5–G8**：SDC 两芯片 false_path 0；GPU full-chip STA（声明 +0.090/+0.178 + 真库复算 +0.0418/+0.1781）；25 个 ROM bank + 4 个 GPU 象限块双引擎 STA（29 块，最大 setup Δ 0.248009 ns、0 翻转）。
- **G9 DRC**：包内 route 逐轮 DRC CPU 79,785→0、GPU 6,312→0（最终 0）；空宏 GDS 顶层 KLayout DRC：GPU 0 违例（229 s、6.89 GB）、CPU 在 9.5 GB 限制下 362 s `std::bad_alloc`；全内容 GDS（CPU 443,141,580 B、GPU 1,284,852,432 B）未跑 DRC；CPU DRV slew 581 / cap 52 未清 ⇒ 两芯片均 PARTIAL。
- **G10 天线**：包内 CPU 6 轮 402→0（diode 1,576）、GPU 1→0（diode 1），`audit.log.gz` 末口 0 net / 0 pin，4 象限各轮末 0；自研 sim 全芯片实验（3,695/4,654→0/0 需 5.4 h/次重布，75 min 主动终止）保留为负结果。→ PASS(声明+日志)。
- **G11 宏/PDN**：CPU 37 宏 74/74 供电、0 bad、信号 2154/2134 reached/0 noaccess/0 unrouted/20 floating；GPU top 4 宏 8/8、0 bad、15860/15823/0/0/37，4 象限 8/8/17/4 宏、16+16+34+8 供电、1232/1232、1524/1524、368/368；包内 audit 日志一致 → CPU PASS(结构+日志)、GPU PASS(声明+结构+日志)。
- **G12 LVS 结构**：DEF ↔ 网表逐类目全等：CPU stdcell 108,830=108,830（top 57,360 + 25 bank 51,470）、宏 37=37；GPU 419,883=419,883（top 128 + 块 419,755）、宏 41=41（top 4 + 块 37）；DEF 另有物理天线二极管 CPU 5,969（top 4,327 + 块 1,642）、GPU 38,358（top 41 + 块 38,317）不在网表，单列。包内无 LVS 报告 → PASS(结构)。
- **G13 GDS**：本地全内容重构（`run/sh/gds_full_build.sh` + `run/py/gds_merge.py`，KLayout 0.30.14）：CPU 443,141,580 B、427 cells、3,306,825 顶层实例、0 空/0 孤儿、bbox=die；GPU 1,284,852,432 B、806 cells、319,386 顶层实例、0 空/0 孤儿、bbox=die；宏 GDS 来自 OpenRAM 重建（4 类，37 实例）→ PASS(重构 GDS)。空宏版本负结果（GPU DRC 0 / LVS 不匹配 / CPU DRC bad_alloc）保留。
- **G14 功耗**：CPU `CPU_GATE_POWER_STAGE_PASS` 30 条记录（`checked 879,328` 拍 / 0 失配，annotation min 98.576%，p1/p2/p3 mean 180.30/180.79/184.03 mW，replay 45,460,515/45,460,514 0 失配）；GPU `GPU_GATE_POWER_STAGE_PASS` 30 条（checked 4,396,160 / 0 失配，mean 1263.70/1263.76/1263.91 mW，top mean 0.8279 mW，annotation min 97.534%，3 条缺 top power.json 已记录，最大残差 0.82795 mW 即缺文件所致）；`physical_evidence_complete=false`、覆盖 3 用例×10 种子（非全量）已明示 → PASS(声明+复算)。

## 3. 仍未闭合（不夸大）

1. CPU G4 FAIL（引脚兼容，需把 323 pin + 37 宏重跑 ORFS，≥10 h 且缺宏时序库）。
2. CPU G9：DRV（max_slew 581 / max_cap 52）未清；全内容 GDS 的 KLayout DRC 需 >9.5 GB 内存、未完成；包内无原始 LVS 报告。
3. GPU G3：门级完整 12 会话 / 1000 题未做（1 会话已做）；G4 3 个 top 信号引脚不在基线；G9 全内容 GDS DRC 未重跑（空宏版本 DRC 0、LVS 负结果保留）。
4. 原始流片 GDS/LEF 仍不在包内（我们的是重构件）；OpenRAM `dp_80x64_w4` 重建库与 shipped 哈希不一致（尺寸 608.62×272.69 vs shipped 616.18×272.69）。

## 4. 复现

```bash
python3 run/py/signoff_close.py        # 包自检 / 结构 / 功耗 / 全内容 GDS 汇总 → run/dist/signoff_close.json
python3 run/py/build_signoff.py         # 门表 → run/physical-signoff/
python3 run/py/chip_audit.py cpu|gpu
python3 run/py/build_openram_repro.py
bash run/sh/gds_full_build.sh all
```
"""
wr(R + "/run/整芯片签核实证补齐.md", NEWDOC)

# 执行报告 §4bg
p = R + "/run/执行报告.md"
t = rd(p)
if "## 4bg" not in t:
    t = t.rstrip() + """

## 4bg 整芯片签核实证补齐（2026-12-17 19:30）

**4bg.1 结论**
| 芯片 | setup 声明/复算 | hold 声明/复算 | 完成度 | 判定 |
|---|---|---|---|---|
| CPU SoC | +0.0648086 / +0.1070886 ns | +0.325232 / +0.2189260 ns | **85.71%**（11 PASS / 2 PARTIAL / 1 FAIL / 0 NV） | 条件性不通过（G4 FAIL；G3、G9 PARTIAL） |
| GPU | full-chip +0.090 / +0.0417826 ns | +0.178 / +0.1781113 ns | **89.29%**（11 PASS / 3 PARTIAL / 0 FAIL / 0 NV） | 条件性通过（full-chip STA 10 ns 收敛；G3、G4、G9 PARTIAL） |

**4bg.2 新证据**：干净副本自检 `problem_count: 0`（2,572 evidence files、480 power bindings、PASS 1000+1000）；包内功耗 30 条记录（CPU checked 879,328 / GPU 4,396,160，均 0 失配，annotation min 98.576% / 97.534%，p1-p3 mean CPU 180.30/180.79/184.03 mW、GPU 1263.70/1263.76/1263.91 mW）；天线 6 轮 402→0、1→0，audit 0/0；宏/PDN 37 宏 74/74、4 宏 8/8、象限 8/8/17/4，0 bad；LVS 结构对账全等（CPU 108,830=108,830、37=37；GPU 419,883=419,883、41=41；天线二极管 5,969/38,358 单列）；全内容 GDS 重构 CPU 443,141,580 B（427 cells、3,306,825 顶层、0 空/0 孤儿、bbox=die）、GPU 1,284,852,432 B（806 cells、319,386 顶层、bbox=die，4 象限 + 37 宏重建 GDS）；GPU 门级 1 会话 11 token 一致 / 19,547,456 拍 / 7,594.55 s；GPU G4 基线 2,363/2,363 坐标 0 偏差、3 个 top 信号引脚缺基线。

**4bg.3 未闭合**：CPU G4 引脚兼容（323 IO/37 宏 vs sim 24 IO/0 宏，缺 299 引脚）；CPU G9 DRV slew 581 / cap 52、全内容 GDS DRC 未跑完（9.5 GB 下 bad_alloc）、无原始 LVS 报告；GPU G3 完整 12 会话未门级、G4 3 引脚、G9 全内容 GDS DRC；包内无原始 .gds/.lef；dp_80x64_w4 重建库与 shipped 哈希不符（608.62×272.69 vs 616.18×272.69）。

**4bg.4 证据**：`run/dist/signoff_close.json`、`run/dist/signoff_struct.json`、`run/dist/signoff_power_check.json`、`run/physical-signoff/{cpu,gpu}/{signoff.json,SIGNOFF.md}`、`gates.csv`、`run/整芯片签核实证补齐.md`。清单自评 **90.2 不变**（物理证据增强，不改 A/B/C/D 分值）。
"""
    wr(p, t)
    print("patched exec 4bg")

# 台账 §7.56
p = R + "/run/SOC项目方向执行台账.md"
t = rd(p)
if "## 7.56" not in t:
    t = t.rstrip() + """

## 7.56 整芯片签核实证补齐（2026-12-17 19:30）

| 项 | 结果 |
|---|---|
| 门表 | CPU **11 PASS / 2 PARTIAL / 1 FAIL / 0 NV = 85.71%**（条件性不通过）；GPU **11 PASS / 3 PARTIAL / 0 FAIL / 0 NV = 89.29%**（条件性通过，full-chip STA） |
| 时序复算 | CPU top 真库 +0.1070886 / +0.2189260 ns（声明 +0.0648086 / +0.325232）；GPU fullchip +0.0417826 / +0.1781113 ns（声明 +0.090 / +0.178），均 MET、TNS 0 |
| 新证据 | 干净副本自检 0 问题（2,572 文件 / 480 bindings）；功耗 30 条×2 平台 0 失配；天线 402→0 / 1→0；宏/PDN 37 宏 74/74、4 宏 8/8；LVS 结构全等；全内容 GDS CPU 443,141,580 B / GPU 1,284,852,432 B（0 空/0 孤儿、bbox=die）；GPU 门级 1 会话 11 token |
| 未闭合 | CPU G4 FAIL（299 引脚缺口）、G9 DRV 581/52 + GDS DRC 未跑完；GPU G3 完整门级、G4 3 引脚、G9 全内容 DRC；无原始 GDS/LVS 报告；dp 宏哈希 residual |
| 证据 | `run/dist/signoff_close.json`、`run/整芯片签核实证补齐.md`、`run/physical-signoff/` |
| 清单 | 自评 **90.2 不变** |
"""
    wr(p, t)
    print("patched ledger 7.56")

# 看板置顶
p = R + "/run/进度看板.md"
t = rd(p)
item = """- **2026-12-17 19:30 整芯片签核实证补齐**：CPU 11 PASS / 2 PARTIAL / 1 FAIL = **85.71%**（条件性不通过，G4 FAIL）；GPU 11 PASS / 3 PARTIAL = **89.29%**（条件性通过，full-chip STA）。真库 STA 复算 CPU +0.1070886/+0.2189260、GPU +0.0417826/+0.1781113 ns；功耗 30+30 条记录 0 失配；天线 402→0、1→0；宏/PDN 37 宏 74/74、4 宏 8/8；结构 LVS 全等；全内容 GDS 443,141,580 / 1,284,852,432 B（0 空/0 孤儿、bbox=die）；GPU 门级 1 会话 11 token。清单自评 90.2 不变。
"""
if "整芯片签核实证补齐" not in t:
    anchor = "# 项目进度看板"
    i = t.index(anchor); j = t.index("\n", i)
    t = t[:j+1] + item + t[j+1:]
    wr(p, t)
    print("patched board")

# 交付说明 §28
p = R + "/交付说明.md"
t = rd(p)
if "## 28. 整芯片签核实证补齐" not in t:
    t = t.rstrip() + """

## 28. 整芯片签核实证补齐（2026-12-17 19:30）

- 门表：CPU **85.71%**（11 PASS / 2 PARTIAL / 1 FAIL，条件性不通过）；GPU **89.29%**（11 PASS / 3 PARTIAL，条件性通过，full-chip STA 10 ns）。
- 新证据：干净副本自检 `problem_count 0`；功耗 30+30 条记录 0 失配；天线 402→0 / 1→0；宏/PDN 37 宏 74/74；LVS 结构全等（CPU 108,830=108,830、37=37；GPU 419,883=419,883、41=41）；全内容 GDS CPU 443,141,580 B / GPU 1,284,852,432 B（0 空/0 孤儿、bbox=die）；GPU 门级 1 会话 11 token；GPU G4 基线 2,363/2,363 坐标 0 偏差、3 个引脚缺基线。
- 未闭合：CPU G4 引脚兼容（缺 299 引脚）→ FAIL；CPU G9 DRV 581/52 + 全内容 GDS DRC 未跑完、无原始 LVS 报告；GPU G3 完整门级、G4 3 引脚、G9 全内容 DRC；包内无原始 .gds/.lef；dp_80x64_w4 哈希 residual。
- 详见 `run\\整芯片签核实证补齐.md`、`run\\dist\\signoff_close.json`、`run\\physical-signoff\\`；清单自评 **90.2 不变**。
"""
    wr(p, t)
    print("patched jf 28")

# 自评 v7 §10
p = R + "/run/清单个人-自评-v7.md"
t = rd(p)
if "## 10." not in t:
    t = t.rstrip() + """

## 10. 2026-12-17 19:30 整芯片签核实证补齐（不影响分值）

- CPU 门表 11 PASS / 2 PARTIAL / 1 FAIL = 85.71%（G10/G11/G12/G13/G14 升级，G4 仍 FAIL、G3/G9 PARTIAL）；GPU 11 PASS / 3 PARTIAL = 89.29%（G11/G12/G13/G14 升级、G3 改 PARTIAL、G4 改 PARTIAL）。
- 证据：`run/dist/signoff_close.json`（干净副本自检 0 问题、功耗 30+30 条、天线、宏/PDN、结构 LVS、全内容 GDS）；`run/整芯片签核实证补齐.md`。
- 清单 A/B/C/D 分值不变，总分 **90.2**；剩余 9.8 分仍是网表级 1000 题（A2 系数 0.7→1.0 的 +4.8）、D.2 CPU/GPU 各 +2、A3.5 CPU +1。
"""
    wr(p, t)
    print("patched self 10")

# GDS 文档追加
p = R + "/run/物理版图GDS-LVS补齐.md"
t = rd(p)
if "2026-12-17 19:30 更新" not in t:
    t = t.rstrip() + """

> **2026-12-17 19:30 更新**：已由包内 DEF + sky130 标准单元 GDS + 25 个 ROM bank GDS + 本地重建的 37 个 OpenRAM 宏 GDS 合成全内容顶层 GDS（CPU 443,141,580 B / GPU 1,284,852,432 B，0 空/0 孤儿、bbox=die）。空宏版本上记录的 GPU DRC 0 / LVS 不匹配 / CPU DRC bad_alloc 为历史负结果；全内容 GDS 的 DRC/LVS 未重跑。门表更新见 `run/整芯片签核实证补齐.md`。
"""
    wr(p, t)
    print("patched gdsdoc")

# README 行
p = R + "/run/README.md"
t = rd(p)
old = "| `run/physical-signoff/` | 整芯片签核包：CPU SoC / GPU 各 14 门（G1–G14）判定 + 依据 + 指纹；GPU 条件性通过（full-chip STA 10 ns 真宏库复算 + 两臂 1000/1000，7 PASS / 6 PARTIAL / 0 FAIL / 1 NV = 71.43%），CPU 条件性不通过（7 PASS / 6 PARTIAL / 1 FAIL / 0 NV = 71.43%） | 7 文件 / 28 行 gates.csv |"
new = "| `run/physical-signoff/` | 整芯片签核包：CPU SoC / GPU 各 14 门（G1–G14）判定 + 依据 + 指纹；CPU 条件性不通过（11 PASS / 2 PARTIAL / 1 FAIL / 0 NV = 85.71%），GPU 条件性通过（full-chip STA 10 ns；11 PASS / 3 PARTIAL / 0 FAIL / 0 NV = 89.29%） | 7 文件 / 28 行 gates.csv |"
if old in t:
    t = t.replace(old, new, 1)
    print("patched readme signoff row")
if "整芯片签核实证补齐（新）" not in t:
    anchor = "| OpenRAM 宏库重建（新） |"
    i = t.index(anchor); j = t.index("\n", i)
    row = ("\n| 整芯片签核实证补齐（新） | CPU 11 PASS / 2 PARTIAL / 1 FAIL = **85.71%**；GPU 11 PASS / 3 PARTIAL = **89.29%**；"
           "干净副本自检 0 问题、功耗 30+30 条 0 失配、天线 402→0/1→0、宏/PDN 37 宏 74/74、结构 LVS 全等、"
           "全内容 GDS CPU 443,141,580 B / GPU 1,284,852,432 B（0 空/0 孤儿、bbox=die）、GPU 门级 1 会话 11 token | "
           "`run/dist/signoff_close.json`、`run/整芯片签核实证补齐.md`、`run/physical-signoff/` |")
    t = t[:j] + row + t[j:]
    print("patched readme new row")
wr(p, t)
print("done")
