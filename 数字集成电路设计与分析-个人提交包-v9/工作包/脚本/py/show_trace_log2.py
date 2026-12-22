from pathlib import Path
import re

p = Path("/mnt/c/1/course-plan/run/logs/cpu_trace2_rtl.log")
d = p.read_bytes().decode("utf-8", "replace")
lines = [l for l in re.split(r"[\r\n]+", d) if "STUDENT_CPU" in l]
print("n", len(lines))
for l in lines[:3] + lines[-3:]:
    print(l[:300])
cs = [int(m) for l in lines for m in re.findall(r"cycles=0:(\d+)", l)]
print("cycles n", len(cs), "sum", sum(cs), "max", max(cs))
cy = [int(m) for l in lines for m in re.findall(r"cycles=(\d+):(\d+)", l)[0][1:2]] if False else None
print("first cycles", cs[:5])
toks = [l for l in re.split(r"[\r\n]+", d) if "TOKEN" in l]
for l in toks[-2:]:
    print(l[:200])
tr = Path("/home/h18/sta-tmp/cpu-trace-rtl/port-trace.txt")
mx = 0
n = 0
with tr.open("rb") as f:
    for line in f:
        if line[:1] in (b"I", b"O"):
            p2 = line.split()
            if len(p2) >= 2:
                c = int(p2[1])
                if c > mx:
                    mx = c
            n += 1
print("trace events", n, "max cycle", mx, "size", tr.stat().st_size)
last = b""
with tr.open("rb") as f:
    for line in f:
        last = line
print("last line", last[:100])
