cd /mnt/c/1/course-plan || exit 1
echo "--- one rom tcl ---"
cat run/logs/signoff/sta_cpu_rom_00.tcl
echo "--- rom json ---"
cat run/logs/signoff/sta_cpu_rom_00.json
echo "--- gpu quad files ---"
ls run/logs/signoff | grep -i quad | head
echo "--- summary keys ---"
/usr/bin/python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/logs/signoff/chip_sta_summary_cpu_rom_gpu_quad.json'))
print(type(d), list(d)[:6] if isinstance(d,dict) else len(d))
print(json.dumps(d, ensure_ascii=False)[:700])
PY
echo "--- sta binaries ---"
ls -l /opt/or/bin/sta /usr/bin/sta 2>/dev/null
/opt/or/bin/sta -version 2>&1 | head -3
