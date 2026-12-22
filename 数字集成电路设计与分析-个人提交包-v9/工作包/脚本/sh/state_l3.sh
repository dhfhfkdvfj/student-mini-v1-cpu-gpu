cd /mnt/c/1/course-plan || exit 1
for f in run/dist/sta_two_engines.json run/dist/pin_compat.json run/dist/release.json \
         run/physical-signoff/README.md run/块级第二引擎STA复核.md run/引脚兼容审计.md; do
  if [ -e "$f" ]; then printf 'OK   %8s  %s\n' "$(stat -c %s "$f")" "$f"; else printf 'MISS %s\n' "$f"; fi
done
echo "--- pin counts (package) ---"
/usr/bin/python3 - <<'PY'
import gzip, re
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.def.gz'
try:
    with gzip.open(p,'rt',errors='replace') as f:
        for line in f:
            if line.startswith('DIEAREA'):
                print('DIEAREA', line.strip()); break
except FileNotFoundError as e:
    print('no def', e)
PY
