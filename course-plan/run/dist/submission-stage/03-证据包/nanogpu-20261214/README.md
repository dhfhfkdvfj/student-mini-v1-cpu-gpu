# nano-on-GPU evidence bundle (2026-12-14)

Baseline arm: course device kernel, VX_CFLAGS tail -O3 (tests/hip/common.mk).
Optimized arm: same kernel, VX_CFLAGS tail: -O2 -finline-functions -funroll-loops -fpeel-loops
   (appended to <work>/Makefile AFTER the common.mk include so it wins).
Runner: sources/scripts/run_student_mini_native_gpu.py --work <work> (Vortex SimX backend).
Each arm: rm -f native_nano, clear ~/.cache/chipStar and ~/.cache/pocl, make all, make run-simx.

Result: 12/12 questions, token sequences bit-identical to expected_tokens and to each other.
  cycles 149,724,489 -> 139,788,110  (1.0711x, -6.64%)
  per-question geometric mean 1.0699x (range 1.0561-1.0777, no regression)

Negative results:
  - hand kernel rewrite (matmul hoist + 4x unroll + power-of-two RNE): 7,627,367 vs 7,607,336 (+0.26% cycles);
    stacked on -O2: 7,138,214 -> 7,119,196 (only a further 0.27%).
  - '-O2 ... -flto': POCL device program fails to build (instrs=0).
  - '-O3 + unroll/peel' identical to plain -O3 (7,607,336).
