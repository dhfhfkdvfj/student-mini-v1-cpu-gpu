# 块级第二引擎 STA 复核（L2）

> 目的：指南要求「独立 STA 要双引擎」。整芯片顶层已对齐过，块级此前只有一套引擎（OpenSTA 独立二进制）。
> 本轮把 25 个 ROM bank + 4 个 GPU 象限用**第二个引擎**（OpenROAD 内嵌 STA）原样重跑，逐块比数。

## 1. 方法与口径

| 项 | 引擎 A（原结果） | 引擎 B（本轮新增） |
|---|---|---|
| 二进制 | `/opt/or/bin/sta`（OpenSTA 独立版 **2.3.1**，2022-03-27） | `/opt/ord/bin/openroad`（bazel-nostamp，2025-12-09，内嵌 STA） |
| Liberty | `sky130_fd_sc_hd__tt_025C_1v80.lib`（块内标准单元） | 同 |
| 网表 / SDC / SPEF | 包内 `physical/{cpu/rom-bank-NN, gpu/vortex_physical_top_qN}/6_final.{v,sdc,spef}.gz` | 同 |
| 测量 | `set_propagated_clock` → `sta::worst_slack -max/-min`、`total_negative_slack`、`all_registers -data_pins`、`get_cells *` | 同（另加 `read_lef`：OpenROAD 无工艺不允许 `link_design`；GPU 象限另读 4 个 SRAM 宏 LEF，否则报 ORD-2013） |

脚本：`run/py/sta_blocks_openroad.py`（结果 `run/logs/signoff/sta_blocks_openroad.json`、对比 `run/dist/sta_two_engines.json`、每块日志 `run/logs/signoff/orsta_<block>.{tcl,log,json}`）。

## 2. 结果

- **29 块全部跑通**（OpenROAD rc=0；GPU 象限单块 13–29 s，ROM bank <2 s）。
- **27/29 块两引擎一致到亚皮秒**：最大 |Δ setup| ≤ **0.000229 ns**（cpu_rom_20），最大 |Δ hold| ≤ 0.0001 ns。
- **寄存器数、实例数 29/29 完全相同**（q0 81,608 regs / 146,467 inst；q1 54,952 / 98,174；q2 66,127 / 97,762；q3 39,526 / 77,389）。
- **违例符号 0 处翻转**（该正的正、该负的负）。

两处超出容差：

| 块 | 引擎 A setup / hold | 引擎 B setup / hold | Δsetup | Δhold |
|---|---|---|---|---|
| `cpu_rom_24` | +3.5606 / +3.4235 | +3.3126 / +3.2162 | **−0.2480** | **−0.2074** |
| `gpu_quad_q2` | −0.7291 / +0.3272 | −0.5772 / +0.3272 | **+0.1519** | −0.00007 |

## 3. 差异归因（有日志证据，不是猜）

两处差异都伴随 **引擎 A 的 SPEF 注释缺口**，引擎 B 同一份 SPEF 零告警：

| 块 | 引擎 A 告警数 | 其中 | 引擎 B 告警数 |
|---|---|---|---|
| `gpu_quad_q2` | **40,711** | `net … not found` 30,157、`instance … not found` 7,621、`*N not connected to net …` 1,728 + 1,042 | **0** |
| `cpu_rom_24` | 5 | `net ANTENNA_* not found` 4、`instance ANTENNA_* not found` 1 | **0** |

⇒ 结论：块级数字在两套引擎下**结论一致（无违例翻转）**，但个别块的**具体 slack 值依赖引擎的 SPEF 名字匹配覆盖面**。因此：

- ROM bank 24 的 slack 记区间 **setup +3.31 ~ +3.56 ns / hold +3.22 ~ +3.42 ns**（均远大于 0）；
- GPU 象限 q2 记区间 **setup −0.73 ~ −0.58 ns**（两引擎都判负），q0/q1/q3 与两引擎一致值同。

这也解释了为什么 GPU 象限 q2 在四个象限里最差：它同时是 SPEF 注释最难的块（宏接口网名最长、转义最多）。

## 4. 对签核门的影响

- CPU `G8 独立 STA 引擎`：**PARTIAL → PASS（块级）**。29 块双引擎、0 翻转、计数一致；顶层（cpu_top/gpu_top）此前已双引擎对齐。
- GPU `G8`：原本已是 PASS，本轮把「块级」也补齐，结论不变。
- 不变的部分：双引擎一致**不等于时序收敛**。GPU 顶层 setup 仍是 −0.0415 ns（1 条违例），CPU 顶层的 DRV（max_slew 581 / max_cap 52）仍未清——这两条是 G6/G9 的事，与本门无关。

## 5. 复现

```bash
cd /mnt/c/1/course-plan
python3 run/py/sta_blocks_openroad.py     # 29 块，约 2 分钟（首次解压 SPEF 稍慢）
python3 run/py/show_two_engines.py        # 打印对比摘要
```

产物：`run/dist/sta_two_engines.json`（18 KB，29 行逐块 Δ）、`run/logs/signoff/orsta_*.log`（每块原始日志）。
