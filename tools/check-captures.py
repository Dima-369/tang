#!/usr/bin/env python3
"""Fails when a capture of a query in native/tree-sitter/queries has no color in native/syntax_colors.h. The text would be pink."""
import pathlib
import re
import sys

root = pathlib.Path(__file__).resolve().parent.parent / "native"
rules = re.findall(r'\{"(\w*)", [^,]+, "([^"]*)"\}', (root / "syntax_colors.h").read_text().split("on_top[]")[0])
wrong = []
for file in sorted((root / "tree-sitter/queries").glob("*.scm")):
    language = "javascript" if file.stem in ("typescript", "tsx", "jsx") else file.stem
    # Neither the comments nor the strings.
    text = re.sub(r'"(\\.|[^"\\])*"|;.*', "", file.read_text())
    known = {name for of, names in rules if of in ("", language) for name in names.split()}
    wrong += [f"{file.name}: @{name}" for name in sorted(set(re.findall(r"@([\w.-]+)", text)) - known)]
if wrong:
    sys.exit("Without a color in native/syntax_colors.h:\n" + "\n".join(wrong))
