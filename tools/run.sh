#!/usr/bin/env bash
# The task `run` of dekit.yaml: starts tang, again after Space H R, which ends it with 75 when the new code is built, and again
# after a crash.
root="$(cd "$(dirname "$0")/.." && pwd)"
[ -x "$root/tang" ] || "$root/tools/build.sh" || exit 1
said="$(mktemp -t tang-said)"
# dekit stops the whole group. tang saves its state then, so this waits for it.
ended=
trap 'ended=1' TERM INT HUP
quick=0
how=()
while :; do
    began=$SECONDS
    # What it prints is seen here as always, and kept for the case of a crash.
    # CoreGraphics says this for each page of some PDFs, though it is drawn.
    "$root/tang" --root "$root" ${how[@]+"${how[@]}"} "$@" 2> >(grep --line-buffered -v 'CoreGraphics PDF has logged an error' | tee "$said" >&2)
    code=$?
    [ -z "$ended" ] || break
    if [ "$code" = 75 ]; then
        quick=0
        how=(--again)
        continue
    fi
    # Blood ends with 101, a signal is 128 and more. 129, 130 and 143 were asked for.
    case "$code" in 101 | 13[1-9] | 14[0-2]) ;; *) break ;; esac
    sleep 0.2
    cp "$said" "$said.last"
    how=(--crashed "$said.last")
    # When it crashes at once, what was open may be the reason. Without that it gets one more chance.
    if [ $((SECONDS - began)) -lt 10 ]; then quick=$((quick + 1)); else quick=0; fi
    [ "$quick" -lt 2 ] || how+=(--fresh)
    [ "$quick" -lt 3 ] || { echo "tang crashed three times right after its start"; break; }
done
rm -f "$said" "$said.last"
exit "$code"
