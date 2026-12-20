#!/usr/bin/env bash
# Probe for KLayout CLI / netgen / deck runnability.
set -u
echo "== local bin =="
ls "$HOME/.local/bin" 2>/dev/null | head -20
echo "== dpkg klayout =="
dpkg -l 2>/dev/null | grep -i klayout | head -3
echo "== klayout module dir =="
python3 - <<'EOF'
import klayout, os
d = os.path.dirname(klayout.__file__)
print(d)
for f in sorted(os.listdir(d))[:12]:
    print("  ", f)
EOF
echo "== find klayout binaries in /opt /usr =="
for p in /opt/orfs/tools /opt/klayout /usr/lib/klayout /usr/local/lib/klayout; do
  [ -e "$p" ] && echo "exists: $p"
done
ls /usr/bin | grep -i -E '^klayout|klayout' | head -3
echo "== netgen =="
command -v netgen || echo "netgen: none"
echo "== deck head =="
head -20 /home/h18/orfs/flow/platforms/sky130hd/drc/sky130hd_drc.py 2>/dev/null
