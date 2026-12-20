#!/bin/bash
echo "== stderr tail =="
tail -12 /tmp/ngp_direct.err
echo "== grep hip/err =="
grep -a -i "error\|hip\|synchron\|launch" /tmp/ngp_direct.err | head -10
