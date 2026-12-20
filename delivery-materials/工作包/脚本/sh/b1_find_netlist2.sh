#!/bin/bash
cd /mnt/c/1/course-plan
grep -rl 'xnor2_1 _54184_' --include='*.v' . 2>/dev/null | head
echo "--tmp"
grep -rl 'xnor2_1 _54184_' /tmp /home/h18 2>/dev/null | head
echo "--v files in wp3-p3 by size"
ls -lt run/wp3-p3/*.v | head
