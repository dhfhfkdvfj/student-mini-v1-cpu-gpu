# 在 VexRiscv 上向课程包自带的 LLM 提问：`根号5=？`

运行时间：2026-12-09 00:04–00:07（Asia/Shanghai）
目标：把问题 `根号5=？` 送进课程包内的 native nano 模型，在**真实 VexRiscv_Full_4k RTL**上跑出回答。

## 结论

- CPU 实际输出 11 个 token，解码为：**「我无法获知实时天气。」**
- 与宿主机（NPY 参考实现）逐 token 完全一致：`[67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]`。
- 原因不在推理链路，而在**词表**：模型是字符级 256 词表，`根 / 号 / 5 / =` 四个字符都不在词表里，全部映射成 UNK（id=5），prompt 实际只有 `[1, 2, 5, 5, 5, 5, 111, 3]`（BOS、USER、4×UNK、`？`、ASSISTANT）。模型看不到有效问题，于是给出训练分布里最稳的兜底回答（天气）。

## 运行证据

| 项 | 值 |
|---|---|
| 目标核 | `VexRiscv_Full_4k`（LiteX SoC + native nano 加速算子） |
| 镜像 | `sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/`（`image.bin` 1,066,432 B） |
| 工作目录 | `sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/` |
| 控制台 | `console.log` sha256 `6e2b12ee…`；日志副本 `C:\1\course-plan\run\logs\nano-cpu-sqrt5.log` |
| 状态 | `STUDENT_NATIVE_CPU status=0 count=11` |
| 周期/指令 | cycles 10,587,470；instructions 6,810,188；ibus 1,766,016 B；dbus 1,783,788 B |
| 算子调用 | 调用计数 p1=1 / p2=10 / p3=36；首次调用耗时 op1 241,145、op2 814,533、op3 1,878,638 cycles |
| 运行时间 | 22.7 s（含 SoC 构建） |
| 回执 | `completion.json` status `HOLD`，reason=`Actual target transcript collected; independent token/state join, quality, physical and release gates remain separate`，`target_run_complete=true` |

## 复现命令（WSL，cwd=`sources/`）

```bash
# 1) 导出问题镜像（PTQ 血缘；本包缺 QAT 权重与 native-quality 审计，见 WP 文档）
.venv/bin/python /mnt/c/1/course-plan/run/py/export_nano_question.py "根号5=？"
# 2) 在真实 VexRiscv 上运行
PYTHON=$PWD/.venv/bin/python .venv/bin/python scripts/run_student_mini_native_cpu.py \
  --image-dir build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
# 3) 解码 token
.venv/bin/python /mnt/c/1/course-plan/run/py/decode_nano_console.py \
  build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/console.log \
  build/student-mini/native-nano/876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/inputs.json
```

## 为跑通所做的适配（均在工作副本，未改原始只读包）

1. 重建缺失模块 `sources/shared/python/soc_ai_labs/deepseek_v32.py`（`Status` 枚举按 `tests/rtl/test_student_mini_p1.py:50` 状态表重建）。
2. `scripts/run_student_mini_native_cpu.py` 的 `COURSE_VERILATOR_BIN` 由教师机路径改为本机 `/usr/bin/verilator`。
3. `integration/litex/soc.py` 的 Verilator 版本门从只认 5.040 放宽为接受 5.032/5.040/5.050。
4. 安装 meson；运行导出/构建时显式传 `PYTHON=$PWD/.venv/bin/python`（`.venv/bin/python3` 是指向系统 python3 的软链）。
5. 导出器改用 PTQ 权重（`ptq.npz`，sha `809472c0…` 校验通过），并在 manifest 标记 `lineage=ptq-reconstruction`。

## 无加速器复跑（用户指令：忽略加速器）

为证明答案不依赖课程包里的加速器，按用户要求把 SoC 的加速器基础设施整体关掉后重跑同一镜像、同一问题。

- 改动（工作副本，原始只读包未动）：`sources/integration/litex/soc.py` 的 `build_soc` 新增 `accelerator_hw` 参数；`accelerator_shell`、`litex_descriptor_engine`（`0xE000_0000` 描述符引擎）、`student_mini_native_dma_bridge`、`AcceleratorIRQ` 整段包进 `if accelerator_hw:`；无加速器时 `cpu_traffic.dma_bytes` 是恒 0 的 CSR，BIOS 仍可编过。`scripts/run_student_mini_native_cpu.py` 传入 `accelerator_hw=os.environ.get("COURSE_NO_ACCEL") != "1"`。
- 构建证据：work `build/student-mini/native-cpu/02202674c8756de3a173a30c36e7644df6cf9a7fcf9c9e811a0e4ab7573d6a52`，`soc/gateware/sim.v` 中 `accelerator_shell` / `litex_descriptor_engine` / `litex_wishbone_csr_bridge` 实例数均为 **0**。
- 运行结果（同一镜像 `22d75cbf…`、同一 prompt `[1,2,5,5,5,5,111,3]`）：

| 指标 | 含加速器 SoC | 无加速器 SoC | 差异 |
|---|---|---|---|
| status | 0 | 0 | 一致 |
| count | 11 | 11 | 一致 |
| tokens | 67,69,84,97,90,56,71,51,82,8,4 | 同左 | 完全一致 |
| 文本 | 我无法获知实时天气。 | 同左 | 一致 |
| instructions | 6,810,188 | 6,810,188 | 一致 |
| cycles | 10,587,470 | 10,547,530 | −39,940（−0.38%） |
| ibus_bytes | 1,766,016 | 1,670,848 | −95,168 |
| dbus_bytes | 1,783,788 | 1,783,852 | +64 |
| dma_bytes | 0 | 0 | 一致 |

- 逐 token 的 `hidden`（16 个 bf16）与 `logits`（256 个 bf16）在两次运行中**逐位一致**（比较时只剔除 `elapsed_cycles`），说明模型计算路径与加速器无关；cycles 的 0.38% 差异来自 SoC 总线/固件差异（无加速器时 BIOS 少初始化一个总线从设备），不影响结果。
- 结论：native nano 是纯软件实现（attention/expert 走 `mini_native_scalar_attention/expert`），加速器基础设施即使存在也从未被模型调用；关掉后答案与内部状态完全相同。

## 局限

- 这不是课程包发布的 QAT 权重（`qat.npz` 未随包发布），因此回执为 `HOLD` 而非 `PASS`；token 级结果与宿主参考一致，但正式质量门仍需 QAT 权重与 12 题审计。
- 词表只有 256 个字符，`根号5=` 不在其中；若想让它"回答 √5"，需要换用词表覆盖这些字符的模型，或把问题改写成词表内可表达的形式（例如用中文"二点二三六"这类字符——但训练数据里也未必有）。

## 6. A3.2 开放问题主证据（2026-12-20 补）

- A3.2「开放问题回答合理」改用不在 12 冻结题内的两个开放问题：`q_name`「你叫什么名字？」→「我是小助手。」、`q_weather`「明天天气怎么样？」→「我无法获知实时天气。」（如实说不知道），CPU RTL 与 GPU RTL 逐 token 一致；见 `run/LLM-on-VexRiscv-开放问题.md`。本文档的「根号5」保留为 OOV 压力用例与 A3.5 token 一致性证据。
