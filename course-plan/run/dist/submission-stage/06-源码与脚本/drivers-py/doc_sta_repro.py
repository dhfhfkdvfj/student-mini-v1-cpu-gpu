# -*- coding: utf-8 -*-
"""把「整芯片顶层 STA 复现（用包内宏 abstract Liberty）」写进执行报告 / 台账 / 看板。"""
import io

RUN = "/mnt/c/1/course-plan/run/"
STAMP = "2026-12-14 18:45"

exec_txt = f"""

## §4ay 整芯片顶层 STA 复现（用包内宏 abstract Liberty）：GPU 复现到 3.9 fs、CPU 乐观上界 +1.14（{STAMP}）

**背景**：此前审计记录「包内没有任何 .gds/.lef/.lib」，复查发现至少**宏时序模型**是随包发布的 ——
`physical/cpu/rom-bank-00..24/abstract/student_mini_cpu_rom_bank_NN_typ.lib.gz`（25 个）与
`physical/gpu/vortex_physical_top_q0..3/abstract/*_typ.lib.gz`（4 个）。CPU config 的 ADDITIONAL_LIBS 共 26 个，
第 26 个是 OpenRAM SRAM `vortex_sp_32x1024_w4_TT_1p8V_25C.lib`：**包内没有、本机也没有**（全盘搜只命中
`sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib` 这个 1,765 B 的单比特桩）。

**做法**：`run/py/chip_sta_signoff.py` 把 29 个 abstract 解压到 `/home/h18/sta-macros/`，用 `/opt/or/bin/sta`
（OpenSTA 2.3.1）加载 `sky130_fd_sc_hd__tt_025C_1v80.lib` + 包内 `6_final.v.gz` / `6_final.spef.gz` / `6_final.sdc`
重放两颗芯片顶层，并与 `completion.json` 的声明逐项对差。

**结果**
- **GPU（可复现）**：setup **−0.0415 ns**（声明 −0.0414961，Δ **−4e-6 ns ≈ 3.9 fs**）、hold **+0.4847 ns**
  （声明 +0.48474，Δ −4e-5 ns）；寄存器 7,537、实例 132、1.8 s。⇒ 顶层数据自洽；但 setup 仍为负、fmax 99.59 MHz < 100 MHz，
  结论「**不通过（setup）**」不变。
- **CPU（不可复现，但原因已定性）**：setup **+1.1408 ns**（声明 +0.0648086，Δ **+1.076 ns 偏乐观**）、
  hold **+0.2189 ns**（声明 +0.325232）；寄存器 31,006、实例 57,397、18.3 s。
  包内自己的最差路径终点是 SRAM 宏数据脚 `data_mem_quad0.0.0.storage/wmask0[3]`（arrival 12.49 / required 12.55 / slack 0.06）；
  我们的 12 个 SRAM 只有单比特桩 Liberty，宏输入脚延时无法建模 ⇒ +1.1408 是**乐观上界**，
  声明 +0.0648 无法逐位复现（不是引擎差异，也不是 ROM abstract 缺失）。

**OpenSTA 兼容坑（记录）**：`set_wire_rc` 是 OpenROAD 命令（此版 sta 无）；`report_tns -max/-min` 报 not a known keyword
（改 `report_tns`）；`report_worst_slack` 只打印、不返回 Tcl 值，且默认 2 位小数 ⇒ 用 `-digits 4` 后按打印顺序取第 1 个
（max）第 2 个（min）。

**证据**：`run/dist/sta_signoff.json`、`run/logs/sta_signoff/cpu.{{tcl,log,max.rpt,min.rpt}}`、`run/logs/sta_signoff/gpu.{{tcl,log,max.rpt,min.rpt}}`。
**门表同步**：`run/py/build_signoff.py` 的 G6/G7/G8 与 verdict/measure/open 文本按上述事实勘误并重建
（CPU 60.7% / GPU 46.4% 完成度不变；GPU G8 依据增补 `run/dist/sta_signoff.json`）。
"""

ledger_txt = f"""

## 7.47 整芯片顶层 STA 复现：GPU 到 3.9 fs、CPU 缺 SRAM lib 记上界（{STAMP}）

- 更正此前审计：「包内无 Liberty」不成立 —— 25 个 ROM bank abstract + 4 个 GPU 象限 abstract 都在 `physical/*/*/abstract/`。
- 真缺口：12 个 OpenRAM SRAM 的 `vortex_sp_32x1024_w4_TT_1p8V_25C.lib`（包内/本机均无，只有单比特桩 1,765 B）。
- 新脚本 `run/py/chip_sta_signoff.py` → `run/dist/sta_signoff.json`：GPU setup −0.0415（Δ 3.9 fs）/hold +0.4847 ⇒ 复现；
  CPU setup +1.1408（Δ +1.076 ns 乐观）/hold +0.2189 ⇒ 不可复现，包内最差路径终点为 SRAM 宏数据脚
  `data_mem_quad0.0.0.storage/wmask0[3]`（slack 0.06）。
- 门表：G6/G7/G8 文本勘误后重跑 `build_signoff.py`（CPU 60.7% / GPU 46.4% 不变）。
"""

board_txt = (
    f"- **{STAMP} 整芯片顶层 STA 复现（用包内宏 abstract Liberty）**：GPU **复现**——setup −0.0415 ns"
    "（声明 −0.0414961，Δ 3.9 fs）、hold +0.4847，结论仍「不通过（setup）」（fmax 99.59 MHz）；"
    "CPU **不可复现但原因已定性**——+1.1408（声明 +0.0648，乐观 1.076 ns），包内最差路径终点是 SRAM 宏数据脚"
    " `data_mem_quad0.0.0.storage/wmask0[3]`（slack 0.06），而 12 个 OpenRAM SRAM 只有单比特桩 lib。"
    "更正此前「包内无 Liberty」的记录：25 ROM + 4 象限 abstract 都在包内。门表勘误后 CPU 60.7% / GPU 46.4% 不变。"
)

p1 = RUN + "执行报告.md"
s = open(p1, encoding="utf-8").read()
if "§4ay 整芯片顶层 STA 复现" not in s:
    open(p1, "w", encoding="utf-8").write(s + exec_txt)
print("exec report chars", len(open(p1, encoding="utf-8").read()))

p2 = RUN + "SOC项目方向执行台账.md"
s = open(p2, encoding="utf-8").read()
if "7.47 整芯片顶层 STA 复现" not in s:
    open(p2, "w", encoding="utf-8").write(s + ledger_txt)
print("ledger chars", len(open(p2, encoding="utf-8").read()))

p3 = RUN + "进度看板.md"
lines = open(p3, encoding="utf-8").read().split("\n")
if not any("整芯片顶层 STA 复现（用包内宏 abstract Liberty）" in ln for ln in lines[:8]):
    hdr = "# 项目进度看板（CPU + 专用加速器 · route A）"
    idx = lines.index(hdr) if hdr in lines else 0
    lines.insert(idx + 1, board_txt)
    open(p3, "w", encoding="utf-8").write("\n".join(lines))
print("board chars", len(open(p3, encoding="utf-8").read()))
