# GPU 算子优化 D.3 消融预测（实测之前写下）

时间：2026-12-15 02:55 UTC（写于任何变体测量之前）
对象：`sources/build/student-mini/gpu-platform-rtl/fdcd8f68…/student_mini.cu`（基线）
→ `sources/build/student-mini/gpu-opt/student_mini.cu`（交付版，sha `15e47c97…`），差异见 `run/logs/gpu_kernel_opt.diff`（103 增 14 删）。

## 方法

把交付版内核的 5 组改动**逐一关回去**（每次只还原一组，其余保持优化版），用同一份
gpu-macro-boundary、同一份 `inputs.bin`、同一台机器、同一 RTLSIM 驱动，跑**每个 case 的 seed=1**
（全部 1000 条里的 100 条：P1 33 + P2 34 + P3 33，覆盖 33 个场景全景），只取 counter class 0
的 cycles/instructions（class 0/4/7 周期一致已由全量运行核验）。基线臂与优化臂的同 100 条
数值取自已完成的 `run/logs/gpu_opt_compare.json`（全量 1000 条）。

5 组改动：
- **G1 无分支 RNE**：`o_rne_pow2` 恒等式进 `rne_shift`，`course_gpu_exp_neg_q15` /
  `course_gpu_silu_q11` 的 /32 舍入内联（去 `noinline optnone` 的
  `gpu_signed_magnitude_i32/i64` 调用与分支）。
- **G2 scale 分解外提**：`course_gpu_scale_decompose` / `course_gpu_q22_decompose` +
  `int32_scale_to_q5_11_fast` / `q22_requantize_int8_fast`，去掉每次调用的
  float 位校验与重复读取 `real(p,21)` 等。
- **G3 4 字节对齐读**：`word()` 4 次字节读 → 1 次 `uint32_t` 读。
- **G4 `update()` 8 路展开**：attention softmax 累加器 8 条 value 更新展开。
- **G5 `dot()` 双累加链**：n=8/12/16 时两条乘加链合并（整数结合律，数值不变）。

## 预测（先写后测）

依据：
- P3 路径（op==3）是 16 次 `dot(16)`（gate）+ 16 次 `dot(16)`（up）+ 16 次 silu/requant
  + 16 次 `dot(16)`（down）/行，2 行；**不经过 `update()`**（`update` 只在 P1/P2 路径），
  但经过 silu 的 /32 舍入、两路 scale、dot、record 字段读。
- P1/P2 路径经过 `dot(12/8)`、`update`/`merge`（大量 `rne_shift`）、`real(p,21/22)` 每 token 读。

| 变体（关掉哪组） | 预测 P3 cycles 相对优化版 | 预测 P1/P2 cycles 相对优化版 | 理由 |
|---|---|---|---|
| −G1（还原 RNE 与 noinline） | **+4% ~ +10%** | **+6% ~ +15%** | silu 每 j 一次 `noinline optnone` 调用；P1/P2 的 update/merge 每次 rne_shift 都调 noinline 幅度函数 |
| −G2（还原每调用 scale 分解） | **+4% ~ +12%** | **+2% ~ +8%** | 去掉 per-call 浮点位校验/重复读取/`real()`；fast 版仍有一次 64 位乘与除法 |
| −G3（还原 4 字节读） | **+0.5% ~ +3%** | **+1% ~ +4%** | 数组数据不走 word()，word() 只读 record 头/scale；hoist 后调用已少 |
| −G4（还原 update 展开） | **≈0%（±0.5%）** | **+2% ~ +8%** | P3 不调 `update`；P1/P2 每 token 8 次 rne_shift |
| −G5（还原单累加链 dot） | **+8% ~ +25%** | **+1% ~ +5%** | dot 是 P3 的主要 MAC 循环，n=16 循环开销减半且重叠乘加延迟 |

整体排序预测：**G5 > G2 ≈ G1 > G4 > G3**（按对 P3 的贡献）：
G5 与 G2/G1 是 P3 的主项，G4 只对 P1/P2 有效，G3 影响最小。

另预测：优化版相对基线的 P3 加速约 1.45 倍（全量已得 1.4498）；seed=1 的 33 条 P3 子集
应与全量同量级（±0.05 倍），即三臂顺序（opt > 任一单还原变体 > base）一致。

## 判定

跑完后逐项对照上表区间：命中记"成立"，超出/方向相反记"被推翻"并给出实测数字与原因；
不修改本文件，只在结果文档里对照。
