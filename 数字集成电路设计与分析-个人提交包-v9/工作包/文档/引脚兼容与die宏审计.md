# 引脚兼容与 die / 宏审计（G4 / G11）

> 指南要求：G4「引脚一致性」——最终版图的引脚集合/位宽/方向要和交付定义的顶层一致；G11「宏/PDN」——宏的数量、类型、供电要能对上。
> 本轮把**本项目自己跑的整芯片**（ORFS `sim`）与**课程提交包内的 CPU 顶层**逐项对账，缺口全部列出来。

## 1. 两套物理库

| | A. 本项目整芯片 run（`sim`） | B. 课程包 CPU 顶层（`physical/cpu/top`） |
|---|---|---|
| DEF | `/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.def`（1,149,674,621 B） | `6_final.def.gz`（包内） |
| die | **6,600 × 5,850 µm = 39.0 mm²** | **5,200 × 4,600 µm = 24.0 mm²** |
| PINS | **24**（22 信号 + VDD/VSS） | **323**（含 `build_soc_*` 总线位、VDD/VSS） |
| 组件数 | **5,204,772** | **2,077,278** |
| 宏实例 | **0**（SRAM/ROM 被 mock 成寄存器/门） | **37**（25 个 `student_mini_cpu_rom_bank_NN` + 12 个 `vortex_sp_32x1024_w4`） |
| 标准单元 | 5,204,772 | 2,077,241 |
| master 种类 | 227 | 216 |

## 2. 对账结果

- **包内 323 个引脚里，我们 `sim` 版图有 24 个、缺 299 个**（`pin_extra_in_sim = 0`，即我们这边没有多余引脚）。
  缺口集中在 `build_soc_coursesimsoc_dfi_p0_*`（DDR/DFI 总线，`address[0..12]`、`rddata[0..127]` 等）、
  `asic_reset_i` 与其余顶层控制脚——`sim` 是最小可跑 SoC（24 pin 便于 verilator 顶层），不是交付版 CPU 的引脚集。
- **17 个信号 stem 位宽不一致**：`dfi_p0_rddata` 包内 128 位 / `sim` 0 位、`dfi_p0_address` 13 / 0、`dfi_p0_bank` 2 / 0 等。
- **宏数量 37 vs 0**：`sim` 的存储全部 mock，因此 G11「宏/PDN」在 `sim` 上没有可对账对象；包内 37 宏的供电/PDN 只能引用包内声明（见 G11 PARTIAL）。

判定：**G4 引脚一致性 = FAIL（本项目整芯片 vs 交付包）**。这不是「声明缺失」，是两套物理库不是同一个顶层：
`sim` 是最小可跑 SoC 的物理实现（24 IO、0 宏、39 mm²），交付包是带 37 宏、323 IO 的 CPU 顶层（24 mm²）。
因此「引脚兼容」这一门在本项目里**做不到 PASS**，只能给出缺口清单。

## 3. 与其它门的关系

- G11「宏/PDN」：`sim` 0 宏 ⇒ 本门在 `sim` 上只能记 PARTIAL（包内声明 37 宏、supply 74/0、VDD/VSS PASS 已复核）。
- G6/G7 时序：`sim` 的 −25.57 ns 与包内 +0.0648 ns 不可比（不同顶层、不同宏模型），报告中已分别标注，不混用。
- G8 双引擎 STA：块级 29 块已双引擎（`run/块级第二引擎STA复核.md`），与引脚无关。

## 4. 产物与复现

```bash
python3 run/py/pin_compat.py        # 解析两份 DEF 的 PINS/DIEAREA/COMPONENTS
python3 run/py/show_pin_compat.py   # 打印摘要
```

产物 `run/dist/pin_compat.json`：两侧 die / 组件 / 宏 / master 统计、`pin_missing_in_sim`（前 60 个）、
`stem_width_gap`（17 组位宽差）、判定 `verdict=FAIL` 与理由。

## 5. 缺口能不能补

补 G4 需要**把交付包 CPU 顶层的 323 pin 定义搬到我们自己的物理库**，即用同一份顶层 + 37 宏重跑 ORFS——
这等价于重做 CPU 整芯片物理（宏 LEF/Liberty 齐、24 mm² 面积预算、323 IO 布线），本机估算 ≥10 h 且需要包外
的宏时序库（见 G6 的说明）。所以本轮把它如实记为 FAIL，而不是用 `sim` 的 24 pin 冒充通过。
