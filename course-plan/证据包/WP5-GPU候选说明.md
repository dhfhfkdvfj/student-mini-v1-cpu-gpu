# WP5-GPU：候选优化说明（暂缓立项）

执行时间：2026-12-08 23:55　结论：**GPU 基线已复现（1000/1000 PASS），但 0x5B `gpu-p3-w8a8-xinsn` 优化候选不在课程包内；按用户指令（“暂不考虑GPU优化”）暂缓立项。**

---

## 1. 报告中的 GPU 候选是什么

| 项 | 报告（WP5 GPU） | 课程包现状 |
|---|---|---|
| ISA 扩展 | Vortex custom-2（opcode 0x5B），每条指令完成一个 16 元素 W8A8 算子 | ❌ 全仓 grep `INST_CUSTOM|CUSTOM0|custom2|0x5B` 无实现 |
| 微架构 | `VX_w8a8_lane`：每 lane 11 级流水，接入 `VX_alu_muldiv`（最低优先级仲裁） | ❌ 源文件不存在 |
| SimX 模型 | `xw8a8.h`（供 SimX 功能对照） | ❌ 不存在 |
| 收益 | 算子 +35.08%、Nano E2E +29.41%、回退 >5% 的题 0 | ❌ 无法验证 |
| 门槛 | 5 道门全过 → PROMOTE | ❌ 未开始 |

Vortex 上游（`/mnt/d/open-soc-ai-labs-vortex`，HEAD `b8c5a243`）本身**没有** custom opcode 通路：`VX_decode.sv` 只解 `INST_I/R/S/B/U/J`，`VX_alu_unit` 仅按 `alu.xtype` 选 ARITH/MULDIV。要复现报告需自己写 decode 分支、ALU 仲裁、SimX 模型三处，且 11 级流水的时序/面积/功耗代价需重新综合布线签核 —— 这是数天量级的独立任务，不适合塞进本轮复现。

## 2. 已完成的 GPU 基线（可作后续对照）

- 缺失模块逆向重建后，平台 RTLSIM 1000/1000 PASS（30 条 `BUS_ERROR` 与冻结隐藏用例一致）。
- 与冻结 `data/records/gpu.jsonl` 逐字段比较：`instructions` 几何比 **0.99997**（P1 0.9896 / P2 1.0131 / P3 0.99994），`cycles` 0.9159、`dma_bytes` 1.0139、`cache_bytes` 1.0490、`memory_requests` 1.0126；`status/bits/selected/fault` 全 0 差异。
- 证据：`run/gpu-results.json`（`887cf24c…`）、`run/wp5-gpu-compare.json`（`5fea4c7b…`）、`run/wp5-gpu-summary.json`（`4f58c497…`）。

## 3. 若后续立项，最小工作包

1. **RTL**：`VX_decode.sv` 加 custom-2 解码；`VX_alu_muldiv.sv` 接 11 级 `VX_w8a8_lane`（Q511 + RQ8 两个原语）；保留 MAC4 路径但禁用。
2. **SimX**：`xw8a8.h` 与 RTL 位精确对齐（先用 1000 条差分验证）。
3. **验证**：平台 RTLSIM 1000/1000；与基线逐题对比（回退 ≤5%）。
4. **代价**：重跑综合/布线/签核（ORFS 26Q3 + SKY130HD），记录面积/时序；功耗用 SAIF 工作负载法重测；重跑 5 道晋升门。
5. **门槛**：算子 ≥1.35×、E2E ≥1.29×、0 回退、WNS≥0、DRC/天线 0、功耗下降 —— 报告为 +35.08%/+29.41%/−2.4%。

预计：RTL+SimX 2–3 天，验证 1 天，物理与功耗 2–3 天（若工具链就绪）。

## 4. 结论

本轮**不启动** GPU 优化；GPU 部分以“基线已复现 + 1.35× 未复现（RTL 不在包内）”入报告，避免把未实测数字写成结论。
