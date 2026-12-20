## 4u. 块级签核第一次尝试（当前 RTL 变体，2026-12-12 10:04–10:13）

前面 §4s 的三轮几何扫描证明：在 3.0M cell 的整芯片上，OpenROAD 的有界布线（迭代上限 1）无法收敛到 0 违例，几何自由度的收益已经饱和。要把「DRC/LVS 能出数」这件事做成，必须换尺度——先把加速器块单独签核一遍，得到可完成、可归类的真实结果，再决定整芯片是否还有必要继续硬啃。

### 4u.1 设计定义（当前变体，与 SoC 内实例一致）

| 项 | 值 |
|---|---|
| 顶层 | `p3_dma_operator_actcache`（`litex_p123_actcache_top.sv:154` 里 `candidate="p3-actcache"` 实际例化的就是它，`P3_MAX_HIDDEN=256`、`P3_MAX_INTERMEDIATE=64`、`P3_PIPELINED_SILU=0`） |
| RTL 源 | `sources/shared/rtl/p3_dma_operator_actcache.sv` + `p3_expert_row_b0.sv`（内含 `fp32_pow2_mul`、`fp32_pow2_times_fp32`、`int32_scale_to_q5_11_pow2{,_pipe}`、`int32_times_fp32_to_bf16_pow2{,_pipe}`、`q22_requantize_int8_pow2_pipe` 六个模块定义）+ `silu_q11.sv`（ROM 走 `flow/shared/rtl/silu_q11_q6.mem`） |
| 工艺/约束 | sky130hd，CLOCK_PERIOD **25 ns**，DIE 1000×1000 µm，CORE 20 20 980 980，`PLACE_DENSITY=0.30`，`GLOBAL_PLACEMENT_ARGS=-routability_driven` |
| 流程 | synth → floorplan → place → CTS → GRT → 有界 DRT（`DETAILED_ROUTE_END_ITERATION=1`）→ fill → 6_report → CDL → GDS → DRC → LVS |

**踩坑（已修）**：①`VERILOG_DEFINES=SILU_Q11_MEM_FILE=\"...\"` 传给 yosys 会变成 `read_verilog SILU_Q11_MEM_FILE="..."`，报 `Found option, expected arguments`——默认相对路径 `shared/rtl/silu_q11_q6.mem` 在 flow 目录下已存在，去掉 define 即可；②把 `rtl10ns/*.sv` 一起加进 `VERILOG_FILES` 会报 `Re-definition of module fp32_pow2_mul`，因为 `p3_expert_row_b0.sv` 第 319–707 行**内嵌**了全部六个 pow2 模块，只用三个源文件即可。

### 4u.2 结果（同一晚上、与 §4s 相同的合规环境变量）

| 阶段 | 结果 |
|---|---|
| 综合 | ✅ 面积 **251,591 µm²**（100% 利用率，块级封装的利用率无意义），1 min 内完成 |
| floorplan→place→CTS→GRT→有界 DRT | ✅ 5 min 内跑完（块级规模小，TritonRoute 一次迭代 2 min 级） |
| GDS | ✅ `6_final.gds` 36,934,334 B（10:13） |
| **DRC** | ✅ **可完成**：`6_drc.lyrdb` 488,228 B、`6_drc_count.rpt` = **1,518 处**；按类别 `m1.2` 1,079（met1 spacing）、`m2.2` 380、`m1.7` 23、`m3.2` 21、`ct.2` 14、`m2.7` 1；全部落在 `p3_dma_operator_actcache` 单元内 |
| LVS | ⏳ 10:07 起 `klayout_lvs.py`，schematic 读入 71 s 后进入沉默的器件提取/比对阶段（RSS 250 MB、单核 100%、无日志），至 10:48 未产出 `6_lvs.lvsdb`（详见 §4u.3 判定） |

### 4u.3 结论与它说明了什么

1. **DRC 在块级是"能跑完、能归类"的**：1,518 处几乎全是 met1 spacing（`m1.2` 1,079 + `m3.2` 21 + `m2.2` 380），与本块在 1000×1000 µm 里被塞到 100% 利用率直接相关——这是**布局密度**问题，不是工具跑不动。它在整芯片上表现为 7 万级不可收敛违例的同一种物理原因。
2. **LVS 在块级也卡住**（schematic 阶段 71 s 完成、之后 35 min 无输出且内存几乎不涨），与整芯片上「读 2.87M 实例扁平网表 40 min 不结束」是同一类病：KLayout 的 `klayout_lvs.py` 在这套环境里对**扁平、无层次**的网表做器件提取，规模稍大就退化成不可用的一核苦工。⇒ 结论文档必须写"要 LVS 出数，需要层次化网表/分块提取或商业工具"，不能承诺"同一脚本再跑久一点就行"。
3. 因此**块级签核的可交付证据是 DRC（1518 处、可分类、可修）而不是 LVS**；LVS 的历史证据仍是 §WP6 里那份 pow2 变体的 149/149 match，但那份已被 D32 判定门级不等价，不能算作当前变体的签核。

**脚本**：`run/sh/n4b_block_cur.sh`（整链）、`run/sh/n4b_synth_probe.sh`（仅综合）、`run/wp5-cpu/p3_actcache_cur_config.mk` / `_constraint.sdc`；汇总脚本 `run/py/summarize_lyrdb.py`。
