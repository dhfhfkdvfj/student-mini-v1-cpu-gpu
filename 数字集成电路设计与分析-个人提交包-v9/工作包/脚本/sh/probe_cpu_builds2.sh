S=/home/h18/course/student-mini-v1-cpu-gpu/sources
C=/home/h18/course/student-mini-v1-cpu-gpu
R=/mnt/c/1/course-plan
echo '=== build dirs all'; ls $S/build/student-mini/ | tail -40
echo '=== cpu1000 work'; ls -la $S/build/student-mini/cpu1000-soc/ | head -20
echo '=== current Makefile tail'; tail -15 $S/integration/litex/native_nano_bios/Makefile
echo '=== combined Mini v2 Makefile'; cat $S/integration/litex/combined_mini_bios_v2/Makefile
echo '=== rom hashes'; sha256sum $S/build/student-mini/combined-cpu-v2/*/soc/gateware/sim_rom.init $S/build/student-mini/cpu1000-soc/gateware/sim_rom.init
echo '=== golden files'; ls $C/data/records $C/data/golden | head -30
echo '=== golden totals'; python3 - <<'EOF'
import json,gzip,os
for p in ['/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl','/home/h18/course/student-mini-v1-cpu-gpu/data/records/cpu.jsonl.gz','/home/h18/course/student-mini-v1-cpu-gpu/data/golden/cpu.jsonl','/home/h18/course/student-mini-v1-cpu-gpu/data/golden/cpu.jsonl.gz']:
    if os.path.exists(p):
        op=gzip.open if p.endswith('.gz') else open
        rows=[json.loads(l) for l in op(p,'rt')]
        print(p, len(rows), 'cycles', sum(r['observation']['cycles'] for r in rows))
        print('keys', list(rows[0].keys()))
        print('obs', rows[0]['observation'])
        break
EOF
echo '=== grep 17319 in logs/sources'; grep -rl '17319' $R/run/logs/*.log 2>/dev/null | head; grep -rl 'STUDENT_CPU_COMPLETE' $C/sources/build/student-mini/cpu1000-soc/*.log $C/sources/build/student-mini/cpu1000-soc/*/*.log 2>/dev/null | head
echo '=== logs cpu1000'; ls -la $R/run/logs | grep -E 'cpu1000|cpuonly|combined' | head -20
