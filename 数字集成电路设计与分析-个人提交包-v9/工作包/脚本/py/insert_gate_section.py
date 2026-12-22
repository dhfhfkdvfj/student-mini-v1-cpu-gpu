"""Append the prepared gate section to 执行报告.md exactly once.

Idempotent: if the marker heading is already present, it replaces that block.
"""
import io
import os

report = "/mnt/c/1/course-plan/run/执行报告.md"
section = "/mnt/c/1/course-plan/run/_gate_section.md"
MARK = "## 4y. 按指南 G1–G14 逐门补齐"

new = open(section, encoding="utf-8").read()
cur = open(report, encoding="utf-8").read()

if MARK in cur:
    head, _, _ = cur.partition(MARK)
    out = head.rstrip() + "\n" + new.rstrip() + "\n"
    action = "replaced"
else:
    out = cur.rstrip() + "\n" + new.rstrip() + "\n"
    action = "appended"

open(report, "w", encoding="utf-8").write(out)
print(f"{action}: {report} -> {len(out)} bytes")
