#!/usr/bin/env python3
"""Bit-exactness batch for the pow2 10 ns P3 core against the released golden."""
import json, os, struct, subprocess, sys, time
from pathlib import Path

SRC = "/home/h18/course/student-mini-v1-cpu-gpu/sources"
BASE = Path("/mnt/c/1/course-plan/run/wp3-p3/batch")
TB = "/mnt/c/1/course-plan/run/wp3-p3/obj_pow2/tb_pow2"
OUT = Path("/mnt/c/1/course-plan/run/wp3-p3/batch-pow2.json")
STATUS = {"OK": 0, "BAD_DESCRIPTOR": 1, "NUMERIC_ERROR": 4, "BUS_ERROR": 5}

VECTORS = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl")
records = [json.loads(l) for l in open(VECTORS, encoding="utf-8")]
expect_by_id = {r["case"]["id"]: r["golden"]["expected_status"]
                for r in records if r["case"]["operator"] == "p3"}

dirs = sorted(p for p in BASE.iterdir() if p.is_dir() and p.name.startswith("c"))
rows = []
t0 = time.time()
for cdir in dirs:
    meta = json.loads((cdir / "meta.json").read_text(encoding="utf-8"))
    golden = meta["golden"]
    exp = expect_by_id[meta["case"]["id"]]
    env = dict(os.environ)
    if exp == "BUS_ERROR":
        env["P3_INJECT_ERROR"] = "1"
    out = subprocess.run([TB, str(cdir)], cwd=SRC, capture_output=True, text=True,
                         timeout=900, env=env)
    line = [l for l in out.stdout.splitlines() if l.startswith("status=")]
    if not line:
        rows.append(dict(case=meta["case"]["id"], error=(out.stdout[-200:] + out.stderr[-200:])))
        continue
    vals = {}
    for tok in line[-1].split():
        k, v = tok.split("=")
        vals[k] = int(v)
    mem = (cdir / "mem_out.bin").read_bytes()
    import sys as _s
    _s.path.insert(0, "/mnt/c/1/course-plan/run/wp3-p3")
    import p3_pack
    got = list(struct.unpack_from("<%dH" % len(golden), mem, p3_pack.OUT)) if golden else []
    rows.append(dict(case=meta["case"]["id"], rows=meta["rows"], hidden=meta["hidden"],
                     interm=meta["interm"], expect_status=STATUS[exp],
                     status=vals["status"], cycles=vals["cycles"],
                     err_reads=vals.get("err_reads", 0), err_writes=vals.get("err_writes", 0),
                     mismatch=sum(1 for a, b in zip(got, golden) if a != b)))

num = [r for r in rows if "status" in r and r["expect_status"] == 0]
bus = [r for r in rows if "status" in r and r["expect_status"] == 5]
bd = [r for r in rows if "status" in r and r["expect_status"] == 1]
ne = [r for r in rows if "status" in r and r["expect_status"] == 4]
summary = dict(
    cases=len(rows),
    ran=sum(1 for r in rows if "status" in r),
    errors=sum(1 for r in rows if "error" in r),
    status_match=sum(1 for r in rows if "status" in r and r["status"] == r["expect_status"]),
    numeric_cases=len(num),
    bits_match=sum(1 for r in num if r["mismatch"] == 0),
    bus_cases=len(bus),
    bus_status=sum(1 for r in bus if r["status"] == 5),
    bus_clean=sum(1 for r in bus if r["err_reads"] == 0 and r["err_writes"] == 0),
    bad_desc_cases=len(bd), bad_desc_ok=sum(1 for r in bd if r["status"] == 1),
    numeric_err_cases=len(ne), numeric_err_ok=sum(1 for r in ne if r["status"] == 4),
    cycles_numeric=sum(r["cycles"] for r in num),
    secs=round(time.time() - t0, 1))
OUT.write_text(json.dumps(dict(summary=summary, rows=rows), indent=1), encoding="utf-8")
print(json.dumps(summary, indent=1))
