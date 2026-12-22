from pathlib import Path
import re

for name in ("cpu_trace2_rtl.log", "cpu_trace3_rtl.log"):
    p = Path("/mnt/c/1/course-plan/run/logs") / name
    if not p.exists():
        continue
    d = p.read_bytes().decode("utf-8", "replace")
    rows = re.findall(r"STUDENT_CPU ordinal=(\d+) status=(-?\d+) cycles=0:(\d+)", d)
    print(name, "rows", len(rows), "status counts", {s: sum(1 for _, x, _ in rows if x == s) for s in sorted({x for _, x, _ in rows})})
    for r in rows[:3] + rows[-2:]:
        print("  ", r)
    cy = [int(c) for _, _, c in rows]
    print("  sum cycles", sum(cy), "min", min(cy) if cy else None, "max", max(cy) if cy else None)
    toks = re.findall(r"STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+)", d)
    print("  tokens", toks)
    print("  native status lines", re.findall(r"STUDENT_NATIVE_CPU[^\r\n]*", d)[-2:])
