# WP3：原版门级与物理签核的静态核验

执行时间：2026-12-08　结论：**门级 2000/2000 无法在本机重跑（缺测试激励链路）；物理侧可做静态核验——CPU 全部与报告一致且干净，GPU 顶层存在 1 处 setup 违例，与报告（已签核）不一致。**

---

## 1. 包里实际有什么

| 资产 | 位置 | 规模 |
|---|---|---|
| CPU 全芯片门级网表 | `physical/cpu/top/6_final.v.gz` | 901,126 B，57,360 个 sky130 单元，模块 `cpu_student_mini_physical_top_asic` |
| CPU 顶层 STA/布线证据 | `physical/cpu/top/{6_final.sdc,6_final.spef.gz,6_final.def.gz,logs/*}` | def 28 MB、spef 35 MB、logs 含 antenna/DRC/audit/6_finish.rpt |
| CPU ROM bank（25 个） | `physical/cpu/rom-bank-00..24` | 每个 6_final.v.gz 257,701 B、2,315 inst、117 种单元、area 16,935、power 1.686 mW |
| CPU 门级功耗（25 bank） | `power/cpu/` | completion `CPU_GATE_POWER_STAGE_PASS`，每 bank 一份 openroad 日志 + SAIF 注释报告 + power.json |
| GPU 全芯片/分区 | `physical/gpu/{top,vortex_physical_top_q0..q3,partition,fullchip-sta}` | 322 MB，gpu top `6_final.v.gz` 2.35 MB |
| 门级仿真工具源码 | `sources/tools/gatesim/gatesim.cpp` | 23,381 B |

## 2. 静态核验结果

**结构一致性（新增）**：`physical/cpu/top/6_final.v.gz` 里恰好实例化 `rom_bank_00` … `rom_bank_24` 各 1 个（25 个），与 25 个 bank 目录一一对应；25 个 bank 网表单元数合计 **51,470**（单个 566–2,619），顶层 **57,360**，差额 5,890（约 10%）为 ROM 之外的 glue/DFI/串口逻辑 → 顶层物理证据确实由这 25 个 bank 组装而来，证据链自洽。

| 指标 | CPU top（包内） | 报告（基线行） | 判定 |
|---|---:|---:|---|
| 面积 | 8,915,120 µm² = 8.915 mm² | 8.915 mm² | ✅ 一致 |
| setup WS | **+0.0648 ns**（TNS 0，违例 0） | 0.065 ns | ✅ 一致 |
| hold WS | **+0.3252 ns**（TNS 0，违例 0） | 0.325 ns | ✅ 一致 |
| fmax(core) | 100.652 MHz | ~100 MHz 目标 | ✅ 按时钟收口 |
| 利用率 | 0.379（stdcell 0.071） | — | 记录 |

| 指标 | GPU top（包内） | 报告（候选行） | 判定 |
|---|---:|---:|---|
| 面积 | 52,690,000 µm² = 52.69 mm² | 16.27 mm² | ❌ 差 3.2× |
| setup WS | **−0.0415 ns**（TNS −0.0415，违例 1） | +0.103 ns | ❌ 未收口 |
| hold WS | +0.4847 ns（违例 0） | 0.234 ns | ⚠️ 不同 |
| fmax(core / io) | 99.587 / 353.167 MHz | — | 记录 |
| completion 状态 | `PLATFORM_PHYSICAL_ROUTE_STAGE_PASS` | 报告称已签核 | ⚠️ 状态字段与"有违例"并存 |

**解读**：包内 CPU 物理包与报告基线（RTL 版）逐项吻合，说明 CPU 物理证据可信且自洽；GPU 顶层包是一个**面积更大、存在 1 处 setup 违例（−0.0415 ns）**的版本，与报告 16.27 mm²、+0.103 ns 的候选签核结果不符，也与 `physical_evidence_complete` 的自述矛盾。可能原因：包内 GPU 物理是"重建综合/分区前的重跑版本"（报告 11 栏目自述 GPU 物理输入有重建成分、abc 映射差约 0.3%），或被截断的中间态。**需要老师确认**（见第 4 节）。

## 3. 门级 2000/2000 为什么跑不了

报告的门级结论（2000/2000、8000/8000）依赖以下链路，本机缺其中关键环节：

1. **激励**：`gatesim` 需要逐周期 RTL 端口 trace（报告自述"用 RTL 逐周期端口 trace 驱动"），生成该 trace 的 harness 与 boundary 目录未随包发布（`cpu-rom-v2-boundary`、`vortex-physical` 均不在包内）。
2. **工具**：Yosys 0.52（报告 0.69+208）、无 iverilog；`sources/tools/gatesim` 只给了 C++ 源码，未有构建产物与运行脚本。
3. **记录**：包内没有任何门级仿真日志/逐题结果（`data/records/cpu.jsonl` 是 RTL 记录），无法交叉比对。

结论：**门级 2000/2000 在本机不可复现**，只能引用报告与包内 STA 证据。这是计划书里 WP3 的既定风险（R5），已在偏离清单登记为 D21。

### 3.1 2026-12-08 23:50 复核：链路比原判断更完整，但输入仍缺

复核发现包内其实带了完整的门级回放**脚本链**（先前只注意到 `gatesim.cpp`）：

| 阶段 | 包内脚本 | 产出/状态 |
|---|---|---|
| 复位续跑 | `scripts/prepare_student_mini_cpu_reset_boundary.py` | `RESET_CONTINUATION`（需 executed CPU run） |
| 存储清单 | `scripts/prepare_student_mini_cpu_storage.py` | `SYNCHRONOUS_STORAGE_INVENTORY_STAGE_PASS` |
| SRAM 映射 | `scripts/map_student_mini_cpu_storage.py` | `CPU_SRAM_MAPPING_STRUCTURE_STAGE_PASS` |
| 差分回放 | `scripts/run_student_mini_cpu_boundary_replay.py` | `CPU_MAPPED_COLD_START_REPLAY_STAGE_PASS`（Verilator 编译 mapped.v + 参考 SoC） |
| 综合/布线 | `scripts/run_student_mini_cpu_synthesis.py` | bounded synthesis → route |
| 门级编译/运行 | `scripts/student_mini_gatesim.py` + `sources/tools/gatesim/gatesim.cpp` | 由 Liberty `function`/`ff` 编译 `6_final.v` 成 gatesim program |

实际跑不通的硬缺口（已逐项核实）：

1. **无 SKY130 libberty**：`find / -name 'sky130_fd_sc_hd__tt_025C_1v80.lib*'` 无结果；包内只有本次重建的 4 个宏 `.lib`。`gatesim` 的单元行为**只**从 Liberty 读取，缺库即无法编译任何门级网表。
2. **无 CPU OpenRAM 宏**：映射脚本写死 `build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v`，包内不存在；`integration/student-mini/{cpu_sram_library.txt,cpu_sram_map.sv,cpu_sram_32x1024.sv}` 在，但宏模型需自造（形状 32×1024 w4，可按 GPU 宏同法生成行为模型）。
3. **上游产物缺失**：`executed-run → reset-continuation → storage-inventory` 三级产物均未发布；本次重跑 CPU 基线已重新生成 executed run（`combined-cpu-v2/45193526…`，含 `soc/gateware/sim.v` 与 console.log），但从 reset-continuation 起每级都需先跑通并绑定 sha。
4. **脚本写死 `/home/soclab/tools/oss-cad-suite/bin/yosys`**：本机只有 `/usr/bin/yosys 0.52`（报告 0.69+208），需改路径或建软链；`memory_libmap`/`techmap` 语义可能与报告版本有差。
5. **综合/布线依赖 ORFS/OpenROAD 26Q3**：本机无匹配版本（既有 bazel 构建 26Q3 与 OpenSTA 2.3.1 未验证可跑该校验流程），报告 WP3 本身耗时 127.8 h。

结论维持：门级 2000/2000 不可在本机重跑；但**“CPU 已完成基线重跑（work 45193526 可复现、逐字段 0 差异）”**为后续若补齐 liberty+宏+上游产物时的起点，见 `run/WP2-CPU比对.md` 与 `run/wp2-fresh-baseline-2.json`。

## 4. 功耗数据的静态核对（补充，2026-12-08 22:00）

对 `power/` 下 30 个 CPU case 与 30 个 GPU case 的 SAIF 功耗做了汇总（每个 case 下按 bank/分区求和）：

| 平台 | 结构 | 汇总结果 | 与报告对照 |
|---|---|---:|---|
| GPU | 每个 case 4 个分区（q0–q3） | **1262.7 – 1263.1 mW**（p1/p2/p3 各 10 seed 几乎相同） | ✅ 与报告「工作负载 GPU 1264 mW（基线）」吻合 |
| CPU | 每个 case 25 个 ROM bank | 13.2 – 16.6 mW（p3 最低 ~13.2，p1/p2 ~16.5） | ⚠️ 只覆盖 ROM bank（全 CPU 的一部分），报告 223/231 mW 是整芯片口径，不可直接比 |

由此：**GPU 功耗证据自洽**（包内 1.263 W ↔ 报告 1.264 W）；GPU top `6_report.json` 里的 `finish__power__total = 0.000909` 应是单分区/重建配置的口径，不是全芯片。CPU 侧仍有一个未解项：`physical/cpu/top` 的 vectorless 959 mW 与报告 vectorless 223–231 mW 相差约 4×，需老师说明 annotate 条件（是否含 DFI/SRAM、是否 SAIF 注释）。

## 5. 建议向老师确认的两处矛盾

1. GPU 物理包：为何 `physical/gpu/top` 面积 52.69 mm²、setup WS −0.0415 ns（1 违例），与报告 16.27 mm²、+0.103 ns 不符？是重建版本还是中间态？
2. GPU 功耗：包内 top `finish__power__total=0.000908885`（≈0.909 mW）与报告 1.478 W 相差 3 个数量级，单位或工况需要说明；CPU top `959.292 mW` 与报告 vectorless 223–231 mW 也不同（可能 top 含 SRAM/DFI，bank 级才是可比口径）。

## 6. 复现命令

```bash
wsl.exe -d Ubuntu -- python3 /mnt/c/1/dsh-tmp/wp3_metrics.py   # 面积/利用率/违例/fmax
wsl.exe -d Ubuntu -- python3 /mnt/c/1/dsh-tmp/wp3_ws.py        # setup/hold worst slack
zcat physical/cpu/top/6_final.v.gz | grep -cE '^\s+sky130_fd_sc_hd__'   # 57,360
wsl.exe -d Ubuntu -- python3 /mnt/c/1/dsh-tmp/wp7_power3.py             # 每 case 的 SAIF 功耗汇总
```
