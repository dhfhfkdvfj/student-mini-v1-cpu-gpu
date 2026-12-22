#!/usr/bin/env bash
cd /home/h18/sta-tmp/gate-gpu-test
echo "== diff fast(A0b) vs slow(A1) stdout"
diff <(sed 's/[0-9]\+/N/g' runA0b.log) <(sed 's/[0-9]\+/N/g' runA1.log) || true
echo "== fast log"
cat runA0b.log
echo "== ramulator stats"
cat ramulator.stats.log