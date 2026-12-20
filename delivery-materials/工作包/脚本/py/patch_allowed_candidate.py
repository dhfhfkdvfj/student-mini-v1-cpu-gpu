#!/usr/bin/env python3
"""Add the p3-actcache candidate to soc.py's allowed-candidate whitelist."""
from pathlib import Path

p = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/soc.py")
s = p.read_text(encoding="utf-8")
old = '"p3-b13-weight-cache", "p3-b16-down-product-cut",'
new = '"p3-b13-weight-cache", "p3-b16-down-product-cut", "p3-actcache",'
if new not in s:
    assert old in s, "anchor not found"
    s = s.replace(old, new, 1)
    p.write_text(s, encoding="utf-8")
print("patched:", new in p.read_text(encoding="utf-8"))
