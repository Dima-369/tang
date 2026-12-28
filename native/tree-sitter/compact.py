#!/usr/bin/env python3
"""Writes the tables of a generated parser.c with plain numbers: compact.py UPSTREAM/parser.c > parser.c

The generator spells each number with a long name on its own line, which makes the files five times as large. All but the
tables stays as it is. The compiled objects are the same, byte by byte:

    clang -O2 -c -I src UPSTREAM/parser.c -o a.o; clang -O2 -c -I src parser.c -o b.o; cmp a.o b.o
"""
import re
import sys

WIDTH = 118
SHORT = """#define E(n, r) {.entry = {.count = n, .reusable = r}}
#define S SHIFT
#define T SHIFT_REPEAT
#define R REDUCE
"""


def rows(text):
    """The elements of an initializer at the top level."""
    depth = start = 0
    for i, c in enumerate(text):
        if c in "{(":
            depth += 1
        elif c in "})":
            depth -= 1
        elif c == "," and not depth:
            yield text[start:i].strip()
            start = i + 1
    if text[start:].strip():
        yield text[start:].strip()


def without_index(element, expected):
    """[7] = x is x when it follows [6]."""
    found = re.match(r"\[(\d+)\]=(.*)", element, re.S)
    if not found:
        return element, expected + 1
    index = int(found[1])
    return (found[2] if index == expected else element), index + 1


def packed(elements):
    lines, line = [], ""
    for e in elements:
        if line and len(line) + len(e) + 1 > WIDTH:
            lines.append(line)
            line = ""
        line += e + ","
    return "\n".join(lines + [line])


def table(name, body, numbers):
    body = re.sub(r"[A-Za-z_]\w*", lambda m: numbers.get(m[0], m[0]), body)
    body = re.sub(r"\b(?:ACTIONS|STATE)\((\d+)\)", r"\1", body)
    large = int(numbers["LARGE_STATE_COUNT"])
    body = re.sub(r"\bSMALL_STATE\((\d+)\)", lambda m: str(int(m[1]) - large), body)
    if name == "ts_parse_actions":
        body = re.sub(
            r"\{\.entry = \{\.count = (\d+), \.reusable = (\w+)\}\}",
            lambda m: f"E({m[1]},{int(m[2] == 'true')})", body)
        body = body.replace("SHIFT_REPEAT(", "T(").replace("SHIFT(", "S(").replace("REDUCE(", "R(")
    if name == "ts_lex_modes":
        body = re.sub(r"\{\.lex_state = (\d+), \.external_lex_state = (\d+)\}", r"{\1,\2}", body)
        body = re.sub(r"\{\.lex_state = (\d+)\}", r"{\1}", body)
    body = re.sub(r"\s+", "", body)
    out, expected = [], 0
    for e in rows(body):
        e, expected = without_index(e, expected)
        inner = re.fullmatch(r"((?:\[\d+\]=)?)\{(.*)\}", e, re.S)
        if inner and "." not in e:
            kept, at = [], 0
            for x in rows(inner[2]):
                x, at = without_index(x, at)
                kept.append(x)
            e = f"{inner[1]}{{{','.join(kept)}}}"
            if len(e) > WIDTH:
                e = f"{inner[1]}{{\n{packed(kept)}\n}}"
        out.append(e)
    return packed(out)


TABLES = "ts_parse_table ts_small_parse_table ts_small_parse_table_map ts_parse_actions ts_lex_modes ts_primary_state_ids ts_external_scanner_states".split()

source = open(sys.argv[1]).read()
numbers = dict(re.findall(r"^#define (\w+_COUNT) (\d+)$", source, re.M))
for body in re.findall(r"^enum \w+ \{\n(.*?)^\};", source, re.M | re.S):
    numbers.update(re.findall(r"(\w+) = (\d+)", body))
numbers["ts_builtin_sym_end"] = "0"

for name in TABLES:
    source = re.sub(
        rf"^(static [^\n]*\b{name}\[.*?= \{{\n)(.*?)^\}};",
        lambda m: f"{m[1]}{table(name, m[2], numbers)}\n}};",
        source, count=1, flags=re.M | re.S)
source = re.sub(r"^(#define STATE_COUNT)", lambda m: SHORT + m[1], source, count=1, flags=re.M)
sys.stdout.write(re.sub(r"^[ \t]+", "", source, flags=re.M))
