#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db
ls "$W"
echo "=== dirs"
find "$W" -maxdepth 3 -type d | head -12
echo "=== record.json"
find "$W" -name 'record.json' | head -3
echo "=== count"
find "$W" -name 'record.json' | wc -l
