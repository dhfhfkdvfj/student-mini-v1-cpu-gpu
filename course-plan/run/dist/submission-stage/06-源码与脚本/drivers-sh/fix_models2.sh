#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
p='py/gen_cell_models.py'
s=open(p).read()
s=s.replace('''    return dict(pins=[p.strip() for p in pins_txt.split(',')], next=nxt and nxt.group(1),''',
            '''    return dict(pins=[p.strip().strip('"') for p in pins_txt.split(',')], next=nxt and nxt.group(1),''')
s=s.replace('''    return dict(pins=[p.strip() for p in pins_txt.split(',')], en=en and en.group(1),''',
            '''    return dict(pins=[p.strip().strip('"') for p in pins_txt.split(',')], en=en and en.group(1),''')
open(p,'w').write(s)
print('patched')
EOF
python3 py/gen_cell_models.py wp3-p3/gatemodel/sky130_hd_models.v
sed -n '618,636p' wp3-p3/gatemodel/sky130_hd_models.v
