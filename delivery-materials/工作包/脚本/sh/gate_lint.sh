#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
V=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord/6_final.v
M=/mnt/c/1/course-plan/run/wp3-p3/gatemodel/sky130_hd_models.v
python3 - "$V" "$M" <<'EOF'
import re, sys
v = open(sys.argv[1]).read(); m = open(sys.argv[2]).read()
used = set(re.findall(r'\b(sky130_fd_sc_hd__[a-z0-9_]+)\s+\S+\s*\(', v))
mods = set(re.findall(r'^module\s+(\S+)\s*\(', m, re.M))
print('used', len(used), 'models', len(mods), 'missing', sorted(used - mods))
EOF
echo ---
verilator --lint-only -Wno-fatal -Wno-lint -Wno-UNOPTFLAT --top-module p3_dma_operator_actcache_pow2 "$V" "$M" 2>&1 | tail -20
echo "LINT_EXIT=$?"
