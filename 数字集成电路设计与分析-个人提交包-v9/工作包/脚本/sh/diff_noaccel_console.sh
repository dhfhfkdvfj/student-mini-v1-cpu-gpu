#!/usr/bin/env bash
A=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba/console.log
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-cpu/02202674c8756de3a173a30c36e7644df6cf9a7fcf9c9e811a0e4ab7573d6a52/console.log
norm() {
  grep -E '^STUDENT_NATIVE_TOKEN' "$1" | sed -E 's/elapsed_cycles=[^ ]+ //'
}
norm "$A" > /tmp/a.txt
norm "$B" > /tmp/b.txt
echo "tokens_with_accel=$(wc -l < /tmp/a.txt) tokens_noaccel=$(wc -l < /tmp/b.txt)"
if diff -q /tmp/a.txt /tmp/b.txt > /dev/null; then echo "HIDDEN_AND_LOGITS_IDENTICAL"; else echo "DIFF_FOUND"; diff /tmp/a.txt /tmp/b.txt | head -5; fi
