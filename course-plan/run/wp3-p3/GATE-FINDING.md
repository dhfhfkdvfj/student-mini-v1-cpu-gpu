# 门级仿真发现（2026-12-09 22:20）：pow2 特化版与基线不一致

## 做法
1. 从 liberty 生成 428 个 sky130_fd_sc_hd 单元的行为模型（组合 363 个输出、时序 63 个、空壳 2 个），
   脚本 `run/py/gen_cell_models.py` → `run/wp3-p3/gatemodel/sky130_hd_models.v`。
2. 用 Verilator 编译 **ORFS 布线网表** `run/wp6-orfs-10ns/ord/6_final.v`（顶层 `p3_dma_operator_actcache_pow2`）
   + 单元模型 + 原 TB：零错误（`obj_gate/tb_gate`），等价于"门级功能仿真"（零延迟行为模型，无 SDF 时序）。
3. 用同一 TB、同一 330 条 P3 向量跑门级：`run/wp3-p3/accel-p3-gate.json`。

## 结果
| 版本 | 匹配 | 周期和 |
|---|---|---|
| 非 pow2 RTL（`p3_dma_operator_actcache`，基线） | **330/330** | 1,603,100 |
| pow2 RTL（`..._pow2`，10 ns 签核版） | **100/330** | 1,899,610 |
| pow2 门级网表（`6_final.v`） | **100/330** | 1,822,660 |

匹配的 100 条 = 70 条错误类（NUMERIC_ERROR/BAD_DESCRIPTOR/BUS_ERROR）+ 30 条恰好一致的用例；
230 条 OK 用例输出不一致（例：case P3-MINI-01 实际 `[15682,0,...]` vs golden `[48753,48420,...]`）。

## 根因
`run/wp3-p3/rtl10ns/fp32_pow2_mul.sv` 头部注释即写明"仅当两个操作数都是 2 的幂（尾数=0）时精确"；
非 2 的幂时输出 NaN/无效。330 条向量里多数 scale/route 权重不是 2 的幂，故 pow2 数据通路产生错误结果。

## 影响
- 10 ns 物理签核（WNS +0.49、DRC 0、LVS Match）所用的网表 **功能上不等价于已验证的非 pow2 加速器**；
  不能作为"P3 加速器 15.42×"的签核版。
- 之前"pow2 集成后 330/330"的记录不成立（应为仅对 pow2 子集），需在 WP6/WP5/看板中更正。

## 门级 vs RTL（同一 pow2 设计）比对
`run/py/gate_equiv.py` → `run/wp3-p3/gate-equiv.json`：

| 指标 | 结果 |
|---|---|
| 用例数 | 330 |
| 门级与 RTL 输出+状态完全一致 | **300/330** |
| 不一致 | 30 条，全部是 2-tile 用例（P3-MINI-03 系）的第二 tile 输出 |
| 例（index 20） | RTL `[...,48745,...,15636,...,15613...]`（两 tile 都有值）vs 门级 `[...,48745,...,0,...,0]`（第二 tile 全 0）；RTL cycles 7696、门级 5131（差 2565 ≈ 一个 tile） |

推断：网表在第二 tile 提前返回/未写输出（可能与状态机 valid 握手或未复位寄存器有关）；需在**改用正确数据通路后**再复核多 tile 场景。

## 下一步（二选一或组合）
1. 把 pow2 乘法换成"通用 fp32 常量乘法 + 2 级流水"（`fp32_positive_mul_rne` 已有串行 26 拍版本，隔离 STA +3.5 ns），
   保持 10 ns 并恢复 330/330；重跑 ORFS 全流程重签。
2. 若保留 pow2，则接受"仅 2 的幂 scale"的有限契约，并在交付口径里写清（不满足计划书"逐位一致"）。
