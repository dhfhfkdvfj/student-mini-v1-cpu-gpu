import json, sys, re, gzip
sys.path.insert(0, "/mnt/c/1/course-plan/run/py")
import pin_compat_full as P
from pathlib import Path
pkg = Path("/home/h18/course/student-mini-v1-cpu-gpu")
g = P.parse_def_pins(pkg / "physical/gpu/top/6_final.def.gz")
for n in ("rst_ni", "mem_rsp_tag_i[17]", "mem_rsp_tag_i[18]", "clk_i", "busy_o"):
    print("DEF", n, g["pins"].get(n))
cp = json.load(open(pkg / "physical/gpu/partition/q0_LL/chip_pins.json"))
print("chip_pins entries", len(cp), "sample", cp[:2])
names = {c.get("port") for c in cp}
print("tag17 in cp", "mem_rsp_tag_i[17]" in names, "rst in cp", "rst_ni" in names)
print("tag bits in cp", len([n for n in names if "mem_rsp_tag" in n]))
for d, off in (("q0_LL",(15.64,15.64)),("q1_LR",(3753.6,15.64)),("q2_UL",(15.64,3753.6)),("q3_UR",(3753.6,3753.6))):
    pins = P.parse_io_tcl(pkg / "physical/gpu/partition" / d / "io.tcl")
    for n in ("rst_ni", "mem_rsp_tag_i[17]", "mem_rsp_tag_i[18]"):
        if n in pins:
            print(d, n, pins[n], "offset", off)
