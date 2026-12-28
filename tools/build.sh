#!/usr/bin/env bash
# The running program keeps its old file, the new one only takes its place when everything compiled.
set -euo pipefail
cd "$(dirname "$0")/.."
blood="${BLOOD:-$HOME/.blood/bin/blood}"
# Errors come after a second, also those in code which nothing calls.
"$blood" check
"$blood" build --release -o tang.new
mv tang.new tang
