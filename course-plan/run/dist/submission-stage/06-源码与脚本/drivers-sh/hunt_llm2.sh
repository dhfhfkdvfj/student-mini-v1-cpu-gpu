#!/usr/bin/env bash
echo "== /home/h18"
ls -la /home/h18 2>/dev/null | head -20
echo "== /home/h18/course"
ls /home/h18/course 2>/dev/null
echo "== /mnt/e"
ls /mnt/e 2>/dev/null
find /mnt/e -maxdepth 3 -iname '*llm*' -o -maxdepth 3 -iname '*.gguf' -o -maxdepth 3 -iname '*safetensors' 2>/dev/null | head
echo "== deeper llm-ish files on /mnt/d (depth<=4)"
find /mnt/d -maxdepth 4 \( -iname '*.safetensors' -o -iname 'tokenizer.model' -o -iname 'vocab.json' -o -iname '*tinyllm*' -o -iname '*llm.c*' -o -iname '*llama2.c*' \) 2>/dev/null | head -20
echo "== any 'vexriscv' + llm repos"
find /mnt/c/Users/27638 /mnt/d -maxdepth 3 -type d -iname '*vex*' 2>/dev/null | head -10
