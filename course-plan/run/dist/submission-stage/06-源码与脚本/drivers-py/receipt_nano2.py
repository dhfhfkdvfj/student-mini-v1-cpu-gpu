import json, pathlib, sys

p = pathlib.Path(sys.argv[1])
d = json.loads(p.read_text(encoding="utf-8"))
for k in ("status", "reason", "target", "target_run_complete", "elapsed_seconds",
          "formal_baseline", "accepted_nano_session"):
    print(k, "=", json.dumps(d.get(k), ensure_ascii=False)[:500])
print("artifacts:", json.dumps(d.get("artifacts"), ensure_ascii=False)[:800])
print("bindings:", json.dumps(d.get("bindings"), ensure_ascii=False)[:400])
