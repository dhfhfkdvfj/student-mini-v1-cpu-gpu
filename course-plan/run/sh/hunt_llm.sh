#!/usr/bin/env bash
echo "== /mnt/d depth<=2 model-ish"
find /mnt/d -maxdepth 2 \( -iname '*.gguf' -o -iname '*llm*' -o -iname '*llama*' -o -iname '*qwen*' -o -iname '*tinyllama*' -o -iname '*model*.bin' \) 2>/dev/null | head -30
echo "== /mnt/c/Users/27638 Desktop/Downloads"
find "/mnt/c/Users/27638/Desktop" "/mnt/c/Users/27638/Downloads" -maxdepth 2 \( -iname '*.gguf' -o -iname '*llm*' -o -iname '*llama*' \) 2>/dev/null | head -20
echo "== bash history llm"
grep -iE 'llm|llama|gguf|qwen' /home/h18/.bash_history 2>/dev/null | tail -20
echo "== dirs named llm anywhere shallow"
find /mnt/c/1 /mnt/d /home/h18 -maxdepth 3 -type d \( -iname '*llm*' -o -iname '*llama*' -o -iname '*qwen*' \) 2>/dev/null | head -20
