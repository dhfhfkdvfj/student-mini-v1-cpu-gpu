#!/usr/bin/env bash
E=/home/h18/sta-tmp/gate-env
echo '== gate-openq-run.log summary'
wc -l "$E/gate-openq-run.log"
echo '-- tokens'; grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*' "$E/gate-openq-run.log" | tail -5
echo '-- PERF'; grep -aoE 'PERF: instrs=[0-9]+, cycles=[0-9]+' "$E/gate-openq-run.log" | tail -3
echo '-- first 1 line style freq'
sed -n '1,200p' "$E/gate-openq-run.log" | cut -c1-160 | sort | uniq -c | sort -rn | head -8
echo '-- tail 6'
tail -6 "$E/gate-openq-run.log" | cut -c1-180
echo '== warning context in a first-token RTL log'
grep -a -B1 -A5 'CP has not retired' /mnt/c/1/course-plan/run/logs/nanogpu_first12_o2b_00.log | cut -c1-200 | head -12
