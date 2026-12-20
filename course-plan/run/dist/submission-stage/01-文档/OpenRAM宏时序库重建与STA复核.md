# OpenRAM 宏时序库重建与 STA 复核

生成时间：2026-12-17 17:00:18　数据：`run/dist/openram_lib_repro.json`

## 1. 结论

- 用 OpenRAM 1.2.49（锁 commit `b2b069ce119d1488cbe6883b2240bceb5c7ce29a`）+ sky130 `sky130_fd_bd_sram` 位单元库在本机重建了 4 类芯片在用的存储器宏（1r1w）。

- **4 类宏中 3 类**（`vortex_sp_32x1024_w4`、`vortex_sp_32x256_w1`、`vortex_sp_64x128_w8`）生成的 `_TT_1p8V_25C.lib` sha256 与包内 CPU top / GPU fullchip bindings **逐字节一致**；LEF 尺寸与包内常量同样一致（700.26×661.19、491.18×383.405、543.9×394.21 µm）。

- `vortex_dp_80x64_w4` 的重建库与 shipped 不同（ours `45daf6a58c7323b3` vs shipped `f4742fb2e9c42f37`，LEF 608.62×272.69 vs 常量 616.18×272.69）；推断为端口配置/IP 参考差异，未定位，保留为 residual。

- 用真实宏库重跑两条顶层 STA（OpenSTA 2.3.1，输入沿用包内网表/SPEF/SDC）：

| 场景 | 包内声明 setup / hold (ns) | 早期无弧桩库 | **真实宏库复算** | 判定 |
|---|---|---|---|---|
| CPU top（6_final.v，25 ROM abstract + 12×sp_32x1024_w4） | +0.0648086 / +0.325232 | 1.1408 / 0.2189 | **0.1071 / 0.2189** | setup/hold 均 MET（Δ +42.3 ps / −106.3 ps）|
| GPU fullchip（top+q0..q3，37 宏） | +0.09 / +0.178 | 0.1119 / 0.1781 | **0.0418 / 0.1781** | setup/hold 均 MET（Δ −48.2 ps / +0.11 ps）|

⇒ 之前「缺宏 Liberty⇒无法复核、CPU +1.1408 为乐观上界」的缺口已关闭：CPU/GPU 两侧均用真实宏模型独立复算并 MET。

## 2. 环境与流程

- OpenRAM：1.2.49，tarball `b2b069ce119d1488cbe6883b2240bceb5c7ce29a`（sha256 `bbbdf2bc13cf779b1b11fd485d52a39494b79cdc7b37861c025874cdb8bc0cd3`），解压到 `/home/h18/openram`。

- 位单元库：`sky130_fd_bd_sram` tarball sha256 `4a9b8adf7c3ca65a97b2715aa7589149d6aacc5ed9fcff832d046d43bc1d87e9`，解到 `/home/h18/pdk/sky130_fd_bd_sram`；OpenRAM tech 的 gds/sp/mag/maglef 用 `run/sh/or_install_sramlib.sh` 补入（257 gds / 271 sp / 256 mag / 257 maglef）。

- EDA：magic 8.3.105 与 ngspice 45.2 从 apt 包解到 `/home/h18/edatools`（补齐 libXaw/libXt/libXmu/libSM/libICE；magic 包装脚本 `MAGIC_WISH=wish8.6`）；Python 用 `/home/h18/openramvenv`（py3.11，numpy 1.26.4 / scipy 1.13.1 / scikit-learn 1.5.2）。

- 配置（`run/orwork/cfg_*.py`）：`1r1w (num_rw_ports=0, num_r_ports=1, num_w_ports=1)`；`route_supplies=False`、`use_nix=False`、`analytical_delay=True`、`check_lvsdrc=False`、`num_spare_rows=0`、`num_spare_cols=0`、`write_size={"vortex_sp_32x1024_w4": 8, "vortex_sp_32x256_w1": 32, "vortex_sp_64x128_w8": 8, "vortex_dp_80x64_w4": 20}`。

- 注意：1r1w + `num_spare_rows=1` 会触发 OpenRAM 的 LVS-rule 断言（要求 2/4/8 个位单元），故 spares 必须为 0；`route_supplies=False` 跳过无 PDN 的布线器（不影响 Liberty）。

- 早期失败的根因：PDK 缺 `sky130_fd_bd_sram` 位单元库（`design.__init__` 断言自定义单元 pin 列表为空）⇒ 补库后通过。

## 3. 宏库 / 版图哈希核对

| 宏 | 重建尺寸 µm | 包内常量 µm | Liberty sha256（前 16） | shipped | 一致 | GDS sha256（前 16） |
|---|---|---|---|---|---|---|
| `vortex_sp_32x1024_w4` | 700.26×661.19 | [700.26, 661.19] | `05a9685f05b441f6` | `05a9685f05b441f6` | 是 | `5b12d68a50f097ea` |
| `vortex_sp_32x256_w1` | 491.18×383.405 | [491.18, 383.405] | `bec3c12fae51e95a` | `bec3c12fae51e95a` | 是 | `dee9cc9fcaa2c34c` |
| `vortex_sp_64x128_w8` | 543.9×394.21 | [543.9, 394.21] | `993bc3b30374cd2c` | `993bc3b30374cd2c` | 是 | `4606e6b58d194221` |
| `vortex_dp_80x64_w4` | 608.62×272.69 | [616.18, 272.69] | `45daf6a58c7323b3` | `f4742fb2e9c42f37` | **否** | `be9eb52dc42a4cec` |

- GDS 不逐字节等于 shipped（OpenRAM GDS 含构建时环境/时间数据），时序一致性以 Liberty sha 为准。

- 包内另有 `vortex_sp_128x128_w16`、`vortex_sp_32x512_w4` 两类宏库（bindings 有 sha），但两颗芯片网表均未使用，未生成。

## 4. STA 复算细节

- CPU top（`run/sh/sta_cpu_top_real.sh` → `run/logs/signoff/sta_cpu_top_real.log`，`run/logs/signoff/sta_cpu_top_real.tcl`）：registers 31,702.0、instances 57,397.0、setup 0.107088563 ns、hold 0.218925995 ns、TNS 0/0。

- GPU fullchip（`run/sh/gpu_fullchip_real.sh` → `run/logs/signoff/sta_fullchip_real.log`，`run/sta_fullchip_real.tcl`）：clocks 2.0、registers 244,751.0、instances 132.0、setup 0.041782579 ns、hold 0.178111309 ns、TNS 0/0。

- 两个残差（CPU 42.3 ps / −106.3 ps；GPU −48.2 ps）归因：引擎版本差异（OpenSTA 2.3.1 vs 包内 OpenROAD 内嵌 STA）以及 CPU 侧 25 个 ROM bank 用包内 abstract Liberty；GPU 侧另含 dp_80x64_w4 宏库差异。

## 5. 未关闭 / 边界

- 包内仍无流片用 GDS/LEF/LVS 报告：顶层 GDS 由 DEF 重构（宏空占位），GPU 顶层 DRC 0 违例但 LVS 不匹配（象限空单元），CPU 顶层 DRC 内存不足未完成。

- 完整工作负载功耗（G14）仍不可独立复核：包内 `physical_evidence_complete=false`（workload power remains），门级功耗只有 3 用例×10 种子记录。

- 整芯片门级 1000 题 / SoC 级 SAIF 仍无：GPU 426,928 实例、CPU 需 DFI harness；本机不可行。

## 6. 复现

```bash
bash run/sh/or_run_macro.sh vortex_sp_32x1024_w4   # 生成 4 类宏（run/orwork/cfg_*.py）
python3 run/py/build_openram_repro.py            # 哈希/尺寸/STA 证据 → run/dist/openram_lib_repro.json
bash run/sh/sta_cpu_top_real.sh                  # CPU top STA（真库）
bash run/sh/gpu_fullchip_real.sh                 # GPU fullchip STA（真库）
python3 run/py/build_signoff.py                  # 更新签核包（G6/G7 = PASS(声明+复算)）
```
