#!/usr/bin/env python3
"""Makes the pictures of the README in docs/, without a window and with invented data only.

    tools/readme-pictures.py [NAME ...] [--app PATH]

NAME is panes, agents, pdf or sizes, without one all are made. The app is ./tang, build it first with tools/build.sh.
Needs ImageMagick. Every picture has its own new home directory, so nothing of yours is read or written.
"""
import argparse, datetime, http.server, json, os, shutil, subprocess, sys, tempfile, threading, urllib.parse
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CALENDAR = '''
[calendar]
login = '{"client_id": "i", "client_secret": "s", "refresh_token": "1//fake"}'
account = "me@example.com"
holidays = "de-nw"
'''
# The mode, more settings, and the keys which are pressed. Most show two panes or more, a picture with only text is too much to read.
PICTURES = {
    "panes": ("dark", CALENDAR, "spc w f c a n _ l e a v e ms:900 ret ms:700 2 ms:400 spc t k ms:2500 2 ms:500 spc d ms:500 t ret ms:900"),
    "agents": ("dark", '[agents]\ncommand = "sh ~/agent.sh"\n', "t ret ms:600 t t p ms:500 2 ms:400 f3 ms:3500 esc cmd:e ms:1800"),
    "pdf": ("dark", "", "t ret ms:600 t ms:400 2 ms:500 h ms:400 c ret ms:400 t ms:1800"),
    "sizes": ("dark", "", "z s esc ms:1500"),
}
# So many MB are in these directories, for the sort by size.
LARGE = {"films/summer": 24, "films/regatta": 13, "films/winter": 6, "films/old harbour": 3, "maps": 21, "sounds": 12, "boats": 5, "letters": 2}


def day(n):
    return (datetime.date.today() + datetime.timedelta(days=n)).isoformat()


def whole(title, first, last, color):
    return {"id": title, "summary": title, "start": {"date": day(first)}, "end": {"date": day(last + 1)}, "colorId": color}


def timed(title, n, begin, end, color):
    zone = datetime.datetime.now().astimezone().strftime("%z")
    at = lambda clock: {"dateTime": f"{day(n)}T{clock}:00{zone[:3]}:{zone[3:]}"}
    return {"id": f"{title} {n}", "summary": title, "start": at(begin), "end": at(end), "colorId": color}


EVENTS = [
    whole("Trip to the mountains", -5, 7, "7"), whole("Book fair", 0, 2, "6"), whole("Pay the rent", 4, 4, "5"),
    timed("Dentist", 0, "09:15", "10:00", "11"), timed("Lunch with the team", 0, "13:00", "14:00", "3"),
    timed("Call", 10, "11:00", "11:30", "9"), timed("Choir", 15, "19:00", "21:00", "4"),
] + [timed("Gym", n, "18:00", "19:30", "10") for n in (-6, 1, 8, 15, 22)]


class Google(http.server.BaseHTTPRequestHandler):
    """A calendar which only can be read."""

    def log_message(self, *_):
        pass

    def answer(self):
        self.rfile.read(int(self.headers.get("Content-Length") or 0))
        at = urllib.parse.urlparse(self.path)
        if at.path.endswith("/token"):
            data = {"access_token": "at", "expires_in": 3599}
        else:
            asked = dict(urllib.parse.parse_qsl(at.query))
            begin, end = asked.get("timeMin", "0")[:10], asked.get("timeMax", "9")[:10]
            when = lambda edge: (edge.get("date") or edge["dateTime"])[:10]
            data = {"items": [e for e in EVENTS if when(e["end"]) >= begin and when(e["start"]) <= end]}
        body = json.dumps(data).encode()
        self.send_response(200)
        self.send_header("Content-Type", "application/json")
        self.send_header("Content-Length", str(len(body)))
        self.end_headers()
        self.wfile.write(body)

    do_GET = do_POST = answer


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


def take(name, app, port, work):
    mode, more, keys = PICTURES[name]
    home = os.path.join(work, name)
    os.makedirs(f"{home}/.config/tang")
    shutil.copytree(f"{ROOT}/tools/pictures/Harbour", f"{home}/Harbour")
    # As .blood it would be compiled with the app.
    os.rename(f"{home}/Harbour/src/tides.txt", f"{home}/Harbour/src/tides.blood")
    if name == "agents":
        project(home)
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
    env = dict(os.environ, HOME=home, TANG_NET=f"http://127.0.0.1:{port}", TANG_TMUX=f"tang-picture-{name}", TANG_PASTEBOARD=f"tang-picture-{name}",
               TANG_SPOTIFY_PORT="0", TANG_OSASCRIPT="/usr/bin/false")
    # One which is left from the last time would run in a home which is gone.
    end = ["tmux", "-L", f"tang-picture-{name}", "kill-server"]
    subprocess.run(end, stderr=subprocess.DEVNULL)
    subprocess.run([app, "--headless-daemon", "--script", f"{home}/keys.txt", f"{home}/Harbour"], env=env, timeout=40, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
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
    if not os.path.exists(asked.app) or not shutil.which("magick"):
        sys.exit("Needs the built app (tools/build.sh) and ImageMagick (brew install imagemagick)")
    server = http.server.ThreadingHTTPServer(("127.0.0.1", 0), Google)
    threading.Thread(target=server.serve_forever, daemon=True).start()
    with tempfile.TemporaryDirectory(prefix="tang-pictures-") as work, ThreadPoolExecutor(2) as pool:
        for line in pool.map(lambda n: take(n, os.path.abspath(asked.app), server.server_port, work), asked.names or PICTURES):
            print(line)


main()
