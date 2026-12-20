
---

## 4q. 指南 §5.A 第 4/5 条实测：修复设计 + 干净 GRT 后重布线（2026-12-11 12:07 起）

按《SOC-双芯片签核推进指南》§5.A 的处置阶梯，跳过会跑数小时的 `repair_timing` 循环，只做第 4 步与第 5 步：

- **第 4 步（repair_design）**：新增 ORFS 钩子 `run/wp3-p3/pre_grt_repair.tcl`（`PRE_GLOBAL_ROUTE_TCL`），在 GRT 前 `estimate_parasitics -placement` → `repair_design -verbose` → `detailed_placement` → `check_placement`。实测只报 107 条 capacitance 违例，插入缓冲后 DPL 合法化 813,572 个单元，2 分钟内完成。
- **第 5 步（干净 GRT）**：CTS 阶段本身没有信号布线（只有时钟特殊网），因此从 `4_cts.odb` 起跑即为"清空非 special dbWire"的干净起点；GRT 参数加 `-congestion_iterations 50`。
- **结果（`run/sh/grt_clean.sh`，日志 `run/logs/grt_clean.log`）**：
  | 指标 | 治理前（11:07 GRT） | 治理后（12:18 GRT） |
  |---|---|---|
  | Total congestion | **4.52** | **2.55**（−44%） |
  | 剩余 overflow | 多处 | **3 条**（双向各 1–2，capacity 4/usage 5 量级） |
  | Min resource | — | −0.57 |
  | 瓶颈坐标 | — | (3, 384, 149) |
  | 线长 / 过孔 | — | 91,012,570 / 3,040,707 |
  | 产物 | 5_1_grt.odb（pow2） | 5_1_grt.odb 685,658,105 B + route.guide 179,410,149 B |

- **重布线（`run/sh/drt_clean.sh`，`DETAILED_ROUTE_END_ITERATION=1`，12:23 起）**：迭代 0 到 100% 时 261,336 条局布违例（DRT 统计 308,419），迭代 1 正在收敛中；对照治理前同一有界设置是 255,282 → 103,946。
- **重要判读**：GRT 拥塞降了 44%，但迭代 0 的 DRT 违例数**没有下降**（反而略高），说明这批违例的主因不是 GRT 容量不足，而是 36% 利用率布局下 met1/met2 的局部短路/间距（时钟网占 met3/met4）。因此按指南继续走"加密度/宽通道"不适用（本设计无硬宏、`PLACE_DENSITY 0.30` 已是 baseline 值），下一步真正的杠杆是**降密度重排（0.30→0.22）**或**限制时钟树版图资源**，两者都要重跑 place/CTS（约 1.5 h）后再重布线。
