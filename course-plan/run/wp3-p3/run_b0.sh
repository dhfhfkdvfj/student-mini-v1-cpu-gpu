#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
TB_TRACE=1 ./obj_b0/tb_b0 case0 2>&1 | head -40
