"""Exercise duplicate search and trash with a headless Tang and a temporary home."""
import os
from pathlib import Path
import subprocess
import tempfile
import time


def make_files(home):
    conf = home / ".config/tang"
    conf.mkdir(parents=True)
    files = home / "files"
    files.mkdir()
    paths = [files / name for name in ["01-oldest.txt", "02-Fähre.txt", "03-copy.txt"]]
    for i, path in enumerate(paths):
        path.write_text("A duplicate file\n")
        os.utime(path, (1_700_000_000 + i, 1_700_000_000 + i))
    side = [files / name for name in ["same-size-one", "same-size-two"]]
    for i, path in enumerate(side):
        path.write_bytes(b"#" * 4096 + bytes([i]) * 20 + b"!" * 4096)
    protected = []
    for part in [".git", "node_modules", "Sample.app"]:
        path = files / part / "copy"
        path.parent.mkdir()
        path.write_bytes(paths[0].read_bytes())
        protected.append(path)
    link = files / "99-hard-link"
    os.link(paths[0], link)
    symbolic = files / "symlink"
    symbolic.symlink_to(paths[0])
    empty = files / "empty"
    empty.touch()
    return files, paths, protected + side + [link, symbolic, empty]


def start(home, files, mode, keys, tag):
    (home / ".config/tang/settings.toml").write_text(f'[look]\nmode = "{mode}"\n')
    script = home / "script"
    script.write_text(f"size:1080,620 ms:650 {keys} ms:650")
    env = dict(os.environ, HOME=str(home), TANG_TMUX=tag, TANG_PASTEBOARD=tag, TANG_NET="http://127.0.0.1:1",
               TANG_SPOTIFY_PORT="0", TANG_OSASCRIPT="/usr/bin/false", SHELL="/bin/sh", TMPDIR="/private/tmp")
    return subprocess.Popen(["./tang", "--headless-daemon", "--script", str(script), str(files)], env=env)


def done(proc):
    if proc.wait(timeout=30):
        raise AssertionError("Tang did not finish the test")


def exercise(root):
    for case, mode in [("delete", "dark"), ("all", "light"), ("changed", "light"), ("stop", "dark")]:
        home = root / case
        files, paths, protected = make_files(home)
        tag = root.name + case
        first = home / "list.png"
        if case == "delete":
            keys = f"z y ms:700 shot:{first} size:550,550 ms:200 shot:{home}/narrow.png x d ret ms:550"
        elif case == "all":
            keys = f"z y ms:700 shot:{first} y arrow:down y arrow:down y d ms:450 shot:{home}/blocked.png"
        elif case == "changed":
            keys = f"z y ms:700 shot:{first} ms:2200 x d ret ms:550"
        else:
            keys = "z y esc"
        proc = start(home, files, mode, keys, tag)
        if case == "changed":
            timeout = time.monotonic() + 12
            while not first.exists():
                assert time.monotonic() < timeout, "No results were shown"
                time.sleep(0.05)
            paths[0].write_text("Changed after comparing")
        done(proc)
        assert all(p.exists() for p in protected), case
        if case == "delete":
            assert paths[0].is_file() and all(not p.exists() for p in paths[1:]), case
            done(start(home, files, mode, f"f ms:250 shot:{home}/undo.png esc ms:250", tag))
            assert all(not p.exists() for p in paths[1:]), "Undo ran without confirmation"
            done(start(home, files, mode, "f ms:250 ret ms:650", tag))
            assert all(p.is_file() for p in paths), "Undo did not restore the copies"
            done(start(home, files, mode, f"F ms:250 shot:{home}/redo.png esc ms:250", tag))
            assert all(p.is_file() for p in paths), "Redo ran without confirmation"
            done(start(home, files, mode, "F ms:250 ret ms:650", tag))
            assert all(not p.exists() for p in paths[1:]), "Redo did not trash the copies"
        else:
            assert all(p.is_file() for p in paths), case


if __name__ == "__main__":
    root = Path(tempfile.mkdtemp(prefix="tang-test-twins-", dir="/private/tmp"))
    print(root, flush=True)
    exercise(root)
    print("Duplicate search, safe trash, undo and cancellation passed.")
