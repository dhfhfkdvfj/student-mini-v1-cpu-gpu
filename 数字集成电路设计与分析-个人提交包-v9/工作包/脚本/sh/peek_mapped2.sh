#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f
ls -la $B | head
ls -la $B/project-banked.v 2>/dev/null
head -40 $B/completion.json
echo "== obj_dir =="
du -sh $G/vortex-build/sw/runtime/librtlsim.so.obj_dir
ls $G/vortex-build/sw/runtime/librtlsim.so.obj_dir | head
echo "== source tests/hip =="
ls $G/source/tests/hip 2>/dev/null | head
echo "== source hw top =="
ls $G/source/hw | head
grep -rn "project-banked\|project_banked" $G/source/integration/student-mini/*.sv 2>/dev/null | head
ls $G/source/integration/student-mini 2>/dev/null | head -30
