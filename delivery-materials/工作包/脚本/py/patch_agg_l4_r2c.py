#!/usr/bin/env python3
"""Fix _l4_parse step matching for r2_* step names."""
P = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(P, encoding="utf-8").read()
old = '''        "routed": "route_done" in steps,
        "db_written": "db_written" in steps,'''
new = '''        "routed": any(x.endswith("route_done") for x in steps),
        "db_written": any(x.endswith("db_written") for x in steps),'''
assert old in s
s = s.replace(old, new, 1)
open(P, "w", encoding="utf-8").write(s)
print("patched step matching")
