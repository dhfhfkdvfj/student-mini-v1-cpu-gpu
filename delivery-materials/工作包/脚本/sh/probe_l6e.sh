cd /home/h18/course/cpu-src/litex/litex/build/sim/core 2>/dev/null || { echo NO_CORE; exit 1; }
echo "== files =="
ls
echo "== wait knobs =="
grep -rn 'wait\|WAIT' --include=*.c --include=*.h --include=Makefile . 2>/dev/null | head -20
echo "== sdram model =="
grep -rln 'sdram' --include=*.c --include=*.h . | head
