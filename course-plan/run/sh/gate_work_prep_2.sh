#!/usr/bin/env bash
set -eu
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$SRC/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
NEW=$SRC/build/student-mini/gate-rtl-w1
G=/home/h18/sta-tmp/gate-env

echo "== copy work"
rm -rf "$NEW"
mkdir -p "$NEW"
cp -a "$W/." "$NEW/"
du -sh "$NEW"

echo "== prune rebuildables"
rm -rf "$NEW/runs" "$NEW/student_mini" "$NEW/vortex-build/sw/runtime/librtlsim.so.obj_dir" \
       "$NEW/vortex-build/sw/runtime/librtlsim.so" "$NEW/vortex-build/sw/runtime/libvortex-rtlsim.so" \
       "$NEW/vortex-build/sw/runtime/librtlsim.so.obj_dir"
find "$NEW" -name '*config.stamp' -delete
find "$NEW" -name '*.o' -path '*/sw/runtime/*' -delete
du -sh "$NEW"

echo "== move old physical rtl aside"
mkdir -p "$NEW/old-rtl"
for f in physical-project.v physical-top.sv; do
  if [ -f "$NEW/source/sim/rtlsim/$f" ]; then mv "$NEW/source/sim/rtlsim/$f" "$NEW/old-rtl/$f"; fi
done
ls -l "$NEW/old-rtl" 2>/dev/null || true

echo "== copy gate-src"
mkdir -p "$NEW/gate-src"
cp -a "$G/gate-src/." "$NEW/gate-src/"
ls -l "$NEW/gate-src"

echo "== rewrite old path -> new path"
grep -rIl "$W" "$NEW" 2>/dev/null | while read -r f; do
  sed -i "s|$W|$NEW|g" "$f"
done
echo "remaining old-path refs: $(grep -rIl "$W" "$NEW" 2>/dev/null | wc -l)"

echo "== patch Makefiles VL_FLAGS"
python3 - "$NEW" <<'PY'
import sys, pathlib
new = pathlib.Path(sys.argv[1])
gate = new / "gate-src"
files = [gate / "gpu_top.v", gate / "gpu_q0.v", gate / "gpu_q1.v", gate / "gpu_q2.v", gate / "gpu_q3.v",
         gate / "sky130_cells.v", gate / "vortex_dp_80x64_w4.v", gate / "vortex_sp_32x1024_w4.v",
         gate / "vortex_sp_32x256_w1.v", gate / "vortex_sp_64x128_w8.v"]
extra = " ".join(str(p) for p in files)
cnt = 0
for mf in new.rglob("Makefile"):
    try:
        txt = mf.read_text(errors="ignore")
    except Exception:
        continue
    if "physical-project.v" not in txt and "physical-top.sv" not in txt:
        continue
    for key in (str(new / "source/sim/rtlsim/physical-project.v"), "physical-project.v"):
        if key in txt:
            txt = txt.replace(key, extra)
    for key in (str(new / "source/sim/rtlsim/physical-top.sv"), "physical-top.sv"):
        if key in txt:
            txt = txt.replace(key, "")
    mf.write_text(txt)
    cnt += 1
    print("patched", mf)
print("makefiles patched:", cnt)
PY

echo "== grep VL_FLAGS"
grep -n "VL_FLAGS +=" "$NEW/vortex-build/sim/rtlsim/Makefile" | head -5
echo "== leftover physical refs in makefiles"
grep -rn "physical-project.v\|physical-top.sv" "$NEW/vortex-build/sim/rtlsim/Makefile" "$NEW/source/sim/rtlsim/Makefile" 2>/dev/null | head || true
echo "PREP_DONE"
