import json
from pathlib import Path

p = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/selected-native-image/2f4bd781665ca7d91ffb4c45f6c2be5e04a8ae57dd2267a462cb6affd8430e89/manifest.json")
v = json.loads(p.read_text(encoding="utf-8"))
for k in ("question", "model_config", "max_generated_tokens", "prompt_tokens", "contains_expected_tokens"):
    print(k, "=", json.dumps(v.get(k), ensure_ascii=False)[:300])
print("bindings:")
for k, val in v.get("bindings", {}).items():
    print("  ", k, "=", val[:90])
print("deployment keys:", list(v.get("deployment", {}).keys())[:15])
print("image_sha256:", v.get("image_sha256"))
print("image size:", (p.parent / "image.bin").stat().st_size if (p.parent / "image.bin").exists() else "no image.bin")
