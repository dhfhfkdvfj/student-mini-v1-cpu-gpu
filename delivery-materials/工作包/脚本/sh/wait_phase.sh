#!/usr/bin/env bash
# sleep N 分钟后打印阶段状态
sleep $(( ${1:-9} * 60 ))
bash /mnt/c/1/course-plan/run/sh/phase_state.sh
