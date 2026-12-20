#!/usr/bin/env bash
set -uo pipefail
D=/tmp/p3gate/c000
grep -v '^O ' "$D/trace.txt" > "$D/trace_noout.txt"
echo "=== no O lines, no begin/check ==="
rm -rf "$D/r1"; /tmp/gatesim /tmp/gs_cur/program.txt /tmp/gs_cur/saifmap.txt "$D/trace_noout.txt" "$D/r1" > "$D/t1.log" 2>&1; echo "rc=$?"; tail -2 "$D/t1.log"

echo "=== with O lines, no begin/check ==="
rm -rf "$D/r2"; /tmp/gatesim /tmp/gs_cur/program.txt /tmp/gs_cur/saifmap.txt "$D/trace.txt" "$D/r2" > "$D/t2.log" 2>&1; echo "rc=$?"; tail -3 "$D/t2.log"

echo "=== with O lines, begin 5 check 5 ==="
rm -rf "$D/r3"; /tmp/gatesim /tmp/gs_cur/program.txt /tmp/gs_cur/saifmap.txt "$D/trace.txt" "$D/r3" --begin 5 --check-from 5 > "$D/t3.log" 2>&1; echo "rc=$?"; tail -3 "$D/t3.log"

echo "=== O lines only dma_req_addr_o (single port) ==="
python3 - "$D/trace.txt" "$D/trace_one.txt" <<'PY'
import sys
src, dst = sys.argv[1], sys.argv[2]
out = []
for ln in open(src):
    if ln.startswith('L O '):
        if 'dma_req_addr_o' not in ln:
            continue
    out.append(ln.rstrip('\n'))
open(dst,'w').write('\n'.join(out)+'\n')
PY
rm -rf "$D/r4"; /tmp/gatesim /tmp/gs_cur/program.txt /tmp/gs_cur/saifmap.txt "$D/trace_one.txt" "$D/r4" > "$D/t4.log" 2>&1; echo "rc=$?"; tail -3 "$D/t4.log"
