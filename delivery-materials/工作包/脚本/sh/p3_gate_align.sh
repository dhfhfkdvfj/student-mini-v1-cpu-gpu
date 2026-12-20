#!/usr/bin/env bash
set -uo pipefail
W=/home/h18/p3gate
D=$W/c000
OUT=$D/run_dump
rm -rf "$OUT" && mkdir -p "$OUT"
GATESIM_OUTDUMP=$D/outdump.txt "$W/bin/gatesim_dump" "$W/gs/program.txt" "$W/gs/saifmap.txt" "$D/trace.txt" "$OUT" > "$D/dump.log" 2>&1
echo "rc=$?"; tail -2 "$D/dump.log"
wc -l "$D/outdump.txt"
head -3 "$D/outdump.txt"
python3 - <<'PY'
# Compare RTL output snapshots (trace O lines, expanded bit strings) with gate dumps.
D = '/home/h18/p3gate/c000'
lines = [l.rstrip('\n') for l in open(D + '/trace.txt')]
hdr = [l for l in lines if l.startswith('L O ')]
widths = [int(l.split()[-1]) for l in hdr]
total = sum(widths)
rtl = {}
for l in lines:
    if l.startswith('O '):
        _, k, h = l.split(' ', 2)
        v = int(h, 16)
        rtl[int(k)] = format(v, '0%db' % total)
gate = {}
for l in open(D + '/outdump.txt'):
    p = l.split()
    if len(p) == 2:
        gate[int(p[0])] = p[1]
print('rtl snapshots', len(rtl), 'gate snapshots', len(gate), 'width', total)
# how many distinct RTL values
print('distinct rtl values', len(set(rtl.values())))
best = None
for s in range(-3, 4):
    bad = 0; n = 0
    for k, gv in gate.items():
        rv = rtl.get(k + s)
        if rv is None:
            continue
        n += 1
        if rv != gv:
            bad += 1
    print('shift %+d: compared %d, diff %d' % (s, n, bad))
