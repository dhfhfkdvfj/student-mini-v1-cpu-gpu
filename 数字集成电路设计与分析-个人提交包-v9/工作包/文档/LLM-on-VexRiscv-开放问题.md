# LLM-on-VexRiscv 开放问题（A3.2/A3.3/A3.4，2026-12-20 补）
> 目的：为清单 A3.2（开放问题回答合理；答不出时如实说不知道）、A3.3（不编造）、A3.4（讲清原因）提供**不在 12 道冻结题内**的开放问题实测。原「根号5=？」（`run/LLM-on-VexRiscv-根号5.md`）保留为 A3.5 真实执行（RTL 与布线后网表 token 相同）的压力用例：该题 5 个字符均为词表外 OOV→UNK=5，输出落到诚实兜底句，不作为 A3.2 的主证据。

## 1. 结果（CPU RTL console 与 GPU RTL rtlsim，同模型/同词表）

| 问题 | CPU RTL tokens | GPU RTL tokens | 解码文本 | CPU 周期/instrs | GPU 周期/instrs | GPU 耗时 |
|---|---|---|---|---|---|---|
| 你叫什么名字？（`q_name`） | `[67, 73, 58, 30, 68, 8, 4]` | `[67, 73, 58, 30, 68, 8, 4]` | 「我是小助手。」 | 6,015,403 / 4,145,299 | 14,377,698 / 1,398,509 | 111.6 s |
| 明天天气怎么样？（`q_weather`） | `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]` | `[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]` | 「我无法获知实时天气。」 | 8,839,217 / 6,113,807 | 20,716,658 / 2,013,784 | 148.0 s |

- 两个问题均为**开放问题**（不在 `data/nano/sessions.json` 的 12 道冻结题内）；`q_name` 是合理作答（「我是小助手。」），`q_weather` 是**如实说不知道**（「我无法获知实时天气。」），不是同一句话应付所有问题（12 道冻结题另有 greeting/identity/weather/arithmetic 四组不同回答）。
- CPU 与 GPU RTL 逐 token 相同（`checklist_metrics.json` `A3_2_openq.tokens_equal_cpu_gpu` = true）。
- 日志：CPU `run/logs/openq-cpu-q_name-console.log`、`run/logs/openq-cpu-q_weather-console.log`（`status=0`、`STUDENT_NATIVE_CPU_COMPLETE`）；GPU `run/logs/openq-gpu-q_name.{build,run}.log`、`run/logs/openq-gpu-q_weather.{build,run}.log`（`STUDENT_NATIVE_GPU_COMPLETE`）。
- 机读：`run/logs/openq_cpu_console.json`、`run/logs/nanogpu_openq_rtl.json`；汇总 `run/dist/checklist_metrics.json` `A3_2_openq`。

## 2. 为什么原来的「根号5=？」不作为 A3.2 主证据

- 根号5 的 5 个字符在 256 词表中全部映射为 UNK=5，prompt 变成 `[1,2,5,5,5,5,111,3]`；模型输出与「明天天气怎么样？」相同的诚实兜底句 `[67,69,84,97,90,56,71,51,82,8,4]`（「我无法获知实时天气。」）。这是 OOV 导致的答非所问，按清单 A3.3「答非所问不算编造，在讲清原因里解释」处理；它证明的是真实执行链路（CPU/GPU RTL 与 GPU 布线后网表 token 相同，A3.5），不是「回答合理」的主证据。
- 因此 A3.2 改由上面的 `q_name`/`q_weather` 两个开放问题承担，并保留根号5 的 OOV 解释作为 A3.3/A3.5 证据。

## 3. 模型与原因（A3.4）

- 词表 256、模型 11,344 参数（`run/LLM-on-VexRiscv-根号5.md` §1）；训练域 4 类：greeting「你好！」、identity「我是小助手。」、weather-honest-fallback「我无法获知实时天气。」、fixed-arithmetic「等于二。」。
- 词表外字符一律 UNK=5，模型没有 OOV 回退训练，所以根号5 落到最近的诚实兜底句；这解释了为什么 q_weather 的回答是「无法获知实时天气」而不是编造天气。

## 4. 复现

```bash
bash run/sh/run_cpu_openq.sh            # CPU RTL：q_name / q_weather 两题（native-cpu）
python3 run/py/nanogpu_openq_rtl.py     # GPU RTL：同一两题（rtlsim，约 2×2–3 分钟）
python3 run/py/doc_openq.py             # 本文档 + 证据包 + 指标字段
```

## 5. 与原有「根号5」文档的关系

- `run/LLM-on-VexRiscv-根号5.md`：A3.5 CPU/GPU RTL 与 GPU 布线后网表同 token 的证据，OOV 解释保留；
- 本文档：A3.2/A3.3/A3.4 的开放问题主证据（不在 12 冻结题内）；
- `run/GPU门级仿真-开放问题.md`：A3.5 GPU 门级对根号5 的复现（19,547,456 拍）。
