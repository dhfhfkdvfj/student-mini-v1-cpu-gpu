#!/usr/bin/env python3
# -*- coding: utf-8 -*-
from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/build_delivery_materials.py')
s = p.read_text(encoding='utf-8')

# 1) copy sky130_sim_cells.v into 结果/cpu (compat layer needs it for cpu-netlist-* build)
anchor = "# ---------------------------------------------------------------- 日志 / 文档 / 证据\n"
assert anchor in s
s = s.replace(anchor, """# CPU 联仿单元模型（cpu-netlist-* full 模式通过兼容层需要）
if (RUN / 'wp5-cpu' / 'sky130_sim_cells.v').is_file():
    cp_file(RUN / 'wp5-cpu' / 'sky130_sim_cells.v', results / 'cpu' / 'sky130_sim_cells.v')

""" + anchor, 1)

# 2) workpackage README: quick/full entry
anchor2 = "## 结果要点（详见 `结果/` 与 `../报告.pdf`）\n"
assert anchor2 in s
add2 = """## 快速开始（一键复现）

在本目录（`工作包/`）内执行：

```bash
bash 一键复现/oneclick-repro.sh quick   # <10 s：交付 SHA 自检 + 清单 v9 断言 + 报告检查（完全自包含）
bash 一键复现/oneclick-repro.sh report  # full 模式：重建报告（自动创建工作包旁兼容层 ../.run-compat-v9/run）
bash 一键复现/oneclick-repro.sh metrics # full 模式：重算清单指标 / 签核门表 / 报告
```

quick 不写任何文件。full 模式（`report`、`metrics`、`signoff`、`cpu-*`、`gpu-*`）会在工作包旁自动建立
可写兼容层 `../.run-compat-v9/run`（由 `脚本/`、`日志/`、`结果/`、`文档/`、`证据/` 复制而来），并把
`CP_ROOT`/`CP_RUN` 导出给脚本，**不修改工作包本体**；外部工具链、课程工作副本与大型中间产物依赖见
`文档/复现说明-第三方.md` §4。

""" + anchor2
s = s.replace(anchor2, add2, 1)

# 3) top README: quick/full entry
anchor3 = "3. 校验：在 WSL 或 Linux 下执行 `sha256sum -c SHA256SUMS.txt`（在 `交付材料` 目录内）。\n"
assert anchor3 in s
add3 = anchor3 + """
### 一键复现（工作包自包含 + full 兼容层）

```bash
cd 工作包
bash 一键复现/oneclick-repro.sh quick   # <10 s：SHA 自检 + 清单 v9 断言 + 报告检查
bash 一键复现/oneclick-repro.sh report  # full 模式：重建报告（自动建 ../.run-compat-v9/run）
bash 一键复现/oneclick-repro.sh metrics # full 模式：重算指标/签核/报告
```
"""
s = s.replace(anchor3, add3, 1)
p.write_text(s, encoding='utf-8')
print('BUILD_DELIVERY_A41_OK')
