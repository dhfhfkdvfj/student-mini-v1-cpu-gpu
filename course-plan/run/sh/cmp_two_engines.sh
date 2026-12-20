cd /mnt/c/1/course-plan || exit 1
/usr/bin/python3 - <<'PY'
import json
d = json.load(open('run/dist/sta_two_engines.json'))
rows = [r for r in d['rows'] if r['wns_setup']['delta'] is not None]
rows.sort(key=lambda r: -(abs(r['wns_setup']['delta']) + abs(r['wns_hold']['delta'] or 0)))
print(f"{'block':14s} {'Δsetup':>10s} {'Δhold':>10s}")
for r in rows[:6]:
    print(f"{r['name']:14s} {r['wns_setup']['delta']:+10.6f} {r['wns_hold']['delta']:+10.6f}")
print('\nmax hold delta block:')
h = sorted(rows, key=lambda r: -(abs(r['wns_hold']['delta']) if r['wns_hold']['delta'] else 0))
for r in h[:4]:
    print(r['name'], 'hold', r['wns_hold'])
PY
echo "=== q2 worst setup path (opensta) ==="
grep -A12 'Startpoint' run/logs/signoff/sta_gpu_quad_q2.log | head -22
echo "=== q2 worst setup path (openroad) ==="
grep -A12 'Startpoint' run/logs/signoff/orsta_gpu_quad_q2.log | head -22
