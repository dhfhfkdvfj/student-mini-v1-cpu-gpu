import json, pathlib, sys

p = pathlib.Path(sys.argv[1])
d = json.loads(p.read_text(encoding="utf-8"))
keep = ["status", "identity", "platform", "host_sha256", "model_sha256",
        "operator_calls", "cpu", "device", "console_sha256", "work_sha256"]
for k in keep:
    if k in d:
        v = d[k]
        s = json.dumps(v, ensure_ascii=False)
        print(k, "=", s[:600])
print("keys:", ", ".join(sorted(d.keys())))
