#!/usr/bin/env bash
# All texts go through `write` in src/window/paint.blood, which makes them readable on what is behind them in both modes.
set -euo pipefail
cd "$(dirname "$0")/.."
if grep -rn "\.paint_text(" src --include='*.blood' | grep -v "^src/window/paint.blood:"; then
    echo "Use tang.paint.write instead of paint_text, it chooses the color for the mode and the ground"
    exit 1
fi
if grep -rnE "fill(_exact)?\(.*0x(1C398E|364153|9F2D00)\b" src --include='*.blood'; then
    echo "Use tang.paint.ground for a row, it returns the look for the texts on it"
    exit 1
fi
