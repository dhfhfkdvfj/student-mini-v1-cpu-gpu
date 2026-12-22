import json, sys, re, gzip
sys.path.insert(0, "/mnt/c/1/course-plan/run/py")
import pin_compat_full as P
from pathlib import Path
pkg = Path("/home/h18/course/student-mini-v1-cpu-gpu")
g = P.parse_def_pins(pkg / "physical/gpu/top/6_final.def.gz")
vdd = {"VDD", "VSS"}
names = [n for n in g["pins"] if n not in vdd]
print("total", len(names))
for n in names[:12] + names[-6:]:
    print("DEF", n, g["pins"][n])
for d in ("q0_LL", "q1_LR", "q2_UL", "q3_UR"):
    pins = P.parse_io_tcl(pkg / "physical/gpu/partition" / d / "io.tcl")
    hits = {n: pins[n] for n in names if n in pins}
    print(d, "dict", len(pins), "top-name hits", len(hits), "sample", list(hits.items())[:3])
# print top DEF unique x,y stats
xs = [g["pins"][n]["x"] for n in names]
ys = [g["pins"][n]["y"] for n in names]
print("x range", min(xs), max(xs), "y range", min(ys), max(ys))
print("x=min count", sum(1 for x in xs if x == min(xs)), "y=min count", sum(1 for y in ys if y == min(ys)))
# examples of mismatched
cand = {}
for d, off in (("q0_LL",(15.64,15.64)),("q1_LR",(3753.6,15.64)),("q2_UL",(15.64,3753.6)),("q3_UR",(3753.6,3753.6))):
    for k,v in P.parse_io_tcl(pkg / "physical/gpu/partition" / d / "io.tcl").items():
        cand.setdefault(k, []).append((v["x"]+off[0], v["y"]+off[1], d))
for n in names[:6]:
    print("CMP", n, "def", (g["pins"][n]["x"], g["pins"][n]["y"]), "cands", cand.get(n))
