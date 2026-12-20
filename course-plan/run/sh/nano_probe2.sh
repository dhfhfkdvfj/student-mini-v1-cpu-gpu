#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
echo "== package nano data =="
ls -l /mnt/c/1/student-mini-v1-cpu-gpu/data/nano/ 2>/dev/null
echo "== check_soc_nano.sh =="
sed -n '1,40p' run/sh/check_soc_nano.sh 2>/dev/null
echo "== LLM-on-VexRiscv doc head =="
sed -n '1,30p' run/LLM-on-VexRiscv-根号5.md 2>/dev/null
