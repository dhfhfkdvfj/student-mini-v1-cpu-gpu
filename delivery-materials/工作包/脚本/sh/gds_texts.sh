#!/bin/bash
cd /home/h18/orfs/flow
timeout 300 python3 -u /mnt/c/1/course-plan/run/py/gds_texts.py 2>&1 | tail -6
