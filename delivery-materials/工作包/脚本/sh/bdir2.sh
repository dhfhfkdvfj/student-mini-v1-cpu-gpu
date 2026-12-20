#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
python3 -c "import json;d=json.load(open('build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875/build.json'));print(d['functional']);print(d['input_directory'])"