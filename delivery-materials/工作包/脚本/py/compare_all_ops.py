"""Compare ALL 1000 suite records (p1/p2/p3) from a SoC run log against goldens.

Produces per-operator bit-exactness + status agreement, which is the
"1000/1000 算子" evidence line of the sign-off guide.
"""
import json
import re
import sys
import collections

LOG = sys.argv[1] if len(sys.argv) > 1 else "/mnt/c/1/course-plan/run/wp5-cpu/accel4.log"
VEC = "/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl"
OUT = "/mnt/c/1/course-plan/run/wp5-cpu-platform-1000.json"
STATUS = {"OK": 0, "BAD_DESCRIPTOR": 1, "BAD_LENGTH": 2, "BAD_PAGE": 3,
          "NUMERIC_ERROR": 4, "BUS_ERROR": 5}

vecs = [json.loads(l) for l in open(VEC)]
pat = re.compile(
    r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) "
    r"instructions=(\d+):(\d+).*?bits=([0-9a-f,]*)")

rows = {}
for line in open(LOG, errors="replace"):
    m = pat.search(line)
    if not m:
        continue
    ordn = int(m.group(1))
    bits = [int(b, 16) for b in m.group(7).split(",") if b]
    rows[ordn] = {"status": int(m.group(2)),
                  "cycles": int(m.group(3)) + (int(m.group(4)) << 32),
                  "bits": bits}


def parse_bits(g):
    raw = g.get("output_bits")
    if raw is None:
        return None
    if isinstance(raw, str):
        return [int(b, 16) for b in re.findall(r"[0-9a-fA-F]+", raw)]
    return [int(b) for b in raw]


per_op = collections.defaultdict(lambda: {"n": 0, "bits_ok": 0, "status_ok": 0,
                                          "bad": []})
matched = 0
for i, v in enumerate(vecs):
    op = v["case"]["operator"]
    b = per_op[op]
    b["n"] += 1
    got = rows.get(i)
    want_status = STATUS.get(v["golden"]["expected_status"], -1)
    want_bits = parse_bits(v["golden"])
    if got is None:
        b["bad"].append({"ordinal": i, "why": "missing"})
        continue
    matched += 1
    ok_s = got["status"] == want_status
    b["status_ok"] += 1 if ok_s else 0
    ok_b = (want_bits is not None and got["bits"] == want_bits)
    if ok_b:
        b["bits_ok"] += 1
    if not (ok_s and ok_b) and len(b["bad"]) < 6:
        diff = None
        if want_bits is not None:
            diff = sum(1 for x, y in zip(got["bits"], want_bits) if x != y)
        b["bad"].append({"ordinal": i, "case": v["case"].get("id"),
                         "want_status": want_status, "got_status": got["status"],
                         "lanes": len(got["bits"]), "lanes_diff": diff,
                         "want_bits": want_bits[:6] if want_bits else None,
                         "got_bits": got["bits"][:6]})

summary = {}
total_ok = 0
for op, b in sorted(per_op.items()):
    total_ok += b["bits_ok"]
    summary[op] = {"n": b["n"], "bits_ok": b["bits_ok"],
                   "status_ok": b["status_ok"], "bad": b["bad"]}
    print(f"{op}: n={b['n']:4d} bits_ok={b['bits_ok']:4d} "
          f"status_ok={b['status_ok']:4d}")
print(f"TOTAL: matched={matched} bits_ok={total_ok}/{len(vecs)}")

json.dump({"log": LOG, "matched": matched, "bits_ok": total_ok,
           "records": len(vecs), "per_op": summary},
          open(OUT, "w"), indent=1)
print("wrote", OUT)
