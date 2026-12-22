import json
import re

D = json.load(open('/mnt/c/1/course-plan/run/_report_D.json'))


def walk(node, path=''):
    if isinstance(node, dict):
        for k, v in node.items():
            walk(v, path + '.' + k)
    elif isinstance(node, list):
        for i, v in enumerate(node):
            walk(v, path + f'[{i}]')
    else:
        s = str(node)
        if re.search(r'四格|cell|gate|门级|GPU|route B|覆盖', s):
            print(path, '=', s[:300])


walk(D.get('rubric', {}), 'rubric')
