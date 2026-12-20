import json, pathlib, sys

p = pathlib.Path(sys.argv[1])
m = json.loads(p.read_text(encoding="utf-8"))
print("keys:", list(m.keys()))
for k, v in m.get("bindings", {}).items():
    print(" ", k, v[:16])
