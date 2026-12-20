from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/WP6-物理实现与10ns分析.md')
s = p.read_text()
old = "剩余关键路径：`gate_acc_q → int32_scale_to_q5_11_pow2（12.07 ns）→ silu → 16×16 乘法 → q22 流水 stage1`，需把 q5_11 与 bf16 各拆成 2 级流水（q5_11 的 56 位变量移位拆高低两段、bf16 的前导一+移位拆两拍），预计整核可到 ~10–12 ns 级别，再靠 ORFS 布局布线收敛。"
new = """当时剩余关键路径：`gate_acc_q → int32_scale_to_q5_11_pow2（12.07 ns）→ silu → 16×16 乘法 → q22 流水 stage1`；已在 §3.6 中通过加流水级解决。

## 3.6 两处流水补齐后的整核与 ORFS 重跑（2026-12-09 10:00）

实现方式（`run/wp3-p3/rtl10ns/p3_expert_row_b0_pow2.sv`）：FSM 扩为
`IDLE→GATE_SCAN→STORE_INTERMEDIATE→WAIT_Q5→SILU_WAIT→ACT_WAIT→ISSUE→REQ_WAIT→DOWN_SCAN→BF16_WAIT→EMIT_OUTPUT→RESPONSE`。

- `int32_scale_to_q5_11_pow2_pipe`：2 级流水（stage1 取绝对值/指数解码/移位量并寄存；stage2 变量移位 + RNE + 饱和），新增 `out_valid`。
- `silu_q11` 输出寄存 → `ACT_WAIT` 再算 `silu×up` → `ISSUE` 发 q22 流水，链被切成三段。
- `BF16_WAIT`：用 `down_acc_q`（终值）而非 `down_acc_next_w` 算 bf16，避免重复累加，同样是一级寄存。

| 项 | b0 基线 | 特化（pow2，组合） | 特化 + 流水（本次） |
|---|---|---|---|
| 单元数 | 125,869 | 36,684 | 35,470 |
| 面积（µm²） | 741,872 | 264,554 | 260,465 |
| 10 ns WNS（映射后 STA） | −461.03 ns | −33.19 ns | **−3.78 ns** |
| 10 ns hold | +0.45 ns | +0.34 ns | +0.34 ns |
| 330 条 P3 回归 | 330/330 | 330/330 状态、250/250 位精确 | **330/330、250/250** |
| 总周期（250 条 numeric） | 2,259,060 | 2,347,700 | 2,418,740（+7.1%） |

ORFS 重跑（新网表，DIE 1000×1000、density 0.30）：
- `synth → floorplan → place → CTS → 5_1_grt` 全部通过；
- `5_2_route` 仍失败于 OpenROAD 2.3.1 的 TritonRoute 结构性缺陷（`net weight_addr_q[8] initial #node != #rpin`，与设计/拥塞无关），故 finish 用 `5_1_grt.odb` 复制为 `5_route.odb` + 估算寄生；
- finish 指标：面积 **303,271 µm²**（33% util、126,719 实例）、WNS **−7.57 ns**、TNS **−284.78 ns**、功耗 **79.1 mW**（4.04e-2 internal + 3.87e-2 switching + 1.1e-7 leakage）；无 SPEF/DRC（详细布线未完成）。
- 对比流水前 ORFS finish：WNS −437.90 ns、TNS −227,994.91 ns、功耗 155 mW、面积 716,183 µm²。

剩余 −7.57 ns 的路径已在核外：`state_q[4] → data_address_q → *_cache_tag_q`（外壳地址多选 + 16×16 乘法 + 32 位加法链），核内四个算术算子均已不在关键路径上。"""
assert old in s
s = s.replace(old, new)
p.write_text(s)
print('ok')
