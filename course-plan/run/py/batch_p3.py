#!/usr/bin/env python3
"""Run all 330 P3 vectors through p3_dma_operator_b0 and the
activation/weight-beat cache variant; compare status + golden bits."""
import json, os, struct, subprocess, sys, time
from pathlib import Path

sys.path.insert(0, "/mnt/c/1/course-plan/run/wp3-p3")
import p3_pack

SRC = "/home/h18/course/student-mini-v1-cpu-gpu/sources"
BASE = Path("/mnt/c/1/course-plan/run/wp3-p3/batch")
TB_B0 = "/mnt/c/1/course-plan/run/wp3-p3/obj_b0/tb_b0"
TB_CACHE = "/mnt/c/1/course-plan/run/wp3-p3/obj_cache/tb_cache"
VECTORS = Path(SRC) / "build/student-mini/vectors/vectors.jsonl"
STATUS = {"OK": 0, "BAD_DESCRIPTOR": 1, "NUMERIC_ERROR": 4, "BUS_ERROR": 5}

records = [json.loads(l) for l in open(VECTORS, encoding="utf-8")]
p3 = [r for r in records if r["case"]["operator"] == "p3"]
print("p3 records", len(p3))

def run(tb, cdir, inject):
    t0 = time.time()
    env = dict(os.environ)
    if inject:
        env["P3_INJECT_ERROR"] = "1"
    out = subprocess.run([tb, str(cdir)], cwd=SRC, capture_output=True,
                         text=True, timeout=900, env=env)
    secs = time.time() - t0
    line = [l for l in out.stdout.splitlines() if l.startswith("status=")]
    if not line:
        return dict(error=(out.stdout[-160:] + out.stderr[-160:]), secs=secs)
    vals = {}
    for tok in line[-1].split():
        k, v = tok.split("=")
        vals[k] = int(v)
    return dict(status=vals["status"], cycles=vals["cycles"],
                total=vals["total"], err_reads=vals.get("err_reads", 0),
                err_writes=vals.get("err_writes", 0), secs=secs,
                mem_out=(cdir / "mem_out.bin").read_bytes())

def degenerate_desc(inp, rows):
    """Descriptor for malformed records: real rows/hidden/interm from the
    record, everything else zero/valid so only the intended field fails."""
    x = inp["activations"]; g = inp["gate"]
    hidden = len(x[0]) if x else 0
    interm = len(g[0][0]) if g and g[0] else 0
    experts = len(g) if g else 0
    desc = [0] * 16
    desc[1] = len(desc) and 1  # tile_count
    desc[2] = rows
    desc[3] = hidden
    desc[4] = p3_pack.Q
    desc[7] = p3_pack.TILE
    desc[8] = p3_pack.ROUTE
    desc[10] = p3_pack.W
    desc[11] = p3_pack.SCALE
    desc[12] = p3_pack.OUT
    desc[14] = (interm & 0xFFFF) | ((experts & 0xFF) << 16)
    return desc, rows, hidden, interm, experts

rows_out = []
for i, rec in enumerate(p3):
    cdir = BASE / ("c%03d" % i)
    cdir.mkdir(parents=True, exist_ok=True)
    inp = rec["inputs"]
    x = inp["activations"]; g = inp["gate"]
    nrows = len(x)
    hidden = len(x[0]) if x else 0
    interm = len(g[0][0]) if g and g[0] else 0
    golden = [int(b) for b in rec["golden"]["output_bits"]]
    expected = rec["golden"]["expected_status"]
    entry = dict(i=i, case=rec["case"]["id"], rows=nrows, hidden=hidden,
                 interm=interm, expected=expected,
                 expect_status=STATUS[expected])
    bus = expected == "BUS_ERROR"
    if interm == 16 and hidden in (0, 16):
        mem = bytearray(p3_pack.MEM_BYTES)
        meta = p3_pack.pack(rec, mem)
        desc = meta["desc"]
    else:
        mem = bytearray(p3_pack.MEM_BYTES)
        desc, _, hidden, interm, _ = degenerate_desc(inp, nrows)
    (cdir / "mem.bin").write_bytes(bytes(mem))
    (cdir / "desc.bin").write_bytes(struct.pack("<16I", *desc))
    (cdir / "meta.json").write_text(json.dumps(dict(
        case=rec["case"], desc=desc, rows=nrows, hidden=hidden,
        interm=interm, golden=golden, out_addr=p3_pack.OUT)), encoding="utf-8")
    for name, tb in (("b0", TB_B0), ("cache", TB_CACHE)):
        r = run(tb, cdir, bus)
        if "error" in r:
            entry[name] = dict(error=r["error"], secs=round(r["secs"], 3))
            continue
        got = list(struct.unpack_from("<%dH" % len(golden), r["mem_out"], p3_pack.OUT)) if golden else []
        entry[name] = dict(status=r["status"], cycles=r["cycles"],
                           total=r["total"], err_reads=r["err_reads"],
                           err_writes=r["err_writes"], secs=round(r["secs"], 3),
                           mismatch=sum(1 for a, b in zip(got, golden) if a != b))
        if bus:
            entry[name]["bus_clean"] = (r["err_reads"] == 0 and r["err_writes"] == 0)
    rows_out.append(entry)
    if (i + 1) % 25 == 0:
        print("done", i + 1, flush=True)

ok = [e for e in rows_out if "cache" in e and "b0" in e]
num = [e for e in ok if e["expected"] == "OK"]
bus = [e for e in ok if e["expected"] == "BUS_ERROR"]
summ = dict(
    cases=len(rows_out), ran=len(ok), skipped=len(rows_out) - len(ok),
    numeric_ok_cases=len(num),
    status_match_b0=sum(1 for e in ok if e["b0"]["status"] == e["expect_status"]),
    status_match_cache=sum(1 for e in ok if e["cache"]["status"] == e["expect_status"]),
    bits_match_ok_b0=sum(1 for e in num if e["b0"]["mismatch"] == 0),
    bits_match_ok_cache=sum(1 for e in num if e["cache"]["mismatch"] == 0),
    bus_cases=len(bus),
    bus_status_b0=sum(1 for e in bus if e["b0"]["status"] == 5),
    bus_status_cache=sum(1 for e in bus if e["cache"]["status"] == 5),
    bus_clean_b0=sum(1 for e in bus if e["b0"].get("bus_clean")),
    bus_clean_cache=sum(1 for e in bus if e["cache"].get("bus_clean")),
    cycles_b0=sum(e["b0"]["cycles"] for e in num),
    cycles_cache=sum(e["cache"]["cycles"] for e in num),
    total_b0=sum(e["b0"]["total"] for e in num),
    total_cache=sum(e["cache"]["total"] for e in num),
    rows1=sum(1 for e in num if e["rows"] == 1),
    rows2=sum(1 for e in num if e["rows"] == 2),
)
summ["speedup_cycles"] = round(summ["cycles_b0"] / summ["cycles_cache"], 4)
summ["speedup_total"] = round(summ["total_b0"] / summ["total_cache"], 4)
out = BASE / "batch-summary.json"
out.write_text(json.dumps(dict(summary=summ, rows=rows_out), indent=1), encoding="utf-8")
print(json.dumps(summ, indent=1))
print("wrote", out)
