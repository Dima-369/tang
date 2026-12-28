#!/usr/bin/env python3
"""A mail server with made-up mails for tests, only on 127.0.0.1: IMAP and SMTP over TLS.

    tools/fake_mail.py DIR [--many N] [--no-move] [--slow SECONDS]

DIR gets the certificate, `hash` with its SHA-256 for `--mail-test-cert`, `log` with all commands (never the password)
and `sent-N.eml`. The login is test@example.org with the password "secret". IMAP has port 9993, SMTP 9465.
The file DIR/drop closes every connection as long as it exists, DIR/new.eml is put into the inbox.
"""
import base64, email.utils, hashlib, os, re, socketserver, ssl, subprocess, sys, threading, time

DIR = sys.argv[1]
MANY = int(sys.argv[sys.argv.index("--many") + 1]) if "--many" in sys.argv else 0
MOVES = "--no-move" not in sys.argv
# So long it takes to move or trash a mail.
SLOW = float(sys.argv[sys.argv.index("--slow") + 1]) if "--slow" in sys.argv else 0
os.makedirs(DIR, exist_ok=True)
LOCK = threading.RLock()
MODSEQ = 100
NOW = time.time()


def log(text):
    with LOCK, open(f"{DIR}/log", "a") as f:
        f.write(text + "\n")


class Folder:
    def __init__(self, name, flags=""):
        self.name, self.flags, self.mails, self.next, self.validity = name, flags, {}, 1, 7

    def add(self, raw, flags=(), when=None):
        global MODSEQ
        MODSEQ += 1
        uid = self.next
        self.next += 1
        self.mails[uid] = [raw, set(flags), when or time.time(), MODSEQ]
        return uid


FOLDERS = {f.name: f for f in (Folder("INBOX"), Folder("Trash", "\\Trash"), Folder("Sent", "\\Sent"), Folder("Rechnungen"),
                               Folder("Entw&APw-rfe", "\\Drafts"))}


def mail(sender, subject, body, kind="text/plain; charset=utf-8", extra="", hours=0, number=[0]):
    number[0] += 1
    when = NOW - hours * 3600
    head = (f"From: {sender}\nTo: Test <test@example.org>\nSubject: {subject}\nDate: {email.utils.formatdate(when)}\n"
            f"MIME-Version: 1.0\nContent-Type: {kind}\n{extra}")
    if "Message-ID" not in extra:
        head += f"Message-ID: <m{number[0]}@example.org>\n"
    return (head + "\n" + body).replace("\n", "\r\n").encode("utf-8"), when


PNG = base64.b64encode(bytes.fromhex(
    "89504e470d0a1a0a0000000d4948445200000001000000010802000000907753de0000000c49444154789c63f8cfc0000003010100c9fe92ef0000000049454e44ae426082")).decode()
HTML = """<html><head><style>p{color:red}</style><title>T</title></head><body><div style="display:none">Hidden preheader</div>
<h1>Deine Bestellung ist unterwegs</h1><p>Hallo <b>Test</b>, dein Paket mit der Nummer <a href="https://example.org/track?id=12345">12345</a> kommt morgen.
Hier steht noch ein l&auml;ngerer Satz, damit man sieht, wie die Zeilen umbrechen, wenn der Platz in der Vorschau nicht reicht.</p>
<table><tr><td>Tee</td><td>3,50 &euro;</td></tr><tr><td>Kanne</td><td>19,00 &euro;</td></tr></table>
<ul><li>Lieferung an die Haust&uuml;r</li><li>Abstellort: <b>Garage</b></li></ul>
<a href="https://example.org/shop"><img src="https://example.org/logo.png" alt="Logo des Ladens" width="200"></a>
<img src="https://example.org/pixel.gif" width="1" height="1"><hr>
<blockquote>Fr&uuml;here Nachricht</blockquote><p><a href="https://example.org/unsubscribe">Abmelden</a></p></body></html>"""


def fill():
    inbox = FOLDERS["INBOX"]
    todo = []

    def add(folder, args, flags=()):
        raw, when = mail(**args)
        todo.append((when, folder, raw, flags))

    add(inbox, dict(sender="Paketdienst <paket@example.org>", subject="=?utf-8?Q?Dein_Paket_f=C3=BCr_morgen?=", body=HTML, kind="text/html; charset=utf-8", hours=0.2))
    add(inbox, dict(sender='"Muster, Erika" <erika@example.org>', subject="Re: Wanderung am Samstag", hours=2, extra="Message-ID: <w3@example.org>\nReferences: <w1@example.org>\n <w2@example.org>\n",
                    body="Super, dann um 9 am Bahnhof!\n\n> Ich bringe Kaffee mit.\n> > Wer kommt mit?\n\nKarte: https://example.org/karte.\n"))
    add(inbox, dict(sender="Jonas <jonas@example.org>", subject="Re: Wanderung am Samstag", hours=5, extra="Message-ID: <w2@example.org>\nReferences: <w1@example.org>\n", body="Ich bringe Kaffee mit."), ["\\Seen"])
    add(inbox, dict(sender='"Muster, Erika" <erika@example.org>', subject="Wanderung am Samstag", hours=30, extra="Message-ID: <w1@example.org>\n", body="Wer kommt mit?"), ["\\Seen", "\\Answered"])
    add(inbox, dict(sender="Buchhaltung <rechnung@example.org>", subject="Rechnung Oktober", hours=50, kind='multipart/mixed; boundary="B1"', extra="Reply-To: Service <service@example.org>\nCc: Chef <chef@example.org>\n",
                    body=f"--B1\nContent-Type: text/plain; charset=iso-8859-1\nContent-Transfer-Encoding: quoted-printable\n\nMit freundlichen Gr=FC=DFen\n--B1\nContent-Type: application/pdf; name=\"Rechnung.pdf\"\nContent-Disposition: attachment; filename=\"Rechnung.pdf\"\nContent-Transfer-Encoding: base64\n\n{base64.b64encode(b'%PDF-1.4 made up').decode()}\n--B1\nContent-Type: image/png; name=\"bild.png\"\nContent-Disposition: inline\nContent-ID: <bild>\nContent-Transfer-Encoding: base64\n\n{PNG}\n--B1--\n"), ["\\Seen", "\\Flagged"])
    add(inbox, dict(sender="news@example.org", subject="News ohne Namen", hours=24 * 200, body="Text " * 400), ["\\Seen"])
    add(inbox, dict(sender="Alt <alt@example.org>", subject="Vom letzten Jahr", hours=24 * 500, body="alt"), ["\\Seen"])
    add(FOLDERS["Trash"], dict(sender="Spam <spam@example.org>", subject="Gewonnen", hours=70, body="Nein"), ["\\Seen"])
    add(FOLDERS["Rechnungen"], dict(sender="Strom <strom@example.org>", subject="Abschlag", hours=90, body="50 Euro"), ["\\Seen"])
    for i in range(MANY):
        add(inbox, dict(sender=f"Person {i % 97} <p{i % 97}@example.org>", subject=f"Nachricht {i} zum Thema {i % 13}", hours=24 * 3 + i, body=f"Inhalt {i}\n" * 20), ["\\Seen"])
    for when, folder, raw, flags in sorted(todo, key=lambda t: t[0]):
        folder.add(raw, flags, when)


def quoted(text):
    return b"NIL" if text is None else b'"' + text.replace("\\", "\\\\").replace('"', '\\"').encode() + b'"'


def structure(raw):
    import email

    def of(m):
        if m.is_multipart() and m.get_content_maintype() == "multipart":
            return b"(" + b"".join(of(p) for p in m.get_payload()) + b" " + quoted(m.get_content_subtype()) + b" NIL NIL NIL)"
        size = len(str(m.get_payload()))
        ps = [x for k, v in m.get_params([], unquote=True)[1:] for x in (k, v)]
        params = b"(" + b" ".join(quoted(p) for p in ps) + b")" if ps else b"NIL"
        out = b"(" + quoted(m.get_content_maintype()) + b" " + quoted(m.get_content_subtype()) + b" " + params + b" NIL NIL " + quoted(m.get("Content-Transfer-Encoding", "7bit")) + b" %d" % size
        if m.get_content_maintype() == "text":
            out += b" 1"
        place = b"NIL"
        if m.get("Content-Disposition"):
            name = m.get_filename()
            place = b"(" + quoted(m.get_content_disposition()) + b" " + (b'("filename" ' + quoted(name) + b")" if name else b"NIL") + b")"
        return out + b" NIL " + place + b" NIL)"

    return of(email.message_from_bytes(raw))


def uids(folder, text):
    out = []
    top = max(folder.mails, default=0)
    for part in text.split(","):
        a, _, b = part.partition(":")
        a = top if a == "*" else int(a)
        b = (top if b == "*" else int(b)) if b else a
        out += [u for u in sorted(folder.mails) if min(a, b) <= u <= max(a, b)]
    return out


class Imap(socketserver.StreamRequestHandler):
    def say(self, data):
        self.wfile.write((data if isinstance(data, bytes) else data.encode()) + b"\r\n")

    def command(self):
        """The line with its literals as strings."""
        out = b""
        while True:
            line = self.rfile.readline()
            if not line:
                return None
            m = re.search(rb"\{(\d+)(\+?)\}\r\n$", line)
            if not m:
                return out + line.rstrip(b"\r\n")
            if not m.group(2):
                self.say("+ go on")
            out += line[: m.start()] + b"\x00" + base64.b64encode(self.rfile.read(int(m.group(1)))) + b"\x00"

    def words(self, line):
        out = []
        for m in re.finditer(rb'"((?:[^"\\]|\\.)*)"|\x00([^\x00]*)\x00|(\([^)]*\))|(\S+)', line):
            if m.group(1) is not None:
                out.append(re.sub(rb"\\(.)", rb"\1", m.group(1)))
            elif m.group(2) is not None:
                out.append(base64.b64decode(m.group(2)))
            else:
                out.append(m.group(3) or m.group(4))
        return out

    def handle(self):
        global MODSEQ
        folder, is_in = None, False
        self.say("* OK fake server ready")
        while True:
            line = self.command()
            if line is None:
                return
            if os.path.exists(f"{DIR}/drop"):
                log("IMAP dropped")
                return
            words = self.words(line)
            tag, name = words[0].decode(), words[1].decode().upper()
            args = words[2:]
            if name == "UID":
                name, args = "UID " + args[0].decode().upper(), args[1:]
            log("IMAP " + (name if name == "LOGIN" else name + " " + " ".join(a.decode("utf-8", "replace")[:80] for a in args)))
            with LOCK:
                if name == "CAPABILITY":
                    self.say("* CAPABILITY IMAP4rev1 UIDPLUS CONDSTORE SPECIAL-USE" + (" MOVE" if MOVES else ""))
                elif name == "LOGIN":
                    if args != [b"test@example.org", b"secret"]:
                        self.say(f"{tag} NO [AUTHENTICATIONFAILED] Invalid credentials")
                        continue
                    is_in = True
                elif name == "LOGOUT":
                    self.say("* BYE")
                    self.say(f"{tag} OK")
                    return
                elif not is_in:
                    self.say(f"{tag} BAD login first")
                    continue
                elif name == "LIST":
                    for f in FOLDERS.values():
                        self.say(f'* LIST (\\HasNoChildren{" " + f.flags if f.flags else ""}) "/" "{f.name}"')
                elif name in ("SELECT", "EXAMINE"):
                    if os.path.exists(f"{DIR}/new.eml"):
                        FOLDERS["INBOX"].add(open(f"{DIR}/new.eml", "rb").read())
                        os.remove(f"{DIR}/new.eml")
                    folder = FOLDERS.get(args[0].decode())
                    if not folder:
                        self.say(f"{tag} NO [NONEXISTENT] no such folder")
                        continue
                    self.can_write = name == "SELECT"
                    top = max([m[3] for m in folder.mails.values()] + [getattr(folder, "gone", 1)])
                    self.say("* FLAGS (\\Seen \\Answered \\Flagged \\Deleted \\Draft)")
                    self.say(f"* {len(folder.mails)} EXISTS")
                    self.say(f"* OK [UIDVALIDITY {folder.validity}] ok")
                    self.say(f"* OK [UIDNEXT {folder.next}] ok")
                    self.say(f"* OK [HIGHESTMODSEQ {top}] ok")
                elif name == "CREATE":
                    FOLDERS[args[0].decode()] = Folder(args[0].decode())
                elif name == "UID SEARCH":
                    self.say("* SEARCH " + " ".join(map(str, sorted(folder.mails))))
                elif name == "UID FETCH":
                    want = line.decode("utf-8", "replace").upper()
                    since = re.search(r"CHANGEDSINCE (\d+)", want)
                    order = sorted(folder.mails)
                    for u in uids(folder, args[0].decode()):
                        raw, flags, when, seq = folder.mails[u]
                        if since and seq <= int(since.group(1)):
                            continue
                        out = b"* %d FETCH (UID %d" % (order.index(u) + 1, u)
                        if "FLAGS" in want:
                            out += b" FLAGS (" + " ".join(sorted(flags)).encode() + b")"
                        if since:
                            out += b" MODSEQ (%d)" % seq
                        if "INTERNALDATE" in want:
                            out += b' INTERNALDATE "' + time.strftime("%d-%b-%Y %H:%M:%S +0000", time.gmtime(when)).encode() + b'"'
                        if "RFC822.SIZE" in want:
                            out += b" RFC822.SIZE %d" % len(raw)
                        if "BODYSTRUCTURE" in want:
                            out += b" BODYSTRUCTURE " + structure(raw)
                        fields = re.search(r"BODY\.PEEK\[HEADER\.FIELDS \(([^)]*)\)\]", want)
                        if fields:
                            head = re.sub(rb"\r\n([ \t])", lambda m: b"\x00" + m.group(1), raw[: raw.index(b"\r\n\r\n")])
                            names = fields.group(1).encode().split()
                            head = b"".join(l.replace(b"\x00", b"\r\n") + b"\r\n" for l in head.split(b"\r\n") if l.split(b":")[0].upper() in names) + b"\r\n"
                            out += b" BODY[HEADER.FIELDS (%s)] {%d}\r\n" % (b" ".join(names), len(head)) + head
                        if "BODY.PEEK[]" in want:
                            out += b" BODY[] {%d}\r\n" % len(raw) + raw
                        self.say(out + b")")
                elif name in ("UID STORE", "UID MOVE", "UID COPY", "UID EXPUNGE"):
                    if not self.can_write:
                        self.say(f"{tag} NO [READ-ONLY]")
                        continue
                    if name == "UID MOVE":
                        time.sleep(SLOW)
                    found = uids(folder, args[0].decode())
                    MODSEQ += 1
                    if name == "UID STORE":
                        for u in found:
                            new = set(args[2].decode().strip("()").split())
                            m = folder.mails[u]
                            m[1] = m[1] | new if args[1].startswith(b"+") else m[1] - new
                            m[3] = MODSEQ
                    elif name == "UID EXPUNGE":
                        for u in found:
                            if "\\Deleted" in folder.mails[u][1]:
                                del folder.mails[u]
                                folder.gone = MODSEQ
                    else:
                        to = FOLDERS.get(args[1].decode())
                        if not to:
                            self.say(f"{tag} NO [TRYCREATE] no such folder")
                            continue
                        new = [to.add(folder.mails[u][0], folder.mails[u][1], folder.mails[u][2]) for u in found]
                        code = f"[COPYUID {to.validity} {','.join(map(str, found))} {','.join(map(str, new))}]"
                        if name == "UID MOVE":
                            if found:
                                self.say(f"* OK {code} moved")
                            for u in found:
                                self.say(f"* {sorted(folder.mails).index(u) + 1} EXPUNGE")
                                del folder.mails[u]
                            folder.gone = MODSEQ
                        elif found:
                            self.say(f"{tag} OK {code} copied")
                            continue
                elif name == "APPEND":
                    FOLDERS[args[0].decode()].add(args[-1], ["\\Seen"])
                elif name != "NOOP":
                    self.say(f"{tag} BAD unknown")
                    continue
            self.say(f"{tag} OK {name} completed")


class Smtp(socketserver.StreamRequestHandler):
    def say(self, text):
        self.wfile.write(text.encode() + b"\r\n")

    def handle(self):
        self.say("220 fake ESMTP")
        is_in, to = False, []
        while True:
            line = self.rfile.readline().decode("utf-8", "replace").strip()
            if not line:
                return
            word = line.split(" ")[0].upper()
            log("SMTP " + ("AUTH" if word == "AUTH" else line))
            if word == "EHLO":
                self.say("250-fake")
                self.say("250-8BITMIME")
                self.say("250 AUTH PLAIN LOGIN")
            elif word == "AUTH":
                is_in = line == "AUTH PLAIN " + base64.b64encode(b"\0test@example.org\0secret").decode()
                self.say("235 ok" if is_in else "535 5.7.8 Invalid credentials")
            elif word == "QUIT":
                self.say("221 bye")
                return
            elif not is_in:
                self.say("530 login first")
            elif word == "RCPT":
                if "refused@" in line:
                    self.say("550 no such person")
                else:
                    to.append(line)
                    self.say("250 ok")
            elif word == "DATA":
                self.say("354 go on")
                data = b""
                while True:
                    part = self.rfile.readline()
                    if part == b".\r\n":
                        break
                    data += part[1:] if part.startswith(b".") else part
                number = len([f for f in os.listdir(DIR) if f.startswith("sent-")]) + 1
                open(f"{DIR}/sent-{number}.eml", "wb").write(data)
                self.say("250 queued")
            else:
                self.say("250 ok")


class Server(socketserver.ThreadingTCPServer):
    allow_reuse_address, daemon_threads = True, True

    def finish_request(self, request, address):
        try:
            with CONTEXT.wrap_socket(request, server_side=True) as safe:
                self.RequestHandlerClass(safe, address, self)
        except (OSError, ssl.SSLError) as e:
            log(f"TLS ended: {type(e).__name__}")


if not os.path.exists(f"{DIR}/cert.pem"):
    subprocess.run(["openssl", "req", "-x509", "-newkey", "rsa:2048", "-nodes", "-keyout", f"{DIR}/key.pem", "-out", f"{DIR}/cert.pem", "-days", "30",
                    "-subj", "/CN=127.0.0.1", "-addext", "subjectAltName=IP:127.0.0.1"], check=True, capture_output=True)
with open(f"{DIR}/cert.pem") as f, open(f"{DIR}/hash", "w") as out:
    out.write(hashlib.sha256(ssl.PEM_cert_to_DER_cert(f.read())).hexdigest())
CONTEXT = ssl.SSLContext(ssl.PROTOCOL_TLS_SERVER)
CONTEXT.load_cert_chain(f"{DIR}/cert.pem", f"{DIR}/key.pem")
fill()
threading.Thread(target=Server(("127.0.0.1", 9465), Smtp).serve_forever, daemon=True).start()
print("ready", flush=True)
Server(("127.0.0.1", 9993), Imap).serve_forever()
