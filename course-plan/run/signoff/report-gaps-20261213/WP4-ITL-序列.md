# WP4 补：nano 对话的 ITL 序列（真实 RTL 逐 token 周期）

数据来源：`console.log`（`sources/build/student-mini/native-cpu/de6a965…/console.log`，sha 记录见 `logs/nano-cpu-sqrt5-console.log`）
运行：`根号5=？` → `VexRiscv_Full_4k` RTL + native nano 软件模型，1000 题之外的单题对话（2026-12-09 00:04）
时钟：100 MHz（1 拍 = 10 ns，`meta.clock_hz`）

## 1. 逐 token 累计周期与 ITL

| step | token | 累计周期 | ITL（拍） | ITL（ms） |
|---|---|---|---|---|
| 0 | 67 | 3,078,882 | —（TTFT） | 30.789 |
| 1 | 69 | 3,750,554 | 671,672 | 6.717 |
| 2 | 84 | 4,437,742 | 687,188 | 6.872 |
| 3 | 97 | 5,143,808 | 706,066 | 7.061 |
| 4 | 90 | 5,865,311 | 721,503 | 7.215 |
| 5 | 56 | 6,606,967 | 741,656 | 7.417 |
| 6 | 71 | 7,366,640 | 759,673 | 7.597 |
| 7 | 51 | 8,143,996 | 777,356 | 7.774 |
| 8 | 82 | 8,941,624 | 797,628 | 7.976 |
| 9 | 8 | 9,754,499 | 812,875 | 8.129 |
| 10 | 4 | 10,587,223 | 832,724 | 8.327 |

汇总：

| 指标 | 拍 | ms @100 MHz |
|---|---|---|
| TTFT | 3,078,882 | **30.789** |
| ITL 均值（=TPOT） | 750,834.1 | **7.508** |
| ITL 最小 / 最大 | 671,672 / 832,724 | 6.717 / 8.327 |
| E2E（11 token） | 10,587,223 | **105.872** |

- 解码文本：`我无法获知实时天气。`（token `[67,69,84,97,90,56,71,51,82,8,4]`），与宿主参考逐 token 一致。

## 2. 判读

- **ITL 单调上升**（671,672 → 832,724，+24%）：这是 1 层 nano 模型在**自回归**解码下序列变长导致的注意力/投影计算增长，与「每 token 计算量与上下文长度近似线性」的预期一致；不是测量抖动（相邻差值 15k–20k 拍，平滑）。
- **TTFT 远大于 ITL**（30.8 ms vs 7.5 ms）：prompt 只有 8 个 token，但首 token 之前要做整段 prefill + 第一次完整前向（含 bf16 归一化与 256 类 logits 采样），固定开销占主导。
- 单题 E2E **105.9 ms @100 MHz**；对应报告里 2000 题之外的「对话」条目，本条补上了此前只存 TTFT/TPOT/E2E、缺 ITL 序列的缺口。
- 算子计数（同一 run）：`p1=1 / p2=10 / p3=36`；单次调用 241,145 / 814,533 / 1,878,638 拍 — 说明 nano 对话的绝大部分时间在 p2/p3 的逐 token 前向上，而不是算子调度。

## 3. 复现

```bash
# console.log 位置（work 目录）
ls ~/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/console.log
# 提取 ITL
python3 /mnt/c/1/course-plan/run/py/extract_itl.py
# 机器可读结果
cat /mnt/c/1/course-plan/run/wp4-nano-itl.json
```
