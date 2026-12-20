#!/bin/bash
cd /mnt/c/1/course-plan
ls run/logs | grep -i 'trace2\|opt-src' | head
f=run/logs/cpu_trace2_rtl.log
ls -l "$f"
grep -c '^STUDENT_CPU ' "$f"
grep -o 'STUDENT_NATIVE_TOKEN step=[0-9]* token=[0-9]*' "$f" | head -12
grep 'STUDENT_NATIVE_TOKEN' "$f" | sed 's/.*elapsed_cycles=0:\([0-9]*\).*/\1/' | tail -1
grep '^STUDENT_CPU ' "$f" | sed 's/.*cycles=0:\([0-9]*\).*/\1/' | awk '{s+=$1} END{print "sum", s}'
echo ===
grep -c '^STUDENT_CPU ' run/logs/cpuonly-os.log run/logs/cpuonly-o2b.log run/logs/cpuonly-opt-src.log 2>/dev/null
for l in cpuonly-os.log cpuonly-o2b.log cpuonly-opt-src.log; do
  echo "-- $l"
  grep '^STUDENT_CPU ' "run/logs/$l" 2>/dev/null | sed 's/.*cycles=0:\([0-9]*\).*/\1/' | awk '{s+=$1} END{print "sum", s}'
  grep 'STUDENT_NATIVE_TOKEN' "run/logs/$l" 2>/dev/null | sed 's/.*elapsed_cycles=0:\([0-9]*\).*/\1/' | wc -l
done
