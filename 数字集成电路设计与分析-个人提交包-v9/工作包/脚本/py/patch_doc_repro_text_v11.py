#!/usr/bin/env python3
# -*- coding: utf-8 -*-
from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/doc_repro_v9.py')
s = p.read_text(encoding='utf-8')
anchor = "也可直接 `cd .. && sha256sum -c SHA256SUMS.txt`（交付目录级校验）。\n"
add = anchor + """
## 1b. full 模式入口（v11 起，工作包自包含 + run 兼容层）

quick 不写任何文件。其余模式在 v9 工作包布局下运行会自动创建可写兼容层 `../.run-compat-v9/run`
（由 `脚本/`、`日志/`、`结果/`、`文档/`、`证据/` 复制而来），并把 `CP_ROOT`/`CP_RUN` 导出给脚本；
工作包本体不被修改。`CP_COMPAT=<路径>` 可指定兼容层位置，`CP_REBUILD_COMPAT=1` 强制重建。

```bash
cd 工作包
bash 一键复现/oneclick-repro.sh report    # 重建 report.html + PDF 到兼容层
bash 一键复现/oneclick-repro.sh metrics   # 重算清单指标（checklist_metrics/_v9/doc_v9/build_signoff/build_report）
bash 一键复现/oneclick-repro.sh signoff   # 重跑整芯片签核门表与功率复核
bash 一键复现/oneclick-repro.sh cpu-baseline   # 其余 cpu-*/gpu-* 同理
```
外部工具链、课程工作副本与大型中间产物（`/home/h18/sta-tmp`、`/home/h18/orfs` 等）仍是 full 模式前置，见 §4。
"""
assert anchor in s
assert '## 1b. full 模式入口' not in s
s = s.replace(anchor, add, 1)
p.write_text(s, encoding='utf-8')
print('DOC_REPRO_TEXT_V11_OK')
