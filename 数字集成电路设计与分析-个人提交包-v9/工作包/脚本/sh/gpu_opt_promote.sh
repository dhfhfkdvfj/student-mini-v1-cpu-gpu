#!/bin/bash
# Rebuild the GPU work-dir student_mini with the course's inline-promotion knob
# and probe a few ordinals.  PROMOTE=1 enables -DCOURSE_PROMOTION_RUNTIME_INLINE.
set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
MK=$W/Makefile
PROMOTE=${PROMOTE:-1}

if [ ! -f "$MK.bak_orig" ]; then cp "$MK" "$MK.bak_orig"; fi
cp "$MK.bak_orig" "$MK"
cat >> "$MK" <<'EOF'

# --- experiment: inline the promotion primitives (bit-identical math) ---
ifeq ($(PROMOTE),1)
HIPCC_FLAGS += -DCOURSE_PROMOTION_RUNTIME_INLINE
VX_CFLAGS += -DCOURSE_PROMOTION_RUNTIME_INLINE
endif
EOF

cd "$W"
rm -f student_mini *.o
make -C "$W" all PERF=1 THREADS=2 PROMOTE=$PROMOTE > /mnt/c/1/course-plan/run/logs/gpu_opt_build_$PROMOTE.log 2>&1 || {
  echo "BUILD FAILED (PROMOTE=$PROMOTE)"; tail -20 /mnt/c/1/course-plan/run/logs/gpu_opt_build_$PROMOTE.log; exit 1; }
echo "build ok (PROMOTE=$PROMOTE)"
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
