#!/bin/bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
echo "runs dirs: $(ls "$D/runs" | wc -l)"
ls "$D/runs" | head -4
echo "--- sample transcript ---"
SAMPLE=$(ls -d "$D"/runs/*/ | head -1)
echo "dir=$SAMPLE"
ls "$SAMPLE" | head
echo "lines: $(wc -l < "$SAMPLE/transcript.log" 2>/dev/null)"
grep -E 'STUDENT_GPU' "$SAMPLE/transcript.log" 2>/dev/null | head -6
