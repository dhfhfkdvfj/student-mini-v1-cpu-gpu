#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
grep -n "仍缺\|局限与下一步\|limits" py/build_report.py | head -20
