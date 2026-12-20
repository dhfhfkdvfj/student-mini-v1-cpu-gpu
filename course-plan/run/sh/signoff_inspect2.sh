#!/bin/bash
cd /mnt/c/1/course-plan
echo "=== guide G11-G14 lines"
grep -n "G1[0-4]\|G9\|SAIF\|功耗" run/SOC-双芯片签核推进指南-2026-12-11.md | sed -n '1,80p'
echo "=== openram outputs"
for m in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
  d=/home/h18/openram_work/$m
  echo "## $m"; ls -la $d 2>/dev/null | head -20
done
echo "=== macro gds cell names"
python3 - <<'EOF'
import klayout.db as db, glob, os
for p in glob.glob('/home/h18/openram_work/vortex_*/*.gds'):
    try:
        ly=db.Layout(); ly.read(p)
        print(os.path.basename(p), 'cells=',ly.cells(),'top=',[c.name for c in ly.top_cells()][:3], 'size=',os.path.getsize(p))
    except Exception as e:
        print(p,'ERR',e)
EOF
echo "=== compare LEF sizes with package macro LEFs"
for m in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
  echo "## $m"
  grep -m1 -A2 SIZE /home/h18/openram_work/$m/$m.lef 2>/dev/null
  zcat /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/$m.lef.gz 2>/dev/null | grep -m1 -A2 SIZE
  grep -m1 -A2 SIZE /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/$m.lef 2>/dev/null
done
echo "=== quadrant defs/netlists"
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
ls -la $P/gpu/vortex_physical_top_q*/6_final.{def,v,spef}.gz $P/gpu/vortex_physical_top_q*/abstract/*.lef.gz 2>/dev/null
echo "=== cpu rom bank files"
ls -la $P/cpu/rom-bank-00/ $P/cpu/rom-bank-00/abstract/ 2>/dev/null
echo "=== power gpu summary"
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/energy/power/gpu/completion.json')) if False else None
import glob,os
for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/**/power/gpu/completion.json',recursive=True)+glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'):
    print(p, os.path.getsize(p))
EOF