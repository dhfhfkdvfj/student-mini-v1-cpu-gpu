# WP3 门级仿真与等价证据（P3 加速器，2026-12-09）

## 1. 工具链（本包内自建，可复现）

| 组件 | 来源/命令 | 产物 |
|---|---|---|
| 单元行为模型 | `run/py/gen_cell_models.py` 从 `sky130_fd_sc_hd__tt_025C_1v80.lib` 生成 428 个模块（组合 363、时序 63、空壳 2） | `run/wp3-p3/gatemodel/sky130_hd_models.v`（`verilator --lint-only` 通过） |
| 门级 TB | `run/sh/gate_build3.sh`：`6_final.v` + 模型 + `tb_p3_cache.cpp` → `obj_gate/tb_gate` | 退出码 0 |
| 批跑 | `run/wp3-p3/p3_gate_batch.py`（330 条） | `run/wp3-p3/accel-p3-gate.json` |
| RTL 对照 | `run/sh/pow2_tb_build.sh` + `run/wp3-p3/p3_pow2_batch.py`（同一 pow2 设计） | `accel-p3-pow2.json` |
| 等价比对 | `run/py/gate_equiv.py` | `run/wp3-p3/gate-equiv.json` |

## 2. 结果

| 对比 | 一致 | 说明 |
|---|---|---|
| 门级 vs 同设计 RTL（pow2） | **300/330** | 30 条 2-tile 用例第二 tile 输出为 0（RTL 有值），门级 cycles 5131 vs RTL 7696 |
| 门级 vs golden | 100/330 | 与 pow2 RTL 相同的 100 条（70 错误类 + 30 偶然） |
| 基线 RTL（非 pow2）vs golden | **330/330** | `accel-p3-batch.json`，1,603,100 cycles |

结论：
1. **单元模型/门级流程可信**——门级与同设计 RTL 在 300/330 上逐位一致，差异集中在多 tile 场景。
2. **pow2 特化版功能不等价**（100/330），根因见 `GATE-FINDING.md`（`fp32_pow2_mul` 仅对 2 的幂精确）；
   10 ns 签核网表不能作为最终交付。
3. 2-tile 场景的门级差异是独立问题，需在换成通用数据通路后复测。

## 3. SDF 后仿真的边界（如实说明）

- 已用 ORFS 真实 SPEF 写出 `6_final.sdf`（11,197,923 B，10 ns，sky130hd tt 1.8 V 25 C，`run/sh/write_sdf.tcl`）。
- 本机 **Verilator 不支持 SDF 反标**；**无 iverilog**（`apt` 无网络、无 sudo）；无商业仿真器。
  因此"带延迟反标的门级后仿真"本地不可执行。
- 替代证据：①零延迟门级功能等价（本文档）；②基于 SPEF 的 OpenSTA 全路径时序签核（WNS/TNS/hold）；
  ③SDF 文件本身按 IEEE 1497 可被第三方仿真器消费（随包留存）。

## 4. 复现命令

```bash
# 单元模型 + 门级 TB
python3 run/py/gen_cell_models.py            # -> wp3-p3/gatemodel/sky130_hd_models.v
bash run/sh/gate_build3.sh                    # -> wp3-p3/obj_gate/tb_gate
# 330 条门级批跑（约 2 min）
python3 run/wp3-p3/p3_gate_batch.py
# 与 pow2 RTL 对照
bash run/sh/pow2_tb_build.sh
python3 run/wp3-p3/p3_pow2_batch.py
python3 run/py/gate_equiv.py                  # -> wp3-p3/gate-equiv.json
```
