#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
V=wp6-orfs-10ns/ord/6_final.v
sed -n '23940,23960p' "$V"
echo ---
grep -cE 'VPWR|VGND' "$V"
echo ---
python3 - "$V" <<'EOF'
import re, sys
v = open(sys.argv[1]).read()
used = set(re.findall(r'\b(sky130_fd_sc_hd__[a-z0-9_]+)\s+\S+\s*\(', v))
mods = set(re.findall(r'^module\s+(\S+)\s*\(', v, re.M))
mods = {m for m in mods if m.startswith('sky130_fd_sc_hd__')}
print('used', len(used), 'modeled', len(mods))
print('missing', sorted(used - mods)[:20])
EOF
