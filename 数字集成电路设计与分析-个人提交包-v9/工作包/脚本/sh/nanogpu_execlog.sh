#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/66958db3f4b6eb6cf968ea2f123d68651ea25c671bdffb2d343f59d58374ff1e/simx-0a00724321d17c94176c1ffdaa7dcc7423c2d064f74e5ebf71d0acbb1a415de6/execute.log
echo "== non-TOKEN lines =="
grep -a -v "STUDENT_NATIVE_TOKEN" "$W" | grep -a -v "^$" | tail -25
echo "== line count =="
wc -l "$W"
