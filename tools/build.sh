#!/usr/bin/env bash
# The running program keeps its old file, the new one only takes its place when everything compiled.
set -euo pipefail
cd "$(dirname "$0")/.."
# Blood stops a build when another one begins in the same folder. So the second one waits, and mostly has nothing to do then.
if [ "${TANG_BUILDS:-}" != "$PWD" ]; then TANG_BUILDS="$PWD" exec lockf -k .build.lock tools/build.sh "$@"; fi
blood="${BLOOD:-$HOME/.blood/bin/blood}"
# Blood links again even when nothing changed, which takes seconds. So the state of the sources is kept in tang.stamp.
stamp() {
    git ls-files -co --exclude-standard -z -- ':!*.md' ':!*_tests.blood' | xargs -0 shasum 2>/dev/null || true
    stat -L -f '%m %z %N' "$blood"
}
now="$(stamp | shasum)"
if [ -x tang ] && [ "$(cat tang.stamp 2>/dev/null)" = "$now" ]; then
    echo "nothing changed"
    exit 0
fi
# Errors come after a second, also those in code which nothing calls.
tools/check-colors.sh
tools/check-captures.py
echo "checking the types ..."
"$blood" check
echo "compiling and linking ..."
"$blood" build --release -o tang.new
mv tang.new tang
echo "ready, restarting ..."
# From before the build, so what changed meanwhile is built the next time.
echo "$now" > tang.stamp
