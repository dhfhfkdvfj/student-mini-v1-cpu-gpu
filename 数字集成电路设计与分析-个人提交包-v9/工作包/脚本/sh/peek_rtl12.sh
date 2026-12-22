cd /mnt/c/1/course-plan/run
tail -8 logs/nanogpu_rtl12.out
echo ===
python3 - <<'EOF'
import json, os
for a in ('os','o2b'):
    p = f'logs/nanogpu_rtl12_{a}.json'
    if os.path.exists(p):
        d = json.load(open(p))
        print(a, len(d['rows']), [(r.get('index'), r.get('total_cycles'), r.get('ok'), r.get('tokens')==r.get('expected_tokens')) for r in d['rows']])
EOF