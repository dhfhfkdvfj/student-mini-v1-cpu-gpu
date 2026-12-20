# Route B 提交评估：能否用别人的成果补全我们的工具链（2026-12-13）

## 1. 提交包是什么
`route-b-submission.zip`（**663,463,737 B**，88 个条目，解压 **1.02 GB**）：别人的 Route B 自评包，不是工具安装包。
解压到 `C:\1\course-plan\run\_inbox\route-b\`（大件 >100 MB 暂未解：`student-mini-v1-cpu-gpu.zip` 620,846,553 B、`6_final.def` 346,994,196 B）。

| 目录 | 内容 |
|---|---|
| `manifest.json` / `verify-route-b-submission.py` | 包清单与自校验 |
| `candidate/` | 候选实现：`cpu/{bios.bin, sim_rom.init, student_mini_cpu_rom_bank_11.v}`、`gpu/{student_mini.cu, device_compat.cc, common.h, Makefile}` |
| `work/environment/` | **19 个脚本**：SAIF 功耗、教师门级回放、面积/DCache/Nano 复现、候选自评 |
| `work/cpu-gpu/json-logs/` | 27 份回执：`teacher-cpu-preopt-gate-full.json`(938,640 B)、`teacher-cpu-postopt-gate-p3eco-r5.json`、`teacher-gpu-gate-full-r2.json`、`p3-gpu-software-power-activity-r1.json`、`p3-cpu-compact-vectorless-power-r2.json`、`route-b-candidate-assessment.json` 等 |
| `work/cpu-gpu/results/` | CPU 物理结果（candidate.odb/.v/.spef/.def/.lef、6_final.def）、CPU 组合基线（`soc/gateware/sim.v` 605,873 B）、P3 编译日志等 |

自评回执要点：`status=MEASURED_SELF_ASSESSMENT`、`frozen_correctness_total=8000`、`operator_correctness_16pt_evidence=16`、`weighting_note` = 逐题“优化前周期 ÷ 优化后周期”等权几何平均。

## 2. 他们的功耗/门级工具链长什么样（从脚本读出来的）
`work/environment/measure-p3-gpu-saif-power.py`（10,374 B）与 `measure-p3-cpu-vectorless-power.py`（7,240 B）：

- STA：`/home/soclab/tools/openroad-90e29809/bin/sta`（本机不存在）。
- 功耗 Tcl（`student_mini_gate_power.py` 的 `POWER_TCL`）：`read_liberty` → `read_verilog 6_final.v` → `link_design` → `read_sdc` → `read_spef` → **`read_saif -scope $SCOPE $saif`** → `report_activity_annotation -report_unannotated` → **`report_power -format json -digits 15`**。
- 方法字段原文：`method='gate replay SAIF, routed SPEF, OpenSTA report_power'`；30 个工作负载（p1/p2/p3 × seed 1..10）；`macro_access_energy_excluded=True`，SRAM 的 `internal_power` 组用 `sanitize_macro_libs()` 去掉。
- SAIF 的来源：`capture-p3-gpu-power-saif.py` → `gatesim-course <program> <program.txt> <saifmap.txt> <stimulus> <out> --sram-read-first --begin N --check-from N --qualify q.txt`；gatesim 在窗口结束时**直接写 `window.saif`**，再由 STA 读。
- 他们的 `gatesim` 版式（本机源码一致）：`gatesim program saifmap stimulus out-dir [--begin N] [--windows i,j] [--check-from K] [--qualify FILE] [--mismatch-log N]`；`stimulus` 是“逐周期端口 trace”，头部 `L I/O <port> <width>`，正文每行一组十六进制输入。
- 门级 VCD 路线（`run_student_mini_p3_activity.py`）：`iverilog`+`vvp`（`/home/soclab/tools/oss-cad-suite`）+ `sky130_fd_sc_hd` 功能模型 + `student_mini_p3_gate_activity_tb.sv`，产出 VCD 后 `normalize_vcd_to_1ns` + `validate_vcd_window`。

## 3. 本机实测：SAIF→功耗这一环今天就能通
本机有两套 openroad：

| 二进制 | 版本/大小 | `read_saif` | `report_activity_annotation` | `report_power -format json` |
|---|---|---|---|---|
| `/opt/or/bin/openroad` | 2.3.1 | ✗ | ✗ | ✓ |
| `/opt/or/bin/sta` | 2.3.1 | ✗ | ✗ | ✓ |
| **`/opt/ord/bin/openroad`** | 120,672,136 B（12-09） | **✓** | **✓**（另有 `unset_power_activity`） | ✓ |

演示（`run/sh/saif_demo.sh`，`/tmp/saif_demo/`）：手写 `and2` 网表 + 合成 SAIF →
```
Annotated 6 pin activities.
Total: internal 1.962319e-06 W, switching 0, leakage 2.836e-12
```
即 **`read_saif → report_activity_annotation → report_power -format json` 三段全通**（switching=0 是因为演示没读 SPEF，真实流程要 `read_spef`）。
SAIF 语法踩坑：必须是 `(DIVIDER / )`、`(TIMESCALE 1ps)`（数字与单位连写）、每个 net 用 `(T0 …) (T1 …) (TZ …) (TX 0) (TB 0) (TC n)`；`read_saif -scope` 的写法是 `TOP/<inst>`。

## 4. 本机还缺什么
| 环节 | 状态 |
|---|---|
| SAIF→功耗（read_saif + report_power json） | **有**（`/opt/ord/bin/openroad`） |
| gatesim 引擎源码 | **有**：`sources/tools/gatesim/gatesim.cpp`（23,381 B）+ `sources/scripts/student_mini_gatesim.py`（24,616 B）+ `student_mini_gate_power.py`（10,622 B，含 `build_engine/compile_netlist/replay/power/sanitize_macro_libs`）；**实测 g++ 编译 2 s**（`/tmp/gatesim` 100,552 B） |
| gatesim 编译块网表 | **实测通过**：`student_mini_gatesim.py compile --liberty sky130_fd_sc_hd__tt_025C_1v80.lib --netlist results/.../p3_actcache_cur/base/1_2_yosys.v --top p3_dma_operator_actcache --out /tmp/gs_block` → **4 s**，nets 34,175 / elements 30,834 / flops 2,692 / instances 23,542 / undriven 0，产出 `program.txt`(946,499 B)+`saifmap.txt`(1,239,610 B) |
| 逐周期端口 trace（gatesim 的 stimulus） | **没有**：需要从我们自己的 RTL 仿真导出（块级可从 `run/wp3-p3` 的 tb 打；SoC 级要改 tb） |
| sky130 Verilog 功能模型 + iverilog | **没有**（平台只有 `cells_adders_hd.v`/`cells_clkgate_hd.v`/`cells_latch_hd.v`）⇒ VCD→SAIF 那条路走不通，正是 G3 的同一个缺口 |
| 他们的数字 | **不可直接引用**：CPU 功耗绑定 `cpu_student_mini_physical_top_asic` + 25 个已布 ROM bank；GPU 是 Vortex 设计，本机没有对应网表；本机 SoC 是 LiteX `sim`（5,204,772 实例、无 ROM bank 硬块） |

## 5. 结论与建议路线
**能补的**：方法 + 解析器 + **SAIF→功耗这一段**（已实测通）。**不能直接补的**：他们的结果数字、他们的 sta 路径、他们的 iverilog 环境。

三条可执行路线：

| 路线 | 内容 | 成本 | 产出 |
|---|---|---|---|
| A（推荐先做） | 在 **P3 块**上打通：块网表（正在重跑，`p3_actcache_cur_unb`，约 20 min）→ `gatesim` 编译 → 用块 tb 导出的端口 trace 重放 1 个 seed → `window.saif` → `/opt/ord` 出块级 SAIF 功耗 | **2–4 h** | G14 从“活动率包络”升级为“真实 SAIF 功耗”的块级证据；与现有 35.1 mW 对照 |
| B | 把 A 扩到 **SoC 顶层**（5,204,772 实例） | **1–2 天**，编译内存/时间风险高（gatesim 编译 3M+ cell 未见先例） | 报告 gap ①“CPU 工作负载功耗”真正闭环 |
| C | 复现他们的 **GPU SAIF 功耗** | 不可行（本机无 Vortex 物理设计） | — |

**建议**：先做 A（2–4 h，风险可控），拿到块级 SAIF 功耗后再决定是否投入 B；C 明确放弃，在报告里如实标注“依赖外部 Vortex 物理库，本机不可复现”。

## 6. 复现命令
```bash
# 1) SAIF→功耗能力验证（已通过）
wsl -d Ubuntu -- bash /mnt/c/1/course-plan/run/sh/saif_demo.sh

# 2) 块网表重跑（进行中）
wsl -d Ubuntu -- bash /mnt/c/1/course-plan/run/sh/launch_n4e_resume.sh

# 3) 之后：编译 gatesim 引擎 + 编译块网表
cd /home/h18/course/student-mini-v1-cpu-gpu
g++ -O2 -std=c++17 sources/tools/gatesim/gatesim.cpp -o /tmp/gatesim
python3 sources/scripts/student_mini_gatesim.py compile \
  --liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib \
  --netlist <块 6_final.v> --top p3_dma_operator_actcache_pow2 --out /tmp/gs_block
```
