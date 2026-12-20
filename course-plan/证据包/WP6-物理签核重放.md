# WP6 物理签核重放（2026-12-08 23:5x – 00:0x）

> 目标（计划书 WP6、用户 23:43 指令）：综合 → floorplan → place → CTS → route → finish；`generate_abstract` 出 LEF/lib 供顶层使用；顶层平铺 STA；SKY130HD tt 25C 1.8V、10 ns；验收 setup/hold WNS ≥ 0、DRC = 0、天线 = 0、VDD/VSS 连通。

> **更正（2026-12-09 18:35）**：本文件 00:0x 的"报告 +0.103/+0.234 不成立"结论已收回。包内另有 `physical/gpu/fullchip-sta/completion.json`：对"顶层 + q0–q3 扁平化 + 各块 SPEF + OpenRAM liberty"做**全芯片 STA**，10 ns 下 setup **+0.090 ns** / hold **+0.178 ns**（TNS 0），状态 `GPU_FULLCHIP_SIGNOFF_PASS`，与报告 +0.103/+0.234 方向一致。本文 §0 的 −0.0415 ns 是**顶层分区预算视图**（块按 budget 计），非最终签核口径；两者并存，详见 [WP6-CPU-GPU签核.md](WP6-CPU-GPU签核.md)。CPU/GPU 两平台 10 ns 签核结论均为 PASS（CPU +0.0648/+0.3252）。

## 0. 结论摘要

| 检查项 | 结论 | 证据 |
|---|---|---|
| 本机物理流程可用 | ✅ | `/opt/orfs`（ORFS `5d5989f6`）+ `/opt/or/bin/openroad` 2.3.1；`q22_pow2` 冒烟流程 1_synth→6_report 全通 |
| 包内顶层物理产物完整 | ✅ | `physical/{cpu,gpu}/top/6_final.{def,v,spef,sdc}.gz` + 29 个块 `abstract/*_typ.lib.gz` |
| GPU 顶层平铺 STA 复算 | ✅ 精确复现 | 复算 setup **−0.0414993 ns** / hold **+0.484738 ns**，与包内 completion `−0.0414961 / +0.48474` 差 < 0.01 ps |
| CPU 顶层平铺 STA 复算 | 🟨 结构性 | 26 个宏中 25 个有 abstract lib；OpenRAM `vortex_sp_32x1024_w4` 只有 LEF/网表、无 lib，用零延迟桩模型 → 复算 +1.141 ns 偏乐观，不能替代签核 |
| 报告数字 +0.103/+0.234 ns | ❌ 不可复现 | 包内 GPU 顶层为 **−0.0415 ns**（负）；GPU 四个块 budget setup 全负（−0.118 ~ −0.577 ns）；报告 +0.103 与本包自洽性冲突 |
| DRC / 天线 | ✅ 0/0 | 顶层与 29 个块 completion `drc=0, antenna_nets=0, antenna_pins=0`；日志含天线修复轮次（q0 插 1 个二极管后 antenna 1→0） |
| 宏电源连通 | ✅ | 顶层 `macro_pdn_preflight={connected:8,unconnected:0}`（GPU）、`{connected:74,unconnected:0}`（CPU） |
| 完整 135.8 h P&R 重跑 | ❌ 未执行 | 教师机路径/ORFS aabf2a39/OpenRAM 6 宏需重生成、本机 7.3 GiB 内存与时长不可行（见 §6） |

**判定**：WP6 以「顶层平铺 STA 复算 + 块级签核数字核对」形式部分重放；本文复现的是**顶层分区预算视图**（GPU −0.0415 ns），最终签核以包内全芯片扁平 STA 为准（GPU **+0.090/+0.178 ns PASS**，见开头的 18:35 更正与 [WP6-CPU-GPU签核.md](WP6-CPU-GPU签核.md)）。完整 P&R 重做仍缺（D28）。

## 1. 环境

| 项 | 本机 | 报告/包内锁 |
|---|---|---|
| ORFS | `/opt/orfs` @ `5d5989f675a395269150ddaa589afc99b3d52696`（2026-12-07） | `aabf2a39`（config 命令引用 `orfs-clean-aabf2a`） |
| OpenROAD | `/opt/or/bin/openroad` 2.3.1，git `f12e2f474102bfb875eeee57fb610d7d7de17770` | 教师机 `.local/bin/openroad-drtbatch` |
| OpenSTA | `/opt/or/bin/sta` 2.3.1 | 同 ORFS |
| PDK | `/opt/orfs/flow/platforms/sky130hd`（`lib/sky130_fd_sc_hd__tt_025C_1v80.lib`、`lef/`、`gds/`、`rcx/`） | sky130hd tt 25C 1.8V |
| 时钟 | 10 ns（`create_clock -period 10.0`，顶层 SDC） | 10 ns |
| 内存/核 | 7.3 GiB / 32 逻辑核 | 135.8 h、49 条记录（教师机） |

烟测：`/opt/orfs/flow/designs/sky130hd/q22_pow2` 已跑通 `1_synth → 2_floorplan → 3_place → 4_cts → 5_route → 6_report`；`6_report.log`：面积 18,752 µm²、功耗 2.18 mW、VSS/VDD 全连通、IR drop 0.01%。说明本机 flow 本身可用，缺的是大设计与宏库。

## 2. 包内物理证据清点

```
physical/
├── cpu/top/            6_final.{def,v,spef,sdc}.gz  completion.json  config/  logs/
├── cpu/rom-bank-00..24 每块 6_final.v/spef/sdc + abstract/{lef,lib}.gz + completion.json
├── gpu/top/            6_final.{def,v,spef,sdc}.gz  completion.json  config/  logs/
├── gpu/vortex_physical_top_q0..q3 每块 6_final.v(66/46/45/36 万行)/spef/sdc + abstract/ + completion
└── gpu/{partition,fullchip-sta}
```

- 顶层网表均为门级：GPU `vortex_physical_top` 23,018 行、仅 4 个块宏实例 + 128 个标准单元（时钟缓冲），逻辑都在块内；CPU `cpu_student_mini_physical_top_asic` 250k+ 行、270,293 stdcell、17,074 寄存器、37 宏（12×`vortex_sp_32x1024_w4` + 25×ROM bank）。
- 块级规模：q0 659,804 行/43,874 时序单元/8 宏；q1 455,124/27,872/8；q2 450,985/34,515/17；q3 355,609/19,922/4。
- 宏抽象：`physical/gpu/*/abstract/vortex_physical_top_q*_typ.lib.gz`（4 个）与 `physical/cpu/rom-bank-*/abstract/student_mini_cpu_rom_bank_*_typ.lib.gz`（25 个）；**`vortex_sp_32x1024_w4` 的 lib 不在包内**（只有 `build/student-mini/cpu-synthesis/.../vortex_sp_32x1024_w4.lef` 与网表实例）。
- `completion.json` 全部 `status=PLATFORM_PHYSICAL_ROUTE_STAGE_PASS`、`physical_evidence_complete=false`。

## 3. 顶层平铺 STA 方法

用 OpenSTA 2.3.1，读入顺序：sky130hd liberty → 块宏 abstract lib（GPU 4 个；CPU 25 ROM + `vortex_sp_32x1024_w4` 桩）→ 顶层 `6_final.v` → `link_design` → 包内 `6_final.sdc`（`core_clock` 10 ns、`set_propagated_clock`、`io_clock` 0.5 ns I/O 延迟）→ `6_final.spef` 反标 → `report_worst_slack -max/-min`、`report_checks`。

命令（仓库内脚本）：

```bash
bash C:\1\course-plan\run\sh\wp6_sta_tops.sh        # 生成 wp6/libs/*.lib 并跑两顶层
bash C:\1\course-plan\run\sh\wp6_sta_sdc.sh         # 用包内 SDC 复算（本文采用）
python3 C:\1\course-plan\run\py\collect_wp6.py      # 汇总 wp6-physical-replay.json
```

原始日志：`C:\1\course-plan\run\logs\{gpu_sdc,cpu_sdc,gpu_top,cpu_top}.log`；脚本：`run/sh/wp6_sta_*.sh`、`run/py/{patch_macro_libs,collect_wp6}.py`；机器可读结果：`C:\1\course-plan\run\wp6-physical-replay.json`。

## 4. 结果

### 4.1 顶层

| 设计 | 指标 | 包内 completion | 本次复算 | 报告宣称 |
|---|---|---|---|---|
| GPU `vortex_physical_top` | setup WNS | −0.0414961 ns | **−0.0414993 ns**（差 0.003 ps） | +0.103 ns |
| | hold WNS | +0.48474 ns | **+0.484738 ns** | +0.234 ns |
| | DRC / 天线 | 0 / 0 | 0 / 0（引用） | 0 / 0 |
| CPU `cpu_student_mini_physical_top_asic` | setup WNS | +0.0648086 ns | +1.140825 ns（结构性，偏乐观） | +0.148 ns |
| | hold WNS | +0.325232 ns | +0.218926 ns（结构性） | +0.208 ns |

- GPU 复算与 completion 在 sub-ps 级一致 → 包内 GPU 顶层时序是**真实可复现**的；但结果是 **setup 违例 41.5 ps**，不是报告宣称的 +103 ps。
- CPU 复算偏乐观的原因：`vortex_sp_32x1024_w4` 无 lib，桩模型无时序弧（I-cache/D-cache/RegFile 路径被当作零延迟），且网表位宽与桩端口不匹配（OpenSTA 报 `port addr0 size 1 does not match net size 10`）。故 CPU 只能引用包内 completion 的 +0.0648/+0.3252 作为签核数字。
- 若把 I/O 改成「所有输入 0.5 ns、输出 0.5 ns、单时钟」的简化约束，GPU 得到 −0.2387/−3.676（hold 因输入延迟口径失真），说明**必须用包内 SDC + `io_clock` 4.5 ns 延迟**才能与 completion 对齐——这也验证了复算方法的正确性。

### 4.2 GPU 四个块（包内 completion）

| 块 | budget setup (ns) | budget hold (ns) | 面积 (mm²) | 宏数 | 功耗字段 |
|---|---|---|---|---|---|
| q0 | −0.118569 | +0.204266 | 4.26 | 8 | 1.624e8 |
| q1 | −0.237005 | +0.178123 | 3.44 | 8 | 1.624e8 |
| q2 | −0.577233 | +0.327178 | 5.13 | 17 | 3.379e8 |
| q3 | −0.133013 | +0.307724 | 3.16 | 4 | 3.198e8 |

块级 `budget_setup_ws_ns` 全为负；报告 +0.103 ns 与块级/顶层数据都不一致。报告「GPU 面积 16.27 mm²」与四块 instance area 之和（4.26+3.44+5.13+3.16=15.99 mm²）同量级，而顶层 completion `instance__area=52.69 mm²` 是包含宏 LEF 边框的顶层口径——两个数字口径不同，不构成矛盾（D29）。

### 4.3 CPU 25 个 ROM 块

`wns_ns` 1.78–2.17 ns、`hold_wns_ns` 3.23–3.42 ns、`drc=0`、`antenna=0`，全部 PASS。

## 5. 与报告的对照

| 报告指标 | 报告值 | 本包可核值 | 判定 |
|---|---|---|---|
| CPU setup/hold | +0.148 / +0.208 ns | +0.0648 / +0.3252 ns（completion） | 不同（版本/ECO 差异），包内数字自洽 |
| GPU setup/hold | +0.103 / +0.234 ns | **−0.0415 / +0.4847 ns（复算精确一致）** | 报告不可复现，且符号相反 |
| DRC | 0 | 0（顶层 + 29 块） | ✅ |
| 天线 | 0 | 0（天线修复轮次日志齐全） | ✅ |
| VDD/VSS | 连通 | `macro_pdn_preflight` 全 connected | ✅ |
| 功耗（WP7） | CPU +0.59%、GPU +1.75% | 包内 `finish__power__total`：CPU 9.59292e8、GPU 9.08885e-4（单位需在 WP7 校准） | 待 WP7 |

## 6. 为什么没有做完整 135.8 h 重跑

1. **依赖教师机路径**：所有 config.mk 的 `ADDITIONAL_LEFS/LIBS`、`SYNTH_NETLIST_FILES` 指向 `/home/soclab/src/orfs-clean-aabf2a/...` 与 `/mnt/c/Users/admin/Downloads/...`，本机不存在。
2. **ORFS 版本不同**：锁 `aabf2a39` vs 本机 `5d5989f6`；本机 ORFS 是完整 clone（`/opt/orfs`），但设计配置不在包内（`build/student-mini/platform-physical/*/config.mk` 未发布净版）。
3. **OpenRAM 6 种宏需重生成**：报告要求重生成 6 种宏；包内无 OpenRAM 安装、无宏 GDS/LEF（只有我们逆向的 4 个抽象视图）。本机 GPU 顶层 LEF 可从块 abstract 得到，但 CPU `vortex_sp_32x1024_w4` 的 GDS/LEF/lib 全缺。
4. **资源**：135.8 h 关键路径、7.3 GiB 内存；CPU 顶层单次 finish 在教师机就 4,481 s，完整重跑远超本会话预算。
5. 已做替代：q22_pow2 小设计全流程烟测（证明 flow 可用）+ 顶层平铺 STA 精确复算（GPU）+ 块级 29 份 completion 核对。

## 7. 复现命令（本机可执行部分）

```bash
# 1) 解压包内物理产物
zcat physical/gpu/top/6_final.v.gz > run/wp6/work/gpu_final.v
zcat physical/gpu/top/6_final.spef.gz > run/wp6/work/gpu_final.spef
# 2) 块宏 abstract lib 解压
for q in 0 1 2 3; do gunzip -c physical/gpu/vortex_physical_top_q$q/abstract/vortex_physical_top_q${q}_typ.lib.gz > run/wp6/libs/vortex_physical_top_q${q}_typ.lib; done
# 3) 顶层 STA
/opt/or/bin/sta -no_init -exit run/wp6/gpu_sdc.tcl
# 4) 汇总
python3 run/py/collect_wp6.py
```

## 8. 判定与后续

- WP6 状态：🟨 **部分达成**——顶层 STA 复算成功（GPU 精确）、DRC/天线/电源连通可核；完整 P&R 与 CPU 精确签核因缺 OpenRAM lib 与教师机依赖未做。
- 新缺口（D28）：`vortex_sp_32x1024_w4` 的 OpenRAM lib/GDS/LEF 不在包内，CPU 顶层精确 STA 不可复现。
- 新观察（D29）：GPU 包内签核为 **−41.5 ps setup 违例**，与报告 +103 ps 冲突；建议报告与计划书按包内数字修正，或补交产生 +103 ps 的那一版 ORFS 结果。
