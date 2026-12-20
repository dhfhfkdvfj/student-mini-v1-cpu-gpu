# -*- coding: utf-8 -*-
"""Create a gatesim variant that dumps computed output bits each checked cycle."""
import io, re

src = '/home/h18/course/student-mini-v1-cpu-gpu/sources/tools/gatesim/gatesim.cpp'
dst = '/home/h18/p3gate/gatesim_dump.cpp'
s = io.open(src, encoding='utf-8').read()

anchor = '    settle();\n    if (!cur_out.empty() && k >= check_from) {'
assert s.count(anchor) == 1, s.count(anchor)

inject = '''    settle();
    if (outdump) {
      std::fprintf(outdump, "%ld ", k);
      for (size_t i = 0; i < out_nets.size(); ++i) std::fputc(val[out_nets[i]] ? '1' : '0', outdump);
      std::fputc('\\n', outdump);
    }
    if (!cur_out.empty() && k >= check_from) {'''
s = s.replace(anchor, inject)

# declare outdump near other stream decls
anchor2 = '  std::vector<uint8_t> cur_out, inputs_now;'
assert s.count(anchor2) == 1
s = s.replace(anchor2, '  FILE *outdump = nullptr;\n  { const char *p = std::getenv("GATESIM_OUTDUMP"); if (p) outdump = std::fopen(p, "w"); }\n' + anchor2)

# close it before summary
anchor3 = '  FILE *rep = std::fopen((out_dir + "/gatesim.json").c_str(), "w");'
assert s.count(anchor3) == 1
s = s.replace(anchor3, '  if (outdump) std::fclose(outdump);\n' + anchor3)

io.open(dst, 'w', encoding='utf-8', newline='\n').write(s)
print('wrote', dst, len(s))
