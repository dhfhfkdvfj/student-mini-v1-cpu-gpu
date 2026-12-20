#!/bin/bash
# Collect the nano-on-GPU (small-model) evidence bundle.
set -u
RUN=/mnt/c/1/course-plan/run
OUT=$RUN/signoff/nanogpu-20261214
rm -rf "$OUT"; mkdir -p "$OUT/logs" "$OUT/py" "$OUT/sh"

cp "$RUN/logs/nanogpu12_os.json" "$OUT/" 2>/dev/null
cp "$RUN/logs/nanogpu12_o2b.json" "$OUT/" 2>/dev/null
cp "$RUN/logs/nanogpu_cmp_os_o2b.json" "$OUT/" 2>/dev/null
cp "$RUN/logs/nanogpu12_os.out" "$RUN/logs/nanogpu12_o2b.out" "$OUT/logs/" 2>/dev/null
cp "$RUN/logs/ngp_flag"*.log "$OUT/logs/" 2>/dev/null
cp "$RUN/py/nanogpu12_arm.py" "$RUN/py/nanogpu_arm_cmp.py" "$RUN/py/nanogpu_patch_kernel.py" "$OUT/py/" 2>/dev/null
cp "$RUN/py/doc_nano_gpu.py" "$RUN/py/doc_nano_gpu_docs.py" "$OUT/py/" 2>/dev/null
cp "$RUN/sh/ngp_"*.sh "$OUT/sh/" 2>/dev/null

cd "$OUT"
{
  echo "# nano-on-GPU evidence bundle (2026-12-14)"
  echo
  echo "Baseline arm: course device kernel, VX_CFLAGS tail -O3 (tests/hip/common.mk)."
  echo "Optimized arm: same kernel, VX_CFLAGS tail: -O2 -finline-functions -funroll-loops -fpeel-loops"
  echo "   (appended to <work>/Makefile AFTER the common.mk include so it wins)."
  echo "Runner: sources/scripts/run_student_mini_native_gpu.py --work <work> (Vortex SimX backend)."
  echo "Each arm: rm -f native_nano, clear ~/.cache/chipStar and ~/.cache/pocl, make all, make run-simx."
  echo
  echo "Result: 12/12 questions, token sequences bit-identical to expected_tokens and to each other."
  echo "  cycles 149,724,489 -> 139,788,110  (1.0711x, -6.64%)"
  echo "  per-question geometric mean 1.0699x (range 1.0561-1.0777, no regression)"
  echo
  echo "Negative results:"
  echo "  - hand kernel rewrite (matmul hoist + 4x unroll + power-of-two RNE): 7,627,367 vs 7,607,336 (+0.26% cycles);"
  echo "    stacked on -O2: 7,138,214 -> 7,119,196 (only a further 0.27%)."
  echo "  - '-O2 ... -flto': POCL device program fails to build (instrs=0)."
  echo "  - '-O3 + unroll/peel' identical to plain -O3 (7,607,336)."
} > README.md

find . -type f ! -name SHA256SUMS.txt -print0 | sort -z | xargs -0 sha256sum > SHA256SUMS.txt
echo "files: $(find . -type f | wc -l)  bytes: $(du -sb . | cut -f1)"
ls -l
