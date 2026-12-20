import json, struct, sys
from pathlib import Path
d = Path(sys.argv[1])
m = json.loads((d / "meta.json").read_text())
g = m["golden"]
mem = (d / "mem_out.bin").read_bytes()
got = list(struct.unpack_from("<%dH" % len(g), mem, int(m["out_addr"])))
bad = sum(1 for a, b in zip(got, g) if a != b)
print("golden words", len(g), "mismatch", bad)
print("gold", [hex(x) for x in g[:6]])
print("got ", [hex(x) for x in got[:6]])
