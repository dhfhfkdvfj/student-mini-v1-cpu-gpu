#!/usr/bin/env bash
for d in /home/h18/course/step5 /home/h18/smwork /home/h18/vt /home/h18/course/vxdl /home/h18/course/build /home/h18/course/cpu-src; do
  echo "== $d"
  ls "$d" 2>/dev/null | head -12
done
echo "== find model-ish in /home/h18 (depth<=5)"
find /home/h18 -maxdepth 5 \( -iname '*.gguf' -o -iname '*.safetensors' -o -iname '*llm*' -o -iname '*llama*' -o -iname '*transformer*' \) -not -path '*/.cache/*' 2>/dev/null | head -20
