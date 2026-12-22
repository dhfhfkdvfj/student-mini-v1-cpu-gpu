#!/bin/bash
R=/mnt/c/1/course-plan/run/report/report.html
grep -o '<section id="[a-z0-9_-]*"' $R | tr '\n' ' '; echo
echo "opt mentions: $(grep -c '优化后' $R)"
grep -n 'GPU 优化\|优化档' $R | head -8
wc -c $R
grep -n 'gpu_opt\|doc_gpu' /mnt/c/1/course-plan/run/sh/finalize_v*.sh | head
