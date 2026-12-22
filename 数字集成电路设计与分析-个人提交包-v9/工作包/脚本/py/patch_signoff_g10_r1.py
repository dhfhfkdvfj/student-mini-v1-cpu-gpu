#!/usr/bin/env python3
"""Patch build_signoff.py G10 evidence text with round-1 reroute results."""
P = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(P, encoding="utf-8").read()
old = '"违规 3,696 net / 4,656 pin → **0 / 0**（`run/logs/ant_sim2.log`），随后 detailed_route 重布把二极管真正接上"'
new = ('"违规 3,696 net / 4,656 pin → repair **0 / 0**（`run/logs/ant_sim2.log`）；'
       '整芯片 detailed_route 重布后复检 **194 / 215**（`run/logs/ant_reroute.log`，DRT-0501 Runtime 3846.34 s ≈ 64.1 min，'
       'DRC 报告 0 字节 = 无 marker）⇒ 回弹 95%、未闭合；round 2（`run/sh/ant_r2.sh`，`run/logs/ant_r2.log`）修复中"')
assert old in s, "anchor not found"
s = s.replace(old, new, 1)
open(P, "w", encoding="utf-8").write(s)
print("patched g10 text")
