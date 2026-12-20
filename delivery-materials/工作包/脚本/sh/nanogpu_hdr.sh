#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
echo "== image header files =="
ls -l "$W" | grep -i "image\|\.h" 
echo "== header content (head) =="
head -30 "$W/student_mini_native_image.h" 2>/dev/null
echo "== include in cu =="
grep -n "native_image\|IMAGE_" "$W/native_nano.cu" | head -10
echo "== how main reads image =="
grep -n "argv\|image.bin\|load_image" "$W/native_nano.cu" | head -10
