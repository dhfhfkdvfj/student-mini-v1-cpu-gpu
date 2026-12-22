#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gds
for f in cpu gpu; do
  echo "== $f DEF components count"
  awk '/^COMPONENTS /{incomp=1; next} /^END COMPONENTS/{incomp=0} incomp && /^- /{n++} END{print n}' $G/$f.def
done
python3 - <<'PY'
import klayout.db as db, collections
for f in ['/home/h18/sta-tmp/gds/cpu_top.gds','/home/h18/sta-tmp/gds/gpu_top.gds']:
    ly=db.Layout(); ly.read(f); top=ly.top_cell()
    c=collections.Counter()
    for inst in top.each_inst():
        cell=ly.cell(inst.cell_index)
        c[cell.name]+=1
    print('==', f.split('/')[-1], 'total', sum(c.values()), 'masters', len(c))
    for k,v in c.most_common(8): print('  ', k, v)
PY
echo "== header lines around COMPONENTS"
grep -m3 -n '^COMPONENTS\|^NETS\|^PINS\|^SPECIALNETS' $G/gpu.def
grep -n '^COMPONENTS' $G/cpu.def | head -3
