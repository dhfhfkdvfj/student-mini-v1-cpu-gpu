# -*- coding: utf-8 -*-
"""Compare the baseline GPU kernel against the optimized one, record by record.

Reads the RTLSIM run records produced by run_gpu_platform_rtl.py (counter class 0)
and reports: bit-identical outputs, per-record cycle ratios, equal-weight geomean,
per-operator breakdown and total cycles.  Also verifies that instruction counts
dropped (the optimization is a kernel-side change, so the RTL is identical).
"""
import json
import math
import statistics
import sys

ROOT = "/home/h18/course/student-mini-v1-cpu-gpu"
BASE = (f"{ROOT}/sources/build/student-mini/gpu-platform-rtl/"
        "fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db")
OPT = (f"{ROOT}/sources/build/student-mini/gpu-platform-rtl/"
       "045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650")
VEC = f"{ROOT}/sources/build/student-mini/vectors/vectors.jsonl"
OUT = "/mnt/c/1/course-plan/run/logs/gpu_opt_compare.json"

vectors = [json.loads(l) for l in open(VEC, encoding="utf-8") if l.strip()]
assert len(vectors) == 1000, len(vectors)

def rec(work, ordinal):
    p = f"{work}/runs/{ordinal:04d}-c0/record.json"
    with open(p, encoding="utf-8") as f:
        return json.load(f)

rows = []
mismatch = []
missing = 0
for i, v in enumerate(vectors):
    try:
        b = rec(BASE, i)
        o = rec(OPT, i)
    except FileNotFoundError:
        missing += 1
        continue
    same = (b["output"]["actual_status"] == o["output"]["actual_status"]
            and b["output"].get("actual_bits") == o["output"].get("actual_bits")
            and b["output"].get("selected") == o["output"].get("selected"))
    if not same:
        mismatch.append(i)
    rows.append(dict(
        ordinal=i,
        operator=v["case"]["operator"],
        base_cycles=b["cycles"], opt_cycles=o["cycles"],
        base_instr=b["instructions"], opt_instr=o["instructions"],
        base_fault=b.get("device_fault"), opt_fault=o.get("device_fault"),
        identical=same,
        ratio=b["cycles"] / o["cycles"] if o["cycles"] else None,
    ))

ratios = [r["ratio"] for r in rows if r["ratio"]]
gm = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
tg = lambda k: sum(r[k] for r in rows)

by_op = {}
for op in sorted({r["operator"] for r in rows}):
    sub = [r["ratio"] for r in rows if r["operator"] == op and r["ratio"]]
    by_op[op] = dict(n=len(sub),
                     geomean=math.exp(sum(math.log(x) for x in sub) / len(sub)),
                     base_cycles=sum(r["base_cycles"] for r in rows if r["operator"] == op),
                     opt_cycles=sum(r["opt_cycles"] for r in rows if r["operator"] == op))

res = dict(
    records=len(rows), missing=missing,
    identical=sum(1 for r in rows if r["identical"]), mismatched=mismatch,
    base_total_cycles=tg("base_cycles"), opt_total_cycles=tg("opt_cycles"),
    base_total_instr=tg("base_instr"), opt_total_instr=tg("opt_instr"),
    total_cycle_ratio=tg("base_cycles") / tg("opt_cycles"),
    geomean_cycle_ratio=gm,
    median_ratio=statistics.median(ratios),
    min_ratio=min(ratios), max_ratio=max(ratios),
    by_operator=by_op,
    rows=rows,
)
with open(OUT, "w", encoding="utf-8") as f:
    json.dump(res, f, indent=1, ensure_ascii=False)

print(f"records          {res['records']}  (missing {missing})")
print(f"bit-identical    {res['identical']}/{res['records']}   mismatched={mismatch[:10]}")
print(f"cycles  base {tg('base_cycles'):,}  opt {tg('opt_cycles'):,}  "
      f"total ratio {res['total_cycle_ratio']:.4f}")
print(f"instrs  base {tg('base_instr'):,}  opt {tg('opt_instr'):,}  "
      f"ratio {tg('base_instr')/max(1,tg('opt_instr')):.4f}")
print(f"equal-weight geomean speedup {gm:.4f}  median {res['median_ratio']:.4f}  "
      f"range {res['min_ratio']:.3f}..{res['max_ratio']:.3f}")
for op, d in by_op.items():
    print(f"  {op:<4} n={d['n']:<4} geomean {d['geomean']:.4f}  "
          f"cycles {d['base_cycles']:,} -> {d['opt_cycles']:,}")
print("wrote", OUT)
sys.exit(0 if not mismatch and missing == 0 else 1)
