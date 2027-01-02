#!/usr/bin/env python3
"""Makes the pictures of the README in docs/, without a window and with invented data only.

    tools/readme-pictures.py [NAME ...] [--app PATH]

NAME is panes, agents, pdf or sizes, without one all are made. The app is ./tang, build it first with tools/build.sh.
Needs ImageMagick, and Stockfish for the chess game. Every picture has its own new home directory, so nothing of yours is read or written.
"""
import argparse, os, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
AGENT = '[agents]\ncommand = "sh ~/agent.sh"\n'
# The mode, more settings, and the keys which are pressed. Most show two panes or more, a picture with only text is too much to read.
PICTURES = {
    "panes": ("dark", AGENT, "2 ms:500 spc k ms:1500 e ms:55000 w ms:400 f3 ms:2500 ret ms:3000 esc ms:1200"),
    "agents": ("dark", AGENT, "t ret ms:600 t t p ms:500 2 ms:400 f3 ms:3500 esc cmd:e ms:1800"),
    "pdf": ("dark", "", "t ret ms:600 t ms:400 2 ms:500 h ms:400 c ret ms:400 t ms:1800"),
    "sizes": ("dark", "", "z s esc ms:1500"),
}
# So many MB are in these directories, for the sort by size.
LARGE = {"films/summer": 24, "films/regatta": 13, "films/winter": 6, "films/old harbour": 3, "maps": 21, "sounds": 12, "boats": 5, "letters": 2}


# Morphy at the opera, 1858. Stockfish needs more than a second for each move.
MOVES = "e2e4 e7e5 g1f3 d7d6 d2d4 c8g4 d4e5 g4f3 d1f3 d6e5 f1c4 g8f6 f3b3 d8e7 b1c3 c7c6 c1g5 b7b5 c3b5 c6b5 c4b5 b8d7 e1c1 a8d8"


# The sidebar: directory, title and whether it has news. The first one is the agent, Enter starts it.
THREADS = [("Harbour", "Ferries wait for the tide", "read"), ("Harbour", "Timetable for the winter", "unread"), ("Harbour", "Map of the piers", "read"),
           ("Lighthouse", "Lamp turns too slowly", "unread"), ("Lighthouse", "Log of the keeper", "read"),
           ("Weather", "Warn before a storm", "read"), ("Weather", "Read the buoys again", "read")]


def chess(home):
    os.makedirs(f"{home}/.config/tang/chess")
    with open(f"{home}/.config/tang/chess/game", "w") as f:
        f.write(f"color white\nlevel 1500\nbetter true\nmoves {MOVES}\n")


def project(home):
    """A repository with changes, and an agent which only prints an invented talk."""
    os.makedirs(f"{home}/.claude/sessions")
    shutil.copy(f"{ROOT}/tools/pictures/agent.sh", f"{home}/agent.sh")
    git = ["git", "-C", f"{home}/Harbour", "-c", "user.name=T", "-c", "user.email=t@example.org", "-c", "commit.gpgsign=false", "-c", "core.hooksPath=/dev/null"]
    for args in (["init", "-q", "-b", "main"], ["add", "-A"], ["commit", "-q", "-m", "The tides"]):
        subprocess.run(git + args, check=True)
    path = f"{home}/Harbour/src/tides.blood"
    before = open(path).read()
    after = before.replace("const WINDOW_MIN: u32 = 120\n", "const WINDOW_MIN: u32 = 120\n/// The ferry needs this much water under it.\nconst LEAST_M: f32 = 3.5\n").replace("/// The ferry needs three metres under it.\n", "").replace("turn.height_m < 3.0", "turn.height_m < LEAST_M")
    with open(path, "w") as f:
        f.write(after)
    with open(f"{home}/.config/tang/agents", "w") as f:
        f.write(f"project\t{home}/Harbour\t0\n")


def threads(home):
    with open(f"{home}/.config/tang/agents", "a") as f:
        for other in ("Lighthouse", "Weather"):
            os.makedirs(f"{home}/{other}")
            f.write(f"project\t{home}/{other}\t0\n")
        for i, (at, title, news) in enumerate(THREADS):
            f.write(f"thread\tagent-{i + 1}\t{home}/{at}\t{len(THREADS) - i}\t\t{home}/{at}\t\t{title}\tterminal\t0\t{news}\t0\n")


def take(name, app, work):
    mode, more, keys = PICTURES[name]
    home = os.path.join(work, name)
    os.makedirs(f"{home}/.config/tang")
    shutil.copytree(f"{ROOT}/tools/pictures/Harbour", f"{home}/Harbour")
    # As .blood it would be compiled with the app.
    os.rename(f"{home}/Harbour/src/tides.txt", f"{home}/Harbour/src/tides.blood")
    if name in ("agents", "panes"):
        project(home)
    if name == "panes":
        threads(home)
        chess(home)
    if name == "sizes":
        for path, size in LARGE.items():
            os.makedirs(f"{home}/Harbour/{path}")
            with open(f"{home}/Harbour/{path}/all.bin", "wb") as f:
                f.write(bytes(size * 1_000_000))
    with open(f"{home}/.config/tang/settings.toml", "w") as f:
        f.write(f'[look]\nmode = "{mode}"\n{more}')
    shot = f"{home}/shot.png"
    with open(f"{home}/keys.txt", "w") as f:
        f.write(f"wait ms:500 {keys} shot:{shot}")
    env = dict(os.environ, HOME=home, TANG_NET="http://127.0.0.1:1", TANG_TMUX=f"tang-picture-{name}", TANG_PASTEBOARD=f"tang-picture-{name}",
               TANG_SPOTIFY_PORT="0", TANG_OSASCRIPT="/usr/bin/false")
    # One which is left from the last time would run in a home which is gone.
    end = ["tmux", "-L", f"tang-picture-{name}", "kill-server"]
    subprocess.run(end, stderr=subprocess.DEVNULL)
    subprocess.run([app, "--headless-daemon", "--script", f"{home}/keys.txt", f"{home}/Harbour"], env=env, timeout=120, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    subprocess.run(end, stderr=subprocess.DEVNULL)
    if not os.path.exists(shot):
        return f"{name}: no picture was made"
    corners = "roundrectangle 0,0,%[fx:w-1],%[fx:h-1],20,20"
    subprocess.run(["magick", shot, "-resize", "1800x", "(", "+clone", "-alpha", "extract", "-fill", "black", "-colorize", "100", "-fill", "white", "-draw", corners, ")",
                    "-alpha", "off", "-compose", "CopyOpacity", "-composite", "-define", "webp:method=6", "-quality", "88", f"{ROOT}/docs/{name}.webp"], check=True)
    return f"{name}: docs/{name}.webp"


def main():
    words = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    words.add_argument("names", nargs="*", metavar="NAME")
    words.add_argument("--app", default=f"{ROOT}/tang")
    asked = words.parse_args()
    unknown = [n for n in asked.names if n not in PICTURES]
    if unknown:
        words.error(f"{unknown[0]} is not one of {', '.join(PICTURES)}")
    if not os.path.exists(asked.app) or not shutil.which("magick") or not shutil.which("stockfish"):
        sys.exit("Needs the built app (tools/build.sh), ImageMagick and Stockfish (brew install imagemagick stockfish)")
    with tempfile.TemporaryDirectory(prefix="tang-pictures-") as work, ThreadPoolExecutor(2) as pool:
        for line in pool.map(lambda n: take(n, os.path.abspath(asked.app), work), asked.names or PICTURES):
            print(line)


main()
