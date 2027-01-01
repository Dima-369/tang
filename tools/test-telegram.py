#!/usr/bin/env python3
"""Runs the Telegram pane with fake chats and an isolated home.

    python3 tools/test-telegram.py [--mode dark] [--shots /tmp/telegram-shots]
"""
import argparse
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib


def fake_photo(path):
    def chunk(kind, data):
        return struct.pack(">I", len(data)) + kind + data + struct.pack(">I", zlib.crc32(kind + data))

    size = 120
    rows = b"".join(b"\0" + bytes((48, 134, 189) if y < 70 else (35, 174, 122)) * size for y in range(size))
    path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", size, size, 8, 2, 0, 0, 0))
                     + chunk(b"IDAT", zlib.compress(rows)) + chunk(b"IEND", b""))


def fake_daemon():
    requests = Path(__file__).with_name("requests.jsonl")
    messages = [{
        "id": 18, "sender_name": "Erika Ü", "out": False,
        "date": "2026-12-30T18:02:11Z",
        "text": "Die Fähre fährt um 9 Uhr. 📦\nDer Anleger ist auf der linken Seite.\nWir treffen uns dort am Eingang.",
    }, {
        "id": 17, "out": True, "date": "2026-12-30T17:42:12Z",
        "text": None, "media_label": "Photo",
    }]
    unread = 3
    print('{"ready":true}', flush=True)
    for line in sys.stdin:
        request = json.loads(line)
        if "cancel" in request:
            continue
        args = request["args"]
        with requests.open("a", encoding="utf-8") as log:
            print(json.dumps(args), file=log)
        chat = args[args.index("--user-ids") + 1] if "--user-ids" in args else None
        send = next((arg for arg in args if arg.startswith("--message=")), None)
        if "--list-contacts" in args:
            data = [
                {"id": "42", "name": "Erika Ü", "unread_count": unread},
                {"id": "314", "name": "Projektforum", "is_forum": True},
                {"id": "5", "name": "Gespeicherte Nachrichten"},
            ]
        elif "--list-topics" in args and chat == "314":
            data = [{"id": "7", "name": "Allgemein", "unread_count": 1}]
        elif "--get-chat-history" in args and chat == "42":
            data = messages
        elif "--get-chat-history" in args and chat == "314" and "--topic-id" in args:
            data = [{"id": 1, "text": "Willkommen im Forum", "media_label": None}]
        elif "--download-message-media" in args and chat == "42":
            assert "--thumbnails" in args and "17" in args, args
            folder = Path(args[args.index("--media-download-path") + 1])
            folder.mkdir(parents=True, exist_ok=True)
            path = folder / "photo-17.png"
            fake_photo(path)
            data = [{"id": 17, "path": str(path)}]
        elif "--forward-messages" in args:
            data = {"id": 20}
        elif send and chat == "42":
            number = messages[0]["id"] + 1
            messages.insert(0, {"id": number, "out": True, "text": send.removeprefix("--message=")})
            data = {"id": number}
        elif "--mark-read" in args:
            if chat == "42":
                unread = 0
            data = None
        else:
            raise ValueError(args)
        print(json.dumps({"id": request["id"], "out": json.dumps(data)}), flush=True)
        print(json.dumps({"id": request["id"], "done": True, "exit": 0, "error": None}), flush=True)
        if send:
            print('{"update":"new_message","chat_id":"42"}', flush=True)


def run(app, work, mode, shots):
    home = work / "home"
    config = home / ".config/tang"
    config.mkdir(parents=True)
    daemon = work / "daemon"
    python = daemon / "venv/bin/python"
    python.parent.mkdir(parents=True)
    python.symlink_to(sys.executable)
    shutil.copyfile(__file__, daemon / "telegram_file_sender.py")
    (daemon / "config.json").write_text("{}\n")
    (config / "settings.toml").write_text(f'[look]\nmode = "{mode}"\n[telegram]\ndirectory = "{daemon}"\n')

    def shot(name):
        return f"shot:{work}/{name}.png"

    keys = [
        "wait", "spc t c ms:1700", shot("chats"),
        "ret ms:850", shot("composer"), "Bis spc morgen esc arrow:right", shot("cursor"),
        "c t m n ret ms:900", shot("sent"),
        "esc c r ms:300", shot("reply"), "Danke ret ms:800",
        "esc f ms:500", shot("forward"), "Projekt ret ms:700",
        "esc / Projekt ret ms:700", shot("topics"),
        "ret ms:700 esc", shot("topic"),
        "size:560,640 ms:500", shot("compact"),
    ]
    script = work / "keys.txt"
    script.write_text(" ".join(keys))
    name = f"tang-telegram-test-{os.getpid()}"
    env = dict(os.environ, HOME=str(home), TANG_TMUX=name, TANG_PASTEBOARD=name,
               TANG_NET="http://127.0.0.1:1", TANG_SPOTIFY_PORT="0", TANG_OSASCRIPT="/usr/bin/false")
    subprocess.run([app, "--headless-daemon", "--script", script, home], env=env, timeout=40, check=True)

    for key in keys:
        if key.startswith("shot:"):
            path = Path(key.removeprefix("shot:"))
            assert path.stat().st_size > 0, path
            if shots:
                shutil.copyfile(path, shots / path.name)
    log = daemon / "requests.jsonl"
    assert log.is_file(), "The application did not send a request to the mock daemon"
    requests = [json.loads(line) for line in log.read_text().splitlines()]
    assert requests.count(["--message=Bis morgen", "--user-ids", "42"]) == 1, requests
    assert ["--mark-read", "--user-ids", "42"] in requests, requests
    assert ["--message=Danke", "--reply-to-message", "18", "--user-ids", "42"] in requests, requests
    assert ["--forward-messages", "20", "--from-chat", "42", "--user-ids", "314"] in requests, requests
    assert ["--list-topics", "--user-ids", "314"] in requests, requests
    assert ["--get-chat-history", "--history-limit", "80", "--user-ids", "314", "--topic-id", "7"] in requests, requests
    assert any("--thumbnails" in args and "17" in args for args in requests), requests
    assert requests.count(["--list-contacts"]) >= 2, requests


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--app", type=Path, default=Path(__file__).resolve().parents[1] / "tang")
    parser.add_argument("--mode", choices=["dark", "light"], default="light")
    parser.add_argument("--shots", type=Path)
    args = parser.parse_args()
    if args.shots:
        args.shots.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="tang-telegram-") as folder:
        run(args.app.resolve(), Path(folder), args.mode, args.shots)
    print(f"Telegram mock passed ({args.mode})")


if __name__ == "__main__":
    if "--daemon" in sys.argv:
        fake_daemon()
    else:
        main()
