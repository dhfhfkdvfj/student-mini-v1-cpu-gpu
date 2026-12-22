#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 py/dump_sections.py 2>&1 | tail -5
ls -la report/_sections_dump.txt 2>/dev/null
