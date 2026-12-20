"""Reconstructed subset of the omitted ``deepseek_v32`` support module.

The course package's Python runtime imports ``Status`` from this module, but
the file itself was not shipped.  Only the status codes used by the shipped
RTL contract are reproduced here; they match tests/rtl/test_student_mini_p1.py.
"""
from enum import IntEnum


class Status(IntEnum):
    OK = 0
    BAD_DESCRIPTOR = 1
    BAD_LENGTH = 2
    BAD_PAGE = 3
    NUMERIC_ERROR = 4
    BUS_ERROR = 5
