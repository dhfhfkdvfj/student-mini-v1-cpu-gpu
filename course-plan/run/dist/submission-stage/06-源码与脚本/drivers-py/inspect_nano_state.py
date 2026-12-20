import json
from pathlib import Path

root = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")
print("== stub deepseek_v32.py")
p = root / "shared/python/soc_ai_labs/deepseek_v32.py"
print(p.exists(), p.stat().st_size if p.exists() else "")
if p.exists():
    print(p.read_text(encoding="utf-8")[:600])

print("== native-image dirs (mtime desc)")
dirs = sorted((root / "build/student-mini/native-image").glob("*"), key=lambda d: d.stat().st_mtime, reverse=True)
for d in dirs[:6]:
    m = d / "manifest.json"
    q = json.loads(m.read_text(encoding="utf-8")).get("question") if m.exists() else None
    print(d.name[:16], "|", q, "| files:", ", ".join(f.name for f in d.iterdir()))

print("== native-cpu dirs")
dirs = sorted((root / "build/student-mini/native-cpu").glob("*"), key=lambda d: d.stat().st_mtime, reverse=True)
for d in dirs[:6]:
    print(d.name[:16], "| files:", ", ".join(f.name for f in d.iterdir())[:120])

print("== recent logs in run/logs")
logs = sorted(Path("/mnt/c/1/course-plan/run/logs").glob("*"))
for f in logs[-12:]:
    print(f.name, f.stat().st_size)
