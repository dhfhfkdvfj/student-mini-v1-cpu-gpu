#!/usr/bin/env bash
set -e
B=${1:-00}
exec /usr/bin/python3 /mnt/c/1/course-plan/run/py/bank_dump.py --bank "$B" --out "/home/h18/sta-tmp/bank_rom_words_$B.txt"
