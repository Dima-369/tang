#!/usr/bin/env python3
"""Saves the Google Calendar login in ~/.config/tang/calendar-login.json.

    tools/google-login.py CLIENT                 log in once in the browser
    tools/google-login.py CLIENT --token FILE    take the refresh token which another app has in FILE

CLIENT is any text file with the "client_id" and the "client_secret" of an app of the type Desktop, like the JSON of the Google
Cloud console. Nothing secret is printed.
"""
import argparse, base64, hashlib, http.server, json, os, re, secrets, sys, tempfile, urllib.error, urllib.parse, urllib.request, webbrowser
from pathlib import Path

SCOPE = "https://www.googleapis.com/auth/calendar"
TOKEN = "https://oauth2.googleapis.com/token"


def client_of(text):
    found = [re.search(r'\\?"%s\\?"\s*:\s*\\?"([^"\\]+)' % k, text) for k in ("client_id", "client_secret")]
    return [m.group(1) for m in found] if all(found) else None


def token_of(raw):
    m = re.search(rb"1//[A-Za-z0-9_-]{20,}", raw)
    return m.group(0).decode() if m else None


def ask(fields):
    try:
        with urllib.request.urlopen(TOKEN, urllib.parse.urlencode(fields).encode(), timeout=30) as r:
            return json.load(r)
    except urllib.error.HTTPError as e:
        try: why = json.load(e).get("error", "")
        except ValueError: why = ""
        sys.exit(f"Google refuses the login: HTTP {e.code} {why}")


def log_in(client, secret):
    got = {}
    state = secrets.token_urlsafe(24)
    verifier = secrets.token_urlsafe(32)
    challenge = base64.urlsafe_b64encode(hashlib.sha256(verifier.encode()).digest()).rstrip(b"=").decode()

    class Page(http.server.BaseHTTPRequestHandler):
        def log_message(self, *a): pass
        def do_GET(self):
            q = dict(urllib.parse.parse_qsl(urllib.parse.urlparse(self.path).query))
            is_it = q.get("state") == state
            if is_it: got.update(q)
            self.send_response(200 if is_it else 404)
            self.send_header("Content-Type", "text/plain")
            self.end_headers()
            self.wfile.write(b"Done, this page can be closed." if is_it else b"")

    with http.server.HTTPServer(("127.0.0.1", 0), Page) as server:
        back = f"http://127.0.0.1:{server.server_port}"
        webbrowser.open("https://accounts.google.com/o/oauth2/v2/auth?" + urllib.parse.urlencode({"client_id": client, "redirect_uri": back, "response_type": "code", "scope": SCOPE, "access_type": "offline", "prompt": "consent", "state": state, "code_challenge": challenge, "code_challenge_method": "S256"}))
        print("Waiting for the login in the browser…")
        while not got: server.handle_request()
    if "code" not in got: sys.exit(f"No login: {got.get('error', 'no answer')}")
    return ask({"grant_type": "authorization_code", "code": got["code"], "client_id": client, "client_secret": secret, "redirect_uri": back, "code_verifier": verifier}).get("refresh_token")


def keep(text):
    folder = Path.home() / ".config" / "tang"
    folder.mkdir(mode=0o700, parents=True, exist_ok=True)
    fd, name = tempfile.mkstemp(prefix=".calendar-login-", dir=folder)
    try:
        with os.fdopen(fd, "w", encoding="utf-8") as file:
            file.write(text)
            file.flush()
            os.fsync(file.fileno())
        os.replace(name, folder / "calendar-login.json")
    except OSError:
        sys.exit("Could not save the Google login")
    finally:
        Path(name).unlink(missing_ok=True)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("client")
    p.add_argument("--token")
    a = p.parse_args()
    client = client_of(open(a.client, encoding="utf-8", errors="replace").read())
    if not client: sys.exit("There is no client_id and client_secret in this file")
    token = token_of(open(a.token, "rb").read()) if a.token else log_in(*client)
    if not token: sys.exit("There is no refresh token")
    if a.token: ask({"grant_type": "refresh_token", "client_id": client[0], "client_secret": client[1], "refresh_token": token})
    keep(json.dumps({"client_id": client[0], "client_secret": client[1], "refresh_token": token}))
    print("Saved the Google Calendar login.")


if __name__ == "__main__": main()
