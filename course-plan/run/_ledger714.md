### 7.14 块级签核：当前 P3 变体的 DRC 可完成、LVS 仍不可用（12-12 10:04–11:00）

- 目标：把"整芯片 DRC/LVS 出不来"降尺度成"块级出得来"，并给出可修的分类结果。
- 设计：`designs/sky130hd/p3_actcache_cur`（`p3_dma_operator_actcache` + 内嵌 pow2 子模块的 `p3_expert_row_b0.sv` + `silu_q11.sv`），25 ns，1000×1000 µm，`PLACE_DENSITY=0.30`。
- 结果：
  | 项 | 结果 |
  |---|---|
  | 综合 | ✅ 251,591 µm² |
  | place/CTS/GRT/有界 DRT | ✅ 5 min 内 |
  | GDS | ✅ 36,934,334 B |
  | DRC | ✅ **1,518 处**（`m1.2` 1,079 / `m2.2` 380 / `m1.7` 23 / `m3.2` 21 / `ct.2` 14 / `m2.7` 1），lyrdb 488,228 B |
  | LVS | ⛔ 45 min 无输出（schematic 71 s 后沉默，RSS 250 MB 单核），与全芯片同一病理 |
- 判读：DRC 的 1,518 处 = 100% 利用率下的 met1 局部 spacing，可分类可修；LVS 的失败不是"跑久一点"，而是 KLayout `klayout_lvs.py` 对扁平网表的器件提取在本机不可用。
- 脚本：`run/sh/n4b_block_cur.sh`、`run/sh/n4b_synth_probe.sh`、`run/wp5-cpu/p3_actcache_cur_{config.mk,constraint.sdc}`。
