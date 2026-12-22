# 代码说明

本目录收录本项目实际改动/交付的源码文件（共 9 个文件，另有本说明）。

## CPU（`cpu/`）

| 文件 | 角色 | SHA-256 |
|---|---|---|
| `student_mini_scalar.c` | **优化后** CPU 标量内核（无分支 `rne_shift` 恒等式，替换 5 处 `/32768` 的 64 位 RNE 除法） | `f2a3e9aebd71e89845842776f75cdd9bd1904219f27c45a13a1d87588d3202f9` |
| `baseline_student_mini_scalar.c` | **优化前**（原始课程包）同文件，用于 diff 与优化前 RTL/网表复现 | `9df7244eb3077dca32dec59da773c26f8df2efc1824530144435ab6c0098e37f` |
| `student_mini_scalar.patch` | baseline → optimized 的 unified diff | — |

## GPU（`gpu/`）

| 文件 | 角色 | SHA-256 |
|---|---|---|
| `student_mini.gpu-opt.cu` | **优化后** GPU 内核（无分支 RNE 恒等式、dot/update 展开、scale 外提；已装入 `build/student-mini/gpu-opt/`） | `15e47c976e4e1855da1abc80a25fb563e98bdc84d1b1d2824adc877cdbc49ec7` |
| `baseline_student_mini.cu` | **优化前** GPU 内核（fault baseline 臂源码） | `ed5953e9fc31b28feedaa98cd0a64fd1a265735e170b3ad0668110fe7a2d5a7d` |
| `student_mini.gpu-opt.patch` | baseline → optimized 的 unified diff（本脚本生成） | — |

## RTL 算子 / 加速器（`rtl/`）

| 文件 | SHA-256 |
|---|---|
| `p3_dma_operator_actcache.sv` | `d4d7b4211419917ea14e7459c8e228b65c24976aefd95a91e39f7f087ba2e22d` |
| `silu_q11_abs.sv` | `bbafd0e88ee0610de6b84cda2fed1d51b4b1aca144ef7103ccb78e3efd5ed12c` |
| `silu_q11_sync_abs.sv` | `27dd9fe239d23c200cf0de38637ea2b6cc1356285cb027b2c287d0a536120fe7` |

说明：这三份是 P3 DMA 算子（SiLU、pow2）优化后的 RTL；课程包未随附其原始版本，因此本目录只收录优化后源码，基线评测与对照数据见 `../结果/清单与审计/`、`../文档/`（执行报告 §4、清单自评 v9）。

## 备注

- 原始文件路径：CPU `run/wp5-cpu/student_mini_scalar.c`，GPU `run/wp5-gpu/student_mini_opt.cu`，RTL `run/wp3-p3/`。
- 代码是项目内验证所用版本；完整构建/仿真驱动脚本见 `../脚本/`，评测结果见 `../结果/`，运行日志见 `../日志/`。
- 优化前后 RTL 1000 题结果见 `../结果/cpu/` 与 `../结果/gpu/`（CPU 环境臂）及 `../结果/清单与审计/`。
