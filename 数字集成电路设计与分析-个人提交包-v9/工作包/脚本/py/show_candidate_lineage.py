import json
from pathlib import Path

root = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")
d = root / "build/student-mini/native-nano/876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572"
c = json.loads((d / "candidate.json").read_text(encoding="utf-8"))
print("kind:", c.get("kind"))
print("lineage:", json.dumps(c.get("lineage"), indent=1)[:800])
print("selected:", json.dumps(c.get("selected"), ensure_ascii=False)[:300])
sel = json.loads((d / "checkpoint-selection.json").read_text(encoding="utf-8"))
print("sel keys:", list(sel.keys()))
print(json.dumps(sel, indent=1)[:800])
