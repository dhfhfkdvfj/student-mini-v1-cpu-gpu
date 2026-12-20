ls -l /mnt/c/1/交付材料
stat -c '%a %n' /mnt/c/1/交付材料/报告.pdf /mnt/c/1/交付材料/SHA256SUMS.txt /mnt/c/1/交付材料/README.md 2>/dev/null
python3 - <<'PY'
import os
for p in ['/mnt/c/1/交付材料/报告.pdf']:
    print(p, oct(os.stat(p).st_mode), os.access(p, os.W_OK))
PY
