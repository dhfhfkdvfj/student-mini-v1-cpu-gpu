# GPU 平台基线格独立复算

从**原始 rtlsim run 记录**（每 case 一个 `record.json`）与**冻结逐 seed 向量** `data/golden/vectors.jsonl` 独立比对，
不使用汇编产物 `run/gpu-results.json`（仅用它核对 ordinal→case 对齐）。

- 运行目录 `sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875/runs`：**3000** 个 run（1000 ordinal × 3 counter class 0/4/7）
- 位级/状态：**PASS 1000 / FAIL 0**，`device_fault` 合计 30
- 周期合计 164,136,783，指令合计 15,888,451

| 算子 | 复算周期 | 冻结 GPU 基线周期 | 比值 |
|---|---|---|---|
| p1 | 33,261,451 | 36,922,392.0 | 0.9008 |
| p2 | 40,562,415 | 43,984,627.0 | 0.9222 |
| p3 | 90,312,917 | 98,464,821.0 | 0.9172 |

- 逐算子几何平均（复算 ÷ 冻结基线）：**0.9134**

口径说明：冻结 GPU 基线周期取自课件 `results.json` 的 GPU 记录（`run/wp5-gpu-compare.json` 的 `frozen`），
复算周期来自本机 2026-12-08/09 的 Vortex rtlsim 运行记录。两者时钟域相同（10 ns），差异反映的是
重新构建的映射核心与课件原始构建之间的实现差异，不是优化收益。
