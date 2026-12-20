import json
import sys
from pathlib import Path

base = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/selected-native-image")
for d in sorted(base.iterdir()):
    m = d / "manifest.json"
    if not m.exists():
        print(d.name, "NO manifest")
        continue
    v = json.loads(m.read_text(encoding="utf-8"))
    print(d.name[:12], "|", json.dumps(v.get("question"), ensure_ascii=False)[:80])
    print("   keys:", ", ".join(sorted(v.keys()))[:160])
