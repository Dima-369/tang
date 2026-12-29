blood := env("BLOOD", env("HOME") / ".blood/bin/blood")

_default:
    @just --list

# all before a commit, stops at the first error
lint-test-build: lint test build

# types and ownership
check:
    {{ blood }} check

# also style and dead code, blood-lint.json has what is allowed
lint: check
    tools/check-colors.sh
    tools/check-captures.py
    {{ blood }} lint

# all tests, or those with a name: just test session
test name="":
    {{ blood }} test {{ if name == "" { "" } else { "-k " + quote(name) } }}

# the release program, the running one stays until Space H R
build:
    tools/build.sh

# starts it in this terminal, in dekit it is the task `run`
run:
    tools/run.sh

# puts the extension for the Spotify dialog into the Spotify app, which starts again. Spicetify has to be installed
spotify:
    tools/spotify.sh
