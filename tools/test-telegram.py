#!/usr/bin/env python3
"""Runs the Telegram pane with fake chats and an isolated home.

    python3 tools/test-telegram.py [--mode dark] [--shots /tmp/telegram-shots]
"""
import argparse
from datetime import datetime, timedelta, timezone
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib


def fake_photo(path, top=(48, 134, 189), low=(35, 174, 122), w=120, h=120):
    def chunk(kind, data):
        return struct.pack(">I", len(data)) + kind + data + struct.pack(">I", zlib.crc32(kind + data))

    rows = b"".join(b"\0" + bytes(top if y < h * 0.6 else low) * w for y in range(h))
    path.write_bytes(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 2, 0, 0, 0))
                     + chunk(b"IDAT", zlib.compress(rows)) + chunk(b"IEND", b""))


def ago(**past):
    return (datetime.now(timezone.utc) - timedelta(**past)).strftime("%Y-%m-%dT%H:%M:%SZ")


def fake_daemon():
    here = Path(__file__).parent
    requests = here / "requests.jsonl"
    erika, team = here / "erika.png", here / "team.png"
    fake_photo(erika, (240, 170, 120), (90, 70, 140))
    fake_photo(team, (30, 90, 80), (230, 200, 90))
    of_erika = {"sender_name": "Erika Ü", "from_id": "42", "sender_profile_pic": str(erika), "out": False}
    messages = [{
        **of_erika, "id": 18, "date": ago(minutes=12), "reply_to_msg_id": 16, "reactions": [{"emoji": "👍", "count": 2, "mine": True}, {"emoji": "🎉", "count": 1}],
        "text": "Die Fähre fährt um 9 Uhr. 📦\nDer Anleger ist auf der linken Seite.\nWir treffen uns dort am Eingang.",
        "entities": [{"type": "bold", "offset": 19, "length": 5}],
    }, {
        "id": 17, "out": True, "date": ago(minutes=40), "text": "Von gestern Abend", "media_label": "Photo",
    }, {
        "id": 16, "out": True, "date": ago(minutes=41), "text": "Wann fährt die Fähre morgen eigentlich ab, und müssen wir vorher noch Tickets kaufen oder geht das auch direkt an Bord? Ich habe auf der Seite nichts dazu gefunden.",
        "edit_date": ago(minutes=39),
    }, {
        **of_erika, "id": 15, "date": ago(days=1, minutes=3), "text": "https://example.com/faehre", "web_preview": {"url": "https://example.com/faehre", "site_name": "Example", "title": "Fahrplan der Fähre im Winter"},
    }, {
        **of_erika, "id": 14, "date": ago(days=1, minutes=4), "media_label": "Fahrplan.pdf", "media_size": 2_400_000,
    }, {
        **of_erika, "id": 13, "date": ago(days=1, minutes=5), "media_label": "Voice message", "media_duration": 74,
    }, {
        "id": 12, "service": True, "date": ago(days=9), "text": "Erika joined Telegram",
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
                {"id": "42", "name": "Erika Ü", "contact_type": "user", "unread_count": unread, "profile_pic": str(erika), "read_outbox_max_id": 17,
                 "last_message": {key: messages[0].get(key) for key in ("id", "text", "date", "out", "sender_name")}},
                {"id": "314", "name": "Projektforum", "contact_type": "group", "is_forum": True, "unread_count": 12, "muted": True, "last_topic_title": "Allgemein",
                 "last_message": {"id": 4, "text": "Willkommen im Forum", "date": ago(hours=30), "sender_name": "Max"}},
                {"id": "6", "name": "Team Nord", "contact_type": "group", "profile_pic": str(team), "pinned": True,
                 "last_message": {"id": 5, "text": "Die Unterlagen für die Besprechung am Montag liegen jetzt im gemeinsamen Ordner.", "date": ago(days=3), "sender_name": "Jana", "media_label": "Plan.pdf"}},
                {"id": "5", "name": "Gespeicherte Nachrichten", "contact_type": "user", "read_outbox_max_id": 0, "last_message": {"id": 9, "text": "Einkaufsliste", "date": ago(days=40), "out": True}},
                {"id": "7", "name": "Wetter Nachrichten mit einem sehr langen Namen", "contact_type": "channel", "last_message": {"id": 9, "text": "Morgen Regen", "date": ago(days=400)}},
            ]
        elif "--list-topics" in args and chat == "314":
            data = [{"id": "7", "name": "Allgemein", "unread_count": 1, "last_message": {"id": 4, "text": "Willkommen im Forum", "date": ago(hours=30), "sender_name": "Max"}},
                    {"id": "8", "name": "Termine", "last_message": {"id": 3, "text": "Montag um 10", "date": ago(days=2), "sender_name": "Jana"}}]
        elif "--get-chat-history" in args and chat == "42":
            data = messages
        elif "--get-chat-history" in args and chat == "314" and "--topic-id" in args:
            data = [{"id": 1, "text": "Willkommen im Forum", "sender_name": "Max", "from_id": "9", "date": ago(hours=30), "media_label": None}]
        elif "--get-chat-history" in args:
            data = []
        elif "--download-message-media" in args and chat == "42":
            folder = Path(args[args.index("--media-download-path") + 1])
            folder.mkdir(parents=True, exist_ok=True)
            thumbs = "--thumbnails" in args
            stop = args.index("--thumbnails") if thumbs else args.index("--media-download-path")
            data = []
            for number in (int(arg) for arg in args[1:stop]):
                if number == 17:
                    path = folder / "photo-17.png"
                    fake_photo(path, w=120 if thumbs else 320, h=120 if thumbs else 200)
                elif number == 14:
                    path = folder / "document-14.pdf"
                    path.write_bytes(b"%PDF-1.4\n")
                else:
                    raise ValueError(args)
                data.append({"id": number, "path": str(path)})
        elif "--chat-info" in args:
            if chat == "42":
                data = {
                    "id": "42", "type": "user", "name": "Erika Ü", "usernames": ["erika", "erika_ue"],
                    "phone": "491234567", "about": "Reist gern.\nZweite Zeile der Beschreibung.",
                    "is_contact": True, "is_mutual_contact": False, "is_verified": False, "is_premium": True,
                    "is_scam": False, "is_blocked": False, "common_chats_count": 3, "birthday": "12.03.1990",
                    "status": "offline", "last_seen": ago(hours=2), "created": None,
                }
            else:
                data = {"id": chat, "type": "group", "name": "Team Nord", "about": "Die Gruppe der Nord-Teams",
                        "members_count": 12, "online_count": 3, "created": "2023-03-12T10:00:00+00:00"}
        elif "--profile-photos" in args:
            folder = Path(args[args.index("--media-download-path") + 1])
            folder.mkdir(parents=True, exist_ok=True)
            first, second = folder / f"photo-{chat}-1.jpg", folder / f"photo-{chat}-2.jpg"
            fake_photo(first, (200, 120, 80), (60, 60, 120), 240, 240)
            fake_photo(second, (60, 120, 200), (220, 200, 90), 240, 240)
            data = [{"id": 1, "path": str(first), "date": "2024-03-12T10:00:00+00:00"},
                    {"id": 2, "path": str(second), "date": "2023-03-12T10:00:00+00:00"}]
        elif "--forward-messages" in args:
            data = {"id": 20}
        elif send and chat == "42":
            number = messages[0]["id"] + 1
            messages.insert(0, {"id": number, "out": True, "date": ago(seconds=1), "text": send.removeprefix("--message=")})
            data = {"id": number}
        elif "--download-missing-profile-pictures" in args:
            data = {"downloaded": 0, "tried": 0}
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
        "t ms:600", shot("forum"), "c ms:300",
        "ret ms:700", shot("composer"), "Bis spc morgen", shot("typed"), "ret ms:900", shot("sent"),
        "arrow:up C ms:400", shot("messages"), "C C C ms:500", shot("older"), "T T r ms:300", shot("reply"), "Danke ret ms:800",
        "arrow:up f ms:500", shot("forward"), "Projekt ret ms:700",
        "C C C C ms:300", "s ms:1400", shot("saved"), "s ms:1400", shot("saved-again"), "j ms:1400", shot("copied"),
        "C C C ms:300", "s ms:1400", shot("saved-pdf"),
        "esc b ms:400", shot("search"), "Projekt ret ms:700", shot("topics"),
        "ret ms:700", shot("topic"),
        "size:560,640 ms:500", shot("compact"), "esc esc ms:400", shot("compact-chats"),
        "size:1200,800 ms:400", "i ms:900", shot("info"), "arrow:right ms:500", shot("info-older"),
        "j ms:600", shot("info-text"), "esc ms:400", "esc ms:300", shot("after-info"),
        "i ms:900", "ret ms:1400", shot("info-large"),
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
    full = [args for args in requests if args[0] == "--download-message-media" and "--thumbnails" not in args]
    assert any("17" in args for args in full) and any("14" in args for args in full), requests
    downloads = home / "Downloads"
    for name in ["telegram_42_17.png", "telegram_42_17 (1).png", "Fahrplan.pdf"]:
        path = downloads / name
        assert path.is_file() and path.stat().st_size > 0, (name, list(downloads.iterdir()) if downloads.is_dir() else [])
    # Enter on the photo of the profile: in ~/Downloads, shown large in the pane of the files.
    assert any(p.name.startswith("telegram_") and p.name.endswith("_1.jpg") for p in downloads.iterdir()), list(downloads.iterdir())
    assert requests.count(["--list-contacts"]) >= 2, requests
    assert any(args[0] == "--chat-info" and "--user-ids" in args for args in requests), requests
    assert any(args[0] == "--profile-photos" and "--user-ids" in args for args in requests), requests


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
