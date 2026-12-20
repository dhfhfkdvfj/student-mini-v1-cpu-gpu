#!/usr/bin/env python3
from pathlib import Path

p = Path("/mnt/c/1/course-plan/run/进度看板.md")
s = p.read_text(encoding="utf-8")
row = (
    "| D31 | **CPU P3 加速器集成（步骤 1）**：RTL 330/330 位精确、平台投影 2.18×，"
    "但面积 +2.78% 超 0.59% 预算 | BIOS 会话与 SoC 级 1000 条回归未做"
    "（包缺 toolchain.lock.json，需直调 build_soc）；面积需 1/5 算子变体或重基线 "
    "| 下一步：会话驱动 + 构建；面积取舍待用户拍板 |\n"
)
anchor = "| D30 |"
i = s.find(anchor)
assert i > 0, "D30 not found"
j = s.find("\n", i)
s = s[: j + 1] + row + s[j + 1:]
p.write_text(s, encoding="utf-8")
print("ok, D31 inserted")
