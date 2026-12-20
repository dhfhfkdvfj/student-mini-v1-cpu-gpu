#!/usr/bin/env bash
set -e
python3 - <<'EOF'
from pathlib import Path
files = {
 'combined-v2': '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim_rom.init',
 'native-cpu': '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/5a5fbf454567409a1b440efea6380e4f870fbbb70687eb5d924311c057325e2c/soc/gateware/sim_rom.init',
 'accel-soc': '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware/sim_rom.init',
 'cpu1000': '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware/sim_rom.init',
}
w00 = [ln.split()[1].lstrip('0') or '0' for ln in Path('/home/h18/sta-tmp/bank_rom_words_00.txt').read_text().splitlines()]
for k,f in files.items():
    w = [x.lstrip('0') or '0' for x in Path(f).read_text().split()]
    same = sum(1 for a,b in zip(w[:512], w00) if a==b)
    nd = next((i for i,(a,b) in enumerate(zip(w[:512],w00)) if a!=b), None)
    print(k, 'words', len(w), 'match', same, 'firstdiff', nd)
EOF
