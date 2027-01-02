#!/bin/sh
# An agent for the picture of the README: it says who it is like Claude Code does and prints an invented talk.
printf '{"status":"busy","sessionId":"picture","cwd":"%s","name":""}' "$PWD" > "$HOME/.claude/sessions/$$.json"
printf '\033[H\033[2J\033]2;✳ Ferries wait for the tide\007'
printf '\n\033[48;5;237m❯ The ferry to North Isle must not leave when the water is too low.   \033[0m\n\n'
printf '\033[38;5;114m●\033[0m I look at how the tides are read first.\n\n'
printf '\033[38;5;114m●\033[0m \033[1mRead\033[0m(src/tides.blood)\n  ⎿  Read 64 lines\n\n'
printf '\033[38;5;114m●\033[0m \033[1mUpdate\033[0m(src/tides.blood)\n  ⎿  Added 3 lines, removed 2 lines\n'
printf '\033[48;2;28;66;40m      6 + /// The ferry needs this much water under it.             \033[0m\n'
printf '\033[48;2;28;66;40m      7 + const LEAST_M: f32 = 3.5                                  \033[0m\n\n'
printf '\033[38;5;114m●\033[0m The least depth is one constant now. Next I use it in the timetable\n  and add a test for a low tide.\n\n'
printf '\033[38;5;215m✻ Checking the timetable…\033[0m \033[2m(12s)\033[0m\n'
exec cat
