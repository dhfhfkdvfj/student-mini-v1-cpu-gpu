#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""让 release.json 不进入冻结清单：它是发布门自己的产物，否则每跑一次门就自我漂移。"""
p = "/mnt/c/1/course-plan/run/py/release_gate.py"
s = open(p, encoding="utf-8").read()

if "SELF_OUTPUT" in s:
    print("already patched")
    raise SystemExit(0)

s = s.replace("""SKIP_SUFFIX = ('.odb', '.db', '.lvsdb', '.gds', '.gds.gz', '.vcd', '.fst', '.spef')""",
              """SKIP_SUFFIX = ('.odb', '.db', '.lvsdb', '.gds', '.gds.gz', '.vcd', '.fst', '.spef')
# 发布门自己的输出：写它就会让「冻结 → 跑门 → 再冻」永远差一步，故显式排除并记进清单说明
SELF_OUTPUT = {ROOT / 'run/dist/release.json'}""")

s = s.replace("""            if any(part in SKIP_DIRS for part in f.parts):
                continue
            entries.append(f)""",
              """            if any(part in SKIP_DIRS for part in f.parts):
                continue
            if f in SELF_OUTPUT:
                continue
            entries.append(f)""")
open(p, "w", encoding="utf-8").write(s)
print("patched release_gate.py SELF_OUTPUT")
