#!/usr/bin/env python3
"""把清单阶梯 v1 的状态/自评进度写进阶梯文档尾部。"""
import io
p='/mnt/c/1/course-plan/run/清单个人-设计与分析-阶梯任务.md'
s=io.open('/mnt/c/1/course-plan/run/清单个人-设计与分析-阶梯任务.md',encoding='utf-8').read()
print(len(s))
print(s[-600:])
