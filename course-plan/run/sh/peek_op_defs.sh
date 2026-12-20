#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
grep -rIn -m3 -E 'topk|top-k|softmax|P1|P2|P3' software/student_mini_scalar.c 2>/dev/null | head -30
echo "=== scalar file head"
ls software/ | head
echo "=== grep operator docs in sources docs"
grep -rIl --include='*.md' --include='*.py' --include='*.c' -E 'topk|Top-K' . 2>/dev/null | head -20
