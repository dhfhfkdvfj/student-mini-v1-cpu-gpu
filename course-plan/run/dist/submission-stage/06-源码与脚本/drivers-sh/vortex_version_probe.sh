#!/bin/bash
cd /home/h18/course/vortex-src/vortex-master || exit 1
echo "== VERSION =="
cat VERSION
echo
echo "== os-release =="
. /etc/os-release; echo "$ID/$VERSION_ID"
echo "== verilator/verible present =="
which verilator verilator_bin 2>/dev/null; verilator --version 2>/dev/null | head -2
echo "== api listing (root) =="
REV=$(grep -m1 TOOLCHAIN_REV VERSION | sed 's/.*=//; s/"//g')
echo "REV=$REV"
timeout 60 curl -sSL "https://ghfast.top/https://api.github.com/repos/vortexgpgpu/vortex-toolchain-prebuilt/contents?ref=${REV}" -o /tmp/prebuilt_root.json
python3 - <<'EOF'
import json
try:
    d = json.load(open('/tmp/prebuilt_root.json'))
except Exception as e:
    print('parse fail', e); raise SystemExit
if isinstance(d, dict):
    print('api says:', d.get('message'))
else:
    for it in d:
        print(f"{it['type']:4s} {it['name']:40s} {it.get('size',0):>12d}")
EOF
