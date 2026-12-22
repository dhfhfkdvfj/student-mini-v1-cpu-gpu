cd /mnt/c/1/course-plan || exit 1
echo "--- scripts referencing sta_cpu_rom ---"
grep -rl 'sta_cpu_rom' run/py run/sh 2>/dev/null | head
echo "--- engines referenced ---"
for f in $(grep -rl 'sta_cpu_rom' run/py run/sh 2>/dev/null | head -4); do
  echo "== $f"
  grep -n 'openroad\|/opt/or/bin/sta\|/opt/ord' "$f" | head -4
done
echo "--- openroad binary ---"
ls -l /opt/ord/bin/openroad 2>/dev/null
echo "--- blocks in summary ---"
/usr/bin/python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/signoff/chip_sta_summary_cpu_rom_gpu_quad.json'))
for r in d:
    print(f"{r['name']:14s} top={r['top'][:44]:46s} wns={r['wns_setup']:+.4f} hold={r['wns_hold']:+.4f} regs={int(r['registers'])} inst={int(r['instances'])}")
PY
