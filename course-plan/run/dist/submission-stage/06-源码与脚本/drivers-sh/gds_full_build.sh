#!/usr/bin/env bash
# Build leaf GDS (ROM banks, GPU quadrants) and merged top GDS with real macro/leaf content.
# Usage: gds_full_build.sh <stage>   stage = banks | quads | cpu_top | gpu_top | all
set -uo pipefail
G=/home/h18/sta-tmp/gds
W=/home/h18/sta-tmp/gdsfull
F=/home/h18/orfs/flow
S=/home/h18/course/student-mini-v1-cpu-gpu
P=$S/physical
PY=/mnt/c/1/course-plan/run/py/gds_merge.py
mkdir -p "$W"
stage="${1:-all}"

extract_defs() {
  if [ ! -f "$W/rom_00.def" ]; then
    echo "== decompress bank defs $(date -u +%H:%M:%S)"
    for i in $(seq -w 0 24); do
      [ -f "$W/rom_$i.def" ] || zcat "$P/cpu/rom-bank-$i/6_final.def.gz" > "$W/rom_$i.def"
    done
  fi
  if [ ! -f "$W/q0.def" ]; then
    echo "== decompress quadrant defs $(date -u +%H:%M:%S)"
    for q in 0 1 2 3; do
      [ -f "$W/q$q.def" ] || zcat "$P/gpu/vortex_physical_top_q$q/6_final.def.gz" > "$W/q$q.def"
    done
  fi
}

make_quad_lyt() {
  if [ ! -f "$W/quad.lyt" ]; then
    python3 "$F/util/generate_klayout_tech.py" \
      --template "$F/platforms/sky130hd/sky130hd.lyt" \
      --output "$W/quad.lyt" \
      --lef-files "$G/klayout_tech.lef" "$F/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef" \
        /home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.lef \
        /home/h18/openram_work/vortex_sp_32x256_w1/vortex_sp_32x256_w1.lef \
        /home/h18/openram_work/vortex_sp_64x128_w8/vortex_sp_64x128_w8.lef \
        /home/h18/openram_work/vortex_dp_80x64_w4/vortex_dp_80x64_w4.lef \
      --map-files || return 1
  fi
}

do_banks() {
  extract_defs
  for i in $(seq -w 0 24); do
    if [ -f "$W/rom_$i.gds" ]; then echo "skip rom_$i"; continue; fi
    echo "== bank $i $(date -u +%H:%M:%S)"
    python3 "$PY" --tech "$G/cpu.lyt" --def "$W/rom_$i.def" \
      --design "student_mini_cpu_rom_bank_$i" --out "$W/rom_$i.gds" \
      --in-files "$G/sky130_fd_sc_hd.gds" --report "$W/rom_$i.json" \
      > "$W/rom_$i.log" 2>&1 || { echo "BANK_${i}_FAILED"; tail -5 "$W/rom_$i.log"; return 1; }
    tail -2 "$W/rom_$i.log"
  done
}

do_quads() {
  extract_defs
  make_quad_lyt || return 1
  local in_files="$G/sky130_fd_sc_hd.gds /home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.gds /home/h18/openram_work/vortex_sp_32x256_w1/vortex_sp_32x256_w1.gds /home/h18/openram_work/vortex_sp_64x128_w8/vortex_sp_64x128_w8.gds /home/h18/openram_work/vortex_dp_80x64_w4/vortex_dp_80x64_w4.gds"
  for q in 0 1 2 3; do
    if [ -f "$W/q$q.gds" ]; then echo "skip q$q"; continue; fi
    echo "== quad $q $(date -u +%H:%M:%S)"
    python3 "$PY" --tech "$W/quad.lyt" --def "$W/q$q.def" \
      --design "vortex_physical_top_q$q" --out "$W/q$q.gds" \
      --in-files "$in_files" --report "$W/q$q.json" \
      > "$W/q$q.log" 2>&1 || { echo "QUAD_${q}_FAILED"; tail -8 "$W/q$q.log"; return 1; }
    tail -3 "$W/q$q.log"
  done
}

do_cpu_top() {
  local files="$G/sky130_fd_sc_hd.gds"
  for i in $(seq -w 0 24); do files="$files $W/rom_$i.gds"; done
  files="$files /home/h18/openram_work/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.gds"
  echo "== cpu top $(date -u +%H:%M:%S)"
  python3 "$PY" --tech "$G/cpu.lyt" --def "$G/cpu.def" \
    --design cpu_student_mini_physical_top_asic --out "$W/cpu_top_full.gds" \
    --in-files "$files" --report "$W/cpu_top_full.json" \
    > "$W/cpu_top_full.log" 2>&1 || { echo "CPU_TOP_FAILED"; tail -12 "$W/cpu_top_full.log"; return 1; }
  tail -5 "$W/cpu_top_full.log"
}

do_gpu_top() {
  local files="$G/sky130_fd_sc_hd.gds $W/q0.gds $W/q1.gds $W/q2.gds $W/q3.gds"
  echo "== gpu top $(date -u +%H:%M:%S)"
  python3 "$PY" --tech "$G/gpu.lyt" --def "$G/gpu.def" \
    --design vortex_physical_top --out "$W/gpu_top_full.gds" \
    --in-files "$files" --report "$W/gpu_top_full.json" \
    > "$W/gpu_top_full.log" 2>&1 || { echo "GPU_TOP_FAILED"; tail -12 "$W/gpu_top_full.log"; return 1; }
  tail -5 "$W/gpu_top_full.log"
}

case "$stage" in
  banks) do_banks ;;
  quads) do_quads ;;
  cpu_top) do_cpu_top ;;
  gpu_top) do_gpu_top ;;
  all)
    do_banks && do_quads && do_cpu_top && do_gpu_top || { echo "FULL_GDS_BUILD_FAILED_STAGE=$stage"; exit 1; }
    echo "FULL_GDS_BUILD_DONE"
    ;;
  *) echo "unknown stage $stage"; exit 2 ;;
esac
