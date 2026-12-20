#!/usr/bin/env bash
set -eu
python3 - <<'PYEOF'
from pathlib import Path
p = Path('/mnt/c/1/course-plan/run/py/gen_macros.py')
t = p.read_text()
bad = 'f"  input  wire [{wren - 1:0}] wmask0,\\n"'
good = 'f"  input  wire [{wren - 1}:0] wmask0,\\n"'
assert bad in t, 'anchor missing'
p.write_text(t.replace(bad, good))
print('patched')
PYEOF
grep -n 'wmask0,' /mnt/c/1/course-plan/run/py/gen_macros.py
