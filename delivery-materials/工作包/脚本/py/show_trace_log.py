from pathlib import Path
import re
import sys

p = Path(sys.argv[1] if len(sys.argv) > 1 else "/mnt/c/1/course-plan/run/logs/cpu_trace2_rtl.log")
d = p.read_bytes()
print("size", len(d))
for k in (b"STUDENT_CPU", b"STUDENT_NATIVE_TOKEN", b"STUDENT_NATIVE_CPU_COMPLETE", b"ordinal="):
    print(k.decode(), d.count(k))
print(repr(d[:400]))
print(repr(d[-300:]))
cs = re.findall(rb"cycles=0:(\d+)", d)
print("cycles fields", len(cs), "sum", sum(map(int, cs)))
ms = re.findall(rb"cycles=0:(\d+)", d)
