#!/usr/bin/env python3
"""Pack one P3 vector record into a memory image + descriptor for the
p3_dma_operator Verilator testbench.

Address map (all 16B aligned):
  0x1000 scales  (input,gate,up,intermediate | down)  5 x fp32
  0x1100 tiles   16B each {row_begin,row_count,expert_id,flags}
  0x1200 route   1 fp32 per row
  0x2000 x       rows x hidden int8, row-major
  0x4000 weights expert-major: gate(256B),up(256B),down(256B) per expert
  0x8000 out     rows x intermediate bf16
"""
import json, struct, sys, hashlib
from pathlib import Path
import numpy as np

SCALE, TILE, ROUTE, Q, W, OUT = 0x1000, 0x1100, 0x1200, 0x2000, 0x4000, 0x8000
MEM_BYTES = 1 << 18


def f32(x):
    return np.float32(x).view(np.uint32).item()


def pack(rec, mem):
    inp = rec["inputs"]
    x = np.asarray(inp["activations"], dtype=np.int64)
    gate = np.asarray(inp["gate"], dtype=np.int64)
    up = np.asarray(inp["up"], dtype=np.int64)
    down = np.asarray(inp["down"], dtype=np.int64)
    experts = x.shape[0] == 0 and 2 or gate.shape[0]
    rows, hidden = x.shape
    interm = gate.shape[2]
    s = inp["scales"]
    expert_ids = [int(e) for e in inp["expert_ids"]]
    route = [float(r) for r in inp["route_weights"]]

    assert interm == 16 and rows <= 2 and hidden in (0, 16)

    # scales
    scales = [s["input"], s["gate"], s["up"], s["intermediate"], s["down"]]
    for i, v in enumerate(scales):
        struct.pack_into("<I", mem, SCALE + 4 * i, f32(v))

    # weights, expert-major gate/up/down
    matrix = hidden * interm
    for e in range(experts):
        base = W + e * 3 * matrix
        for name, arr in (("gate", gate), ("up", up), ("down", down)):
            off = base + (0 if name == "gate" else matrix if name == "up" else 2 * matrix)
            mem[off:off + matrix] = arr[e].astype(np.int8).tobytes()

    # activations
    mem[Q:Q + rows * hidden] = x.reshape(-1).astype(np.int8).tobytes()

    # route
    for r in range(rows):
        struct.pack_into("<I", mem, ROUTE + 4 * r, f32(route[r]))

    # tiles: group consecutive rows by expert
    tiles = []
    r = 0
    while r < rows:
        e = expert_ids[r]
        n = 1
        while r + n < rows and expert_ids[r + n] == e:
            n += 1
        tiles.append((r, n, e, 0))
        r += n
    for t, (rb, rc, e, fl) in enumerate(tiles):
        struct.pack_into("<IIII", mem, TILE + 16 * t, rb, rc, e, fl)

    words = [0] * 16
    words[1] = len(tiles)          # [63:32] batch
    words[2] = rows                # [95:64]
    words[3] = hidden              # [127:96]
    words[4] = Q                   # [159:128]
    words[7] = TILE                # [255:224]
    words[8] = ROUTE               # [287:256]
    words[10] = W                  # [351:320]
    words[11] = SCALE              # [383:352]
    words[12] = OUT                # [415:384]
    words[14] = (expert_ids and len(tiles) or 0)  # placeholder, replaced below
    # config word: [463:448]=intermediate, [471:464]=experts
    words[14] = (interm & 0xFFFF) | ((experts & 0xFF) << 16)
    return dict(desc=words, rows=rows, hidden=hidden, interm=interm,
                experts=experts, tiles=tiles, expert_ids=expert_ids,
                route=route, scales=scales)


def main():
    outdir = Path(sys.argv[1])
    idx = int(sys.argv[2]) if len(sys.argv) > 2 else 0
    rows = [json.loads(l) for l in open(Path(__file__).parent / "vectors.jsonl")]
    p3 = [r for r in rows if r["case"]["operator"] == "p3"]
    rec = p3[idx]
    mem = bytearray(MEM_BYTES)
    meta = pack(rec, mem)
    outdir.mkdir(parents=True, exist_ok=True)
    (outdir / "mem.bin").write_bytes(bytes(mem))
    (outdir / "desc.bin").write_bytes(struct.pack("<16I", *meta["desc"]))
    golden = [int(b) for b in rec["golden"]["output_bits"]]
    (outdir / "meta.json").write_text(json.dumps(dict(
        case=rec["case"], desc=meta["desc"], rows=meta["rows"],
        hidden=meta["hidden"], interm=meta["interm"], experts=meta["experts"],
        tiles=meta["tiles"], golden=golden, out_addr=OUT,
        expected_status=rec["golden"]["expected_status"],
        record_sha=hashlib.sha256(json.dumps(rec, sort_keys=True).encode()).hexdigest(),
    ), indent=2), encoding="utf-8")
    print(outdir / "meta.json", "tiles", meta["tiles"], "golden", len(golden))


if __name__ == "__main__":
    main()
