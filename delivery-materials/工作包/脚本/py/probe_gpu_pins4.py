import json, sys, re, gzip
sys.path.insert(0, "/mnt/c/1/course-plan/run/py")
import pin_compat_full as P
from pathlib import Path
pkg = Path("/home/h18/course/student-mini-v1-cpu-gpu")
g = P.parse_def_pins(pkg / "physical/gpu/top/6_final.def.gz")
cp = json.load(open(pkg / "physical/gpu/partition/q0_LL/chip_pins.json"))
print("=== chip_pins near y 2280-2320")
for c in sorted(cp, key=lambda c: c["y"]):
    if 2280 <= c["y"] <= 2320:
        print(" ", c)
print("=== DEF near y 2280-2320")
for n, p in sorted(g["pins"].items(), key=lambda kv: kv[1]["y"] or 0):
    if 2280 <= (p["y"] or 0) <= 2320:
        print(" ", n, p["y"], p["layer"], p["status"])
print("=== DEF pin count on left edge x=0:", sum(1 for p in g["pins"].values() if p["x"] == 0.0))
print("=== chip_pins ports not in DEF:", len({c["port"] for c in cp} - set(g["pins"])))
print("=== DEF ports not in chip_pins (excl VDD/VSS):", sorted(set(g["pins"]) - {c["port"] for c in cp} - {"VDD", "VSS"}))
# top make log pin placement?
import glob
for f in glob.glob("/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/logs/*.log.gz") + glob.glob("/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/config/*"):
    if f.endswith(".gz"):
        txt = gzip.open(f, "rt", errors="replace").read()
    else:
        try: txt = open(f, errors="replace").read()
        except Exception: continue
    for pat in ("place_pins", "student_mini_pins", "rst_ni", "mem_rsp_tag_i"):
        if pat in txt:
            print("HIT", Path(f).name, pat, txt.count(pat))
