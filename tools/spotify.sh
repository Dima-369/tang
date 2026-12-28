#!/usr/bin/env bash
# Installs spicetify/tang-bridge.js in the Spotify app, also after a change of it.
set -euo pipefail
cd "$(dirname "$0")/.."
app=/Applications/Spotify.app
command -v spicetify >/dev/null || { echo "Spicetify is not installed, see https://spicetify.app"; exit 1; }
to="$(dirname "$(spicetify -c)")/Extensions"
mkdir -p "$to"
ln -sf "$PWD/spicetify/tang-bridge.js" "$to/tang-bridge.js"
spicetify config extensions | grep -q tang-bridge.js || spicetify config extensions tang-bridge.js
was_on=0
if pgrep -xq Spotify; then was_on=1; osascript -e 'quit app "Spotify"'; while pgrep -xq Spotify; do sleep 0.2; done; fi
spicetify apply -n
# macOS starts no app whose files do not match its signature.
codesign -f --deep -s - "$app"
if [ $was_on = 1 ]; then open -g "$app"; fi
