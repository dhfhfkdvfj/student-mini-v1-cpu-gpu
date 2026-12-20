#!/bin/bash
echo "== pocl lines mentioning error/fail/build =="
grep -a -i "error\|fail\|build program\|linker\|LLVM" /tmp/ngp_dbg.log | head -25
echo "== tail 15 =="
tail -15 /tmp/ngp_dbg.log
