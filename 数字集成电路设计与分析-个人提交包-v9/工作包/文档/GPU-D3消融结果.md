# GPU 算子优化 D.3 逐项消融结果（2026-12-15）

对照文件：`run/GPU-D3消融预测.md`（02:55 写于任何变体测量之前，未修改）。
方法：交付版 `gpu-opt/student_mini.cu`（sha `15e47c97…`，差异见 `run/logs/gpu_kernel_opt.diff`）的 5 组改动**每次只关回一组**，重新构建（`run_gpu_platform_rtl.py build --boundary gpu-macro-boundary/e2d3ee66… --functional <变体>`）并在同一 RTLSIM 驱动、同一 `inputs.bin`、同一机器上跑 seed=1 的 100 个 ordinal（P1 33 + P2 34 + P3 33，覆盖全部 33 个场景），取 counter class 0 的 cycles。

脚本：`run/py/gpu_abl.py`、`run/sh/abl_one.sh`、`run/sh/gpu_abl_all.sh`（后台 job `pwsh-912d2527fac44a36`）；
数据：`run/logs/gpu_abl_g1..g5.json`（`ops.p{1,2,3}.n`、`pct_vs_opt` = 逐题 `变体/优化版` 比值的几何均值 −1、`variant_cycles` 小计）、
输出核对：`run/py/gpu_abl_outcheck.py` → 每变体 **100/100 输出与优化版相同**（`actual_status`/`actual_bits`/`selected` 逐字段比）。

## 结果（cycles 相对优化版；正 = 变慢，负 = 变快）

| 变体（关回哪组） | P1 | P2 | P3 | 全部 100 题 | 预测（P3 / P1P2） | 判定 |
|---|---|---|---|---|---|---|
| −G1 无分支 RNE（还原 noinline 幅度函数） | +1.87% | +9.58% | +0.75% | **+4.05%** | +4~10 / +6~15 | P2 命中；P1、P3 低于区间（高估） |
| −G2 scale 分解外提（还原每调用校验） | +2.61% | +7.19% | **+41.62%** | **+15.83%** | +4~12 / +2~8 | P1/P2 命中；P3 远超区间（低估 3.5 倍以上） |
| −G3 4 字节对齐读（还原 word() 字节读） | +1.04% | +1.10% | +0.12% | **+0.76%** | +0.5~3 / +1~4 | P1/P2 命中；P3 低于区间 |
| −G4 update() 8 路展开（还原） | 0.00% | 0.00% | 0.00% | **0.00%** | ≈0±0.5 / +2~8 | P3 命中；P1/P2 被推翻（完全无影响） |
| −G5 dot() 双累加链（还原单链） | −0.35% | −0.38% | −0.94% | **−0.55%** | +8~25 / +1~5 | **方向相反**（关回反而更快 ⇒ G5 净增周期） |

变体总周期（100 题）：优化版子集 = g4 的 13,432,641 拍（g4 与优化版零差）；g1 14,051,631 / g2 17,805,560 / g3 13,497,527 / g5 13,352,253。基线 100 题子集按 `geo_vs_base` 推算：优化版 0.8164、g5 0.8119、g3 0.8226、g1 0.8495、g2 0.9457（数值为逐题 base/变体 的几何均值）。

## 归因结论（与全量数据对照）

- 优化版相对基线在 seed=1 子集上仍是 1.2247×（0.8164 的倒数；全量 1000 题 **1.2244×**），子集与全量一致。
- **贡献排序（实测）**：G2 ≫ G1 > G3 > G4（= 0）> G5（轻微负贡献）。预测的排序 `G5 > G2 ≈ G1 > G4 > G3` 被推翻：G5 关回后反而每类都快 0.35–0.94%，说明在 Vortex 映射核上 dot() 双累加链引入的额外状态带来的周期比省下的循环开销更多；G4 的 8 路展开编译器已自动完成（`update()` 调用点循环界为编译期常量 8，-O3 已展开），故关回无差。
- G2 在 P3 上 +41.62% 的原因：P3 每行 16 个中间量的 silu/requant 都走 fast 路径（`q22_requantize_int8_fast`），每调用的 float 位检查（`course_gpu_scale_decompose` / `course_gpu_q22_decompose`）与重复读取 `real(p,21/22)` 在 P3 的 2 行 × 16 次里成倍放大。P1/P2 只有约 1/8 的调用量，故增幅小（2.61% / 7.19%）。
- G1（无分支 RNE 恒等式）在 P2 上 +9.58% 命中预测：P2 的 merge/update 每次 `rne_shift` 都调 `noinline optnone` 的 `gpu_signed_magnitude_i32/i64`，调用开销高；P1/P3 调用少（P3 走 silu 内联 /32 舍入）故 +1.87% / +0.75%。
- G3 只影响读 record 头/scale 的 `word()` 调用，改动调用次数少，≤ 1.1%；预测区间命中 P1/P2。
- 说明：单变体收益不可简单相加（4.05+15.83+0.76+0−0.55 = 20.1%，而优化版整体相对基线的几何增益是 1.2244× = +22.44%），组间有重叠/交互；表中数值是「关回单组后多出来的比例」，用于排序与量级判断。

## 数据文件

- `run/logs/gpu_abl_g1.json` … `g5.json`（`ops`、`rows`、`output_identical` 等；`identical_to_opt` 字段比的是周期数，恒 false，输出正确性请看 `output_identical` 或 `run/py/gpu_abl_outcheck.py`）。
- `run/logs/gpu_abl_build_gN.log`（构建日志，每次 121–130 s）、`run/logs/gpu_abl_gN_run.log`（shard 日志）、`run/logs/gpu_abl_all.out`。
