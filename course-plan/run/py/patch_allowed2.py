#!/usr/bin/env python3
"""Insert p3-actcache into the allowed_candidates set (soc.py)."""
from pathlib import Path

p = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/soc.py")
s = p.read_text(encoding="utf-8")
anchor = "allowed_candidates = {"
i = s.index(anchor)
j = s.index("*runtime_foundation_candidates", i)
seg = s[i:j]
assert '"p3-actcache"' not in seg
seg = seg.replace('"p3-b13-weight-cache",', '"p3-b13-weight-cache", "p3-actcache",', 1)
s = s[:i] + seg + s[j:]
p.write_text(s, encoding="utf-8")
print("inserted:", '"p3-actcache"' in s[i:s.index("*runtime_foundation_candidates", i)])
