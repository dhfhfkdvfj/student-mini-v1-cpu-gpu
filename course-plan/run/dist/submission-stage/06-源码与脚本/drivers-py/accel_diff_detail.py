#!/usr/bin/env python3
"""Per-vector diff for the P3 accelerator platform run.

Joins the STUDENT_CPU lines of /tmp/accel4.log with the p3 vectors and prints a
compact table: status, count, how many BF16 lanes differ, and the first lanes.
p3 records form a contiguous block in the image; ordinal-660 == vector index,
with an order-based fallback if the image layout changes.
"""
import json
import re
import sys

LOG = sys.argv[1] if len(sys.argv) > 1 else "/tmp/accel4.log"
VEC = "/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl"
LINE = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)"
                  r" instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)")
STATUS = {"OK": 0, "BAD_DESCRIPTOR": 1, "NUMERIC_ERROR": 4, "BUS_ERROR": 5,
          "UNAVAILABLE": 6}


def vectors():
    out = []
    with open(VEC) as handle:
        for line in handle:
            item = json.loads(line)
            if item["case"]["operator"] == "p3":
                out.append(item)
    return out


def main():
    seen = {}
    for line in open(LOG, errors="replace"):
        match = LINE.search(line)
        if not match:
            continue
        ordinal = int(match.group(1))
        bits = [int(v, 16) for v in match.group(7).split(",") if v]
        seen[ordinal] = dict(status=int(match.group(2)),
                             cycles=int(match.group(3)) * 2**32 + int(match.group(4)),
                             instr=int(match.group(5)) * 2**32 + int(match.group(6)),
                             bits=bits)
    if not seen:
        print(f"no STUDENT_CPU lines in {LOG}")
        return 1
    vecs = vectors()
    first = min(seen)
    rows = 0
    bad = []
    diff_total = 0
    for ordinal in sorted(seen):
        index = ordinal - first
        if not 0 <= index < len(vecs):
            continue
        item = vecs[index]
        golden = item["golden"]
        want_status = STATUS.get(golden["expected_status"], -1)
        want_bits = list(golden["output_bits"])
        got = seen[ordinal]
        rows += 1
        lane_diff = []
        for lane, want in enumerate(want_bits):
            have = got["bits"][lane] if lane < len(got["bits"]) else None
            if have != want:
                lane_diff.append((lane, want, have))
        diff_total += len(lane_diff)
        ok = got["status"] == want_status and not lane_diff
        if not ok and len(bad) < 24:
            bad.append((ordinal, item["case"]["id"], got["status"], want_status,
                        lane_diff, got["cycles"], item["case"]["shape"]))
    print(f"vectors={rows} differing_lanes={diff_total} failing={len(bad) if len(bad)<24 else '>=24'}")
    for ordinal, cid, gs, ws, lanes, cycles, shape in bad:
        head = ", ".join(f"[{lane}] want={w:04x} got={h:04x}" for lane, w, h in lanes[:6])
        print(f"  ord={ordinal} {cid} shape={shape} status got={gs} want={ws} "
              f"lanes_diff={len(lanes)} cycles={cycles} {head}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
