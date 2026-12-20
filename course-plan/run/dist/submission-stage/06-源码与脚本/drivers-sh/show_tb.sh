#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
grep -n "wstrb\|dma_req\|mem_out\|out_addr\|eval\|dut->" tb_p3_cache.cpp | head -60
