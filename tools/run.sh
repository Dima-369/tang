#!/usr/bin/env bash
# The task `run` of dekit.yaml: starts tang, and again after Space H R, which ends it with 75 when the new code is built.
root="$(cd "$(dirname "$0")/.." && pwd)"
[ -x "$root/tang" ] || "$root/tools/build.sh" || exit 1
# dekit stops the whole group. tang saves its state then, so this waits for it.
ended=
trap 'ended=1' TERM INT HUP
"$root/tang" --root "$root" "$@"
code=$?
while [ "$code" = 75 ] && [ -z "$ended" ]; do
    "$root/tang" --root "$root" --again "$@"
    code=$?
done
exit "$code"
