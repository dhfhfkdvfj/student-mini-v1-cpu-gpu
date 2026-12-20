#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu
sed -n '60,130p' "$S"
echo '....'
sed -n '190,240p' "$S"
