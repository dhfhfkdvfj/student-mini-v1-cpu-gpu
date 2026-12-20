#!/usr/bin/env bash
set -euo pipefail
G=/home/h18/sta-tmp/gds
mkdir -p "$G"
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
S=/home/h18/course/student-mini-v1-cpu-gpu
F=/home/h18/orfs/flow
echo "== decompress"
[ -f "$G/cpu.def" ] || zcat "$P/cpu/top/6_final.def.gz" > "$G/cpu.def"
for i in $(seq -w 0 24); do
  [ -f "$G/rom_$i.lef" ] || zcat "$P/cpu/rom-bank-$i/abstract/student_mini_cpu_rom_bank_$i.lef.gz" > "$G/rom_$i.lef"
done
sed 's/  SIZE 192.000 BY 112.000 ;/  SIZE 700.260 BY 661.190 ;/' \
  "$S/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lef" > "$G/sram_32x1024_w4_synth.lef"
grep -n 'MACRO\|SIZE' "$G/sram_32x1024_w4_synth.lef" | head
ls -l "$G/cpu.def" "$G/rom_00.lef" | cat
echo "== generate tech file"
ROMLEFS=""
for i in $(seq -w 0 24); do ROMLEFS="$ROMLEFS $G/rom_$i.lef"; done
python3 "$F/util/generate_klayout_tech.py" \
  --template "$F/platforms/sky130hd/sky130hd.lyt" \
  --output "$G/cpu.lyt" \
  --lef-files "$G/klayout_tech.lef" "$F/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef" $ROMLEFS "$G/sram_32x1024_w4_synth.lef" \
  --map-files
ls -l "$G/cpu.lyt"
echo "== def2stream CPU top"
START=$(date +%s)
GDS_ALLOW_EMPTY='(student_mini_cpu_rom_bank_[0-9]+|vortex_sp_32x1024_w4)' python3 "$F/util/def2stream.py" \
  --design-name cpu_student_mini_physical_top_asic \
  --in-def "$G/cpu.def" \
  --in-files "$G/sky130_fd_sc_hd.gds" \
  --out-file "$G/cpu_top.gds" \
  --tech-file "$G/cpu.lyt" \
  --layer-map "" > "$G/cpu_def2stream.log" 2>&1 || { echo "DEF2STREAM_CPU_FAILED"; tail -40 "$G/cpu_def2stream.log"; exit 1; }
END=$(date +%s)
echo "CPU_DEF2STREAM_SECONDS=$((END-START))"
ls -l "$G/cpu_top.gds"
tail -40 "$G/cpu_def2stream.log"
echo "== gds summary"
python3 - "$G/cpu_top.gds" <<'PY'
import sys, klayout.db as db
ly = db.Layout(); ly.read(sys.argv[1])
top = ly.top_cell()
print('DBU', ly.dbu, 'TOP', top.name, 'CELLS', ly.cells(), 'INSTANCES(top)', top.child_instances())
print('BBOX', top.bbox())
PY
