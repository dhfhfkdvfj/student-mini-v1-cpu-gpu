# 路线 B 基线复现与交付状态

## 当前候选与交付校验

从 [技术报告](REPORT.md) 和 [候选与自评 JSON](json-logs/route-b-candidate-assessment.json) 查看本机优化结果。CPU 候选是老师顶层配合已签核的 ROM 11 增量修改。GPU 候选的软件替换 Q511 与 RQ8，并按 SHA-256 绑定老师的原版 GPU 物理包。两端算子共 8,000 条正确性记录。

用 Python 3.12 或更新版本，在已解压的交付 ZIP 根目录执行下面的只读校验。命令校验交付文件、候选直接父链，另外在临时目录展开老师原包并运行原版 `verify_release.py`。

```bash
python3 verify-route-b-submission.py --teacher
```

| 本机重跑阶段 | 入口与结果 |
| --- | --- |
| CPU 优化版算子与签核 | `run-p3-rq8-fixed-rom.py`、`run-teacher-cpu-gates.py`。 [正式 CPU 算子结果](json-logs/teacher-cpu-postopt-gate-p3eco-r5.json) |
| GPU 优化版 RTL 与门级 | `run-p3-fast-rounding.py`、`replay-teacher-gpu-baseline.py`。 [正式 GPU 算子结果](json-logs/p3-gpu-software-operator-verified.json) |
| GPU D-cache | `measure-p3-gpu-dcache.py`。 [30 组样本和原始记录索引](json-logs/p3-gpu-dcache-class4.json) |
| √5 门级 | `replay-p3-cpu-sqrt5.py`、`replay-p3-gpu-sqrt5.py`。 [CPU](json-logs/p3-cpu-compact-sqrt5-r1.json) · [GPU](json-logs/p3-gpu-software-sqrt5-r1.json) |

下方记录了早期基线重建和其他候选实验。全量 EDA 复跑需要课程锁定的工具链、原始输入和各脚本引用的构建产物。

本机实际运行位于 Ubuntu 24.04 WSL 的 `/home/soclab/course/src`。Windows 工作副本在 `F:\Deepseek\work\cpu-gpu\src`。固定工作包、评测向量、硬件规模和锁定模型来自老师提供的路线 B 资料。课程范围由使用者选定，本次源代码补齐、仿真复跑、物理诊断和报告整理使用 Codex 协助完成。

## 验证已导出的证据

当前基线使用老师随包签核的 CPU 和 GPU 网表、SDC 和 SPEF。使用同一包的冻结输入、设备版本和记录。原始路径及 SHA-256 见 [随包基线物理索引](json-logs/teacher-baseline-physical.json)，其中 CPU 包含顶层和 25 个 ROM 分块，GPU 包含顶层、四个象限和全芯片 STA。随包原始数据可用自带离线校验器复核：

```bash
python3 /mnt/f/Deepseek/student-mini-v1-cpu-gpu/student-mini-v1-cpu-gpu/verify_release.py
```

[优化前本机 RTL 记录](json-logs/teacher-preopt-local-rtl.json) 包含 CPU、GPU 各 1,000 条实际执行的周期、状态和逐题验证。CPU 使用本机重建的 RTL，GPU 使用与老师原版计数逐条匹配的 RTLSIM。老师原版网表的本机门级结果见 [接续快照](json-logs/teacher-preopt-gate-handoff.json) 和 [GPU 实时回放](json-logs/teacher-gpu-gate-full-r2.json)。

本机分块 CPU 和 57 拍 GPU 的历史实验可以独立核查。以下命令核对各 1,000 条冻结向量、90 条协议记录、12 份完整 Nano 输出、原始运行日志和文件 SHA-256，结果写入 `BASELINE-EVIDENCE-57.json`。

```bash
python3 /mnt/f/Deepseek/work/environment/index-route-b-baseline-evidence.py --gpu-57
```

`BASELINE-REPORT.md` 解释每项结论与测量范围。`EXECUTION-LEDGER.md` 保留失败、重试和诊断条件。源代码、课件和老师 ZIP 保留原始文件，恢复和修改均落在工作副本中。

## JSON 日志

从 [monitor.json](json-logs/monitor.json) 查看正在运行或排队的任务、GPU 布线轮次及 ODB 快照。从 [index.json](json-logs/index.json) 按原始路径定位历史日志。日志是 UTF-8 JSON 文档，原始行保留在 `events` 中。可解析的原始 JSON 行另存为对象，便于直接读取字段。没有最终收据且进程已退出的任务显示为 `NO_FINAL_RECEIPT`。

当前后台同步每 15 秒扫描一次。重启后可在 Ubuntu 重新启动，也可附加 `--once` 只刷新一次。同步会扫描课程工作区与本机 WSL 的物理、门级和 Nano 布线后验收日志。

```bash
/home/soclab/venvs/cpu/bin/python /mnt/f/Deepseek/work/environment/sync-course-json-logs.py
```

## 本机执行入口

运行的完整命令、输入目录、超时、退出状态、CPU 和内存记录保存在资源守卫的 JSON 中。下表中的收据相对于 `F:\Deepseek\work\environment`。运行产生内容寻址目录。直接重放前保留完成的目录，新增输出使用新运行路径。

| 阶段 | 已执行的入口及收据 |
| --- | --- |
| CPU 映射 RTL | `scripts/run_recovered_cpu_boundary_replay_r2.py`，参数见 [映射回放收据](../environment/cpu-mapped-replay-r2.guard.json) |
| GPU 映射 RTL | `scripts/run_recovered_gpu_platform_rtl.py` 的 `build`、`run` 和 `assemble`，逐条绑定运行记录见 [汇总收据](../environment/gpu-mapped-assemble-r2.guard.json) |
| 两端协议 | 审计真实运行日志及冻结用例。 [CPU 协议收据](../environment/cpu-protocol-audit-r2.guard.json)、[GPU 协议收据](../environment/gpu-protocol-audit-r2.guard.json) |
| 两端 Nano | `run-recovered-mapped-cpu-nano.py`、`run-recovered-mapped-gpu-nano.py`。 [CPU 会话收据](../environment/cpu-mapped-nano-r1.guard.json)、[GPU 会话收据](../environment/gpu-mapped-nano-r2.guard.json) |
| Nano 硬件延迟 | CPU 使用固件计数，57 拍 GPU 使用同一映射 RTL 和单独的设备周期探针。 [GPU 探针收据](../environment/gpu-sign-nano-token-cycles-r1.guard.json)、[演示和延迟](results/nano-mapped-session-metrics-57.json) |
| 固定权重复现 | 原训练数据和配置、CPU Torch 2.9.1、seed 1。 [复现收据](../environment/nano-training-reproduction-r2.guard.json)、[74 份产物](results/nano-recovered-checkpoints/export-manifest.json) |
| SRAM 位单元物理核对 | `verify-sram-stock-mask-provenance.py`，直接使用锁定工艺库原始 GDS。 [复测收据](../environment/sram-native-stock-provenance-r2.guard.json) |
| CPU ROM | `reuse-exact-cpu-rom-physical-r2.py` 复核适用的随包 23 块，`finish-selected-cpu-rom-banks.py` 重建两份不同的 ROM 源。 [复核收据](../environment/cpu-rom-archive-reuse-r2.guard.json) |
| GPU 物理输入 | 保持基线门级网表，按原放置坐标使用单位归一化的四份宏 LEF。 [真实导入测试](results/gpu-physical-lef-import/completion.json) |
| GPU 平面整机布线 | `resume-gpu-cts-diamond-r7.py` 从原版合法放置重跑时钟树，保留最终检查与失败快照。 [放置修复](results/gpu-placement-grid-repair/completion.json)、[重叠实测](results/gpu-cts-overlap-failure/make-finish.log)、[路由队列](../environment/gpu-flat-route-r7.guard.log) |
| GPU 浮点时序修复 | 运行 10 ns 关键路径审计、两个版本的单元差分及实际整机代表用例。 [原版关键路径](results/gpu-placement-critical-paths/placement-sta.log)、[57 拍差分](results/gpu-divsqrt-sign-differential/completion.json)、[整机输出核对](../environment/gpu-srt-sign-smoke-audit-r1.guard.json) |
| GPU 57 拍版整机回归 | 重新生成综合边界、映射、编译和跑两组完整用例。 [综合边界](../environment/gpu-srt-sign-boundary-r1.guard.json)、[映射](../environment/gpu-srt-sign-mapping-r1.guard.json)、[整机构建](../environment/gpu-srt-sign-platform-build-r1.guard.json)、[第 1 组](../environment/gpu-srt-sign-full-shard-0-r1.guard.log)、[第 2 组](../environment/gpu-srt-sign-full-shard-1-r1.guard.log) |
| GPU 57 拍版协议 | 实跑并用同版本整机数值记录核查反压、响应保持和复位重发。 [协议运行](../environment/gpu-srt-sign-protocol-run-r1.guard.log)、[联合核对](../environment/gpu-srt-sign-protocol-audit-r1.guard.log) |
| GPU 57 拍版物理续跑 | `resume-gpu-sign-floorplan.py` 从原综合网表恢复并限制布局前搜索。 `route-gpu-divsqrt-sign.py` 接上时钟树、布线与原有检查。 [布局](../environment/gpu-srt-sign-placement-r3.guard.log)、[布线](../environment/gpu-srt-sign-flat-route-r2.guard.log) |
| GPU 57 拍版 GDS | `stream-gpu-divsqrt-sign-gds.py` 从最终 DEF 导出 GDS，再回读实际宏清单。 [导出实测](results/gpu-gds-export-probe/completion.json)、[GPU 队列](../environment/gpu-srt-sign-gds-r2.guard.log) |
| 64×128 SRAM 间距修复 | 从保存的修复布局独立复测原生工具的层次 DRC，原生提取和 LVS 另行执行。 [DRC 收据](../environment/gpu-sram-64x128-drc-restart-r1.guard.json)、[LVS 运行](../environment/gpu-sram-64x128-lvs-restart-r2.guard.log) |
| CPU 平面整机布线 | `route-recovered-cpu-baseline.py` 等候本次固件全部 ROM 宏和顶层放置。 [路由队列](../environment/cpu-flat-route-r1.guard.log) |
| 版图后门级功耗 | 两端各 30 个活动来源已经确认，门级运行等待整机布线。 [CPU 活动来源](../environment/cpu-flat-gate-power-source-audit-r1.guard.json)、[GPU 活动来源](../environment/gpu-flat-gate-power-source-audit-r2.guard.json) |
| CPU 整机时钟树续跑 | 从新布局实际留下的 10 ns 时钟树数据库重试。 [拥塞退出记录](../environment/cpu-channel-route-r3.guard.log)、[时钟树续跑](../environment/cpu-channel-route-r4.guard.log) |
| GPU 四象限续跑 | 左下象限使用实测全局布线数据库、约束和引导文件重新详细布线。 [布线队列](../environment/gpu-57-quadrant-physical-r4.guard.log) |
| 工程回归 | 当前全部 29 项现有测试，使用已经锁定的实际仿真和综合工具。 [回归收据](../environment/recovered-route-b-regressions-r3.guard.json) |

正式交付暂为 **HOLD**。原版物理和功耗采用老师随包证据。需要新签核的候选仍需提供与候选版本匹配的物理与门级证据。Nano 数值阶段已有两端日志，开放题的回答质量与 token 一致性已分别核对。

优化按指导网页第 09、10 栏执行。第 01–10 栏要点、网页 8,000 条逐题周期和本机独立记录见 [性能基线](json-logs/report-01-10-performance-baseline.json)。第 09 栏 Q511 与 RQ8 的现有软件和 RTL 算术预检已通过，过程和范围见 [数值预检](json-logs/report-09-q511-rq8-numerical-preflight.json)。
