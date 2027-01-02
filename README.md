<div align="center">

<img src="native/icon.png" alt="tang" width="160">

# tang

**Files, text, web, mail, feeds, calendar, terminals and chess in one fast window. All with the keyboard.**

Written in [Blood](https://blood-lang.org) · macOS on Apple Silicon

[Why](#why) · [Screenshots](#screenshots) · [What it can do](#what-it-can-do) · [Get started](#get-started) · [Keyboard](#keyboard) · [How it works](#how-it-works)

</div>

> [!NOTE]
> tang is made for one person and shaped by their habits. It works every day, but keys and settings change without notice.

## Why

I come from vim, Neovim and Emacs. I love working with nothing but keys there, but I always wanted the same with far more
graphics: large pictures, PDFs, videos, web pages and real fonts right beside the text.

So I built a private app in Kotlin, at first as an Emacs of my own. It grew into the place where I do almost everything, but
an app on the JVM can only be so quick: it takes a lot of memory and sometimes pauses while that is cleaned up.

tang is the next step. It began as a test of a young language, draws everything itself on the GPU and has no garbage
collector. One plain state decides what each key does. The test felt so quick that it became the real thing.

## Screenshots

These are real pictures, taken by the program itself and not drawn by hand. A script starts tang without a window, in an
empty home directory with invented files, presses the keys and saves what is on the screen. To make them again:

```sh
brew install imagemagick stockfish
tools/build.sh
tools/readme-pictures.py
```

It needs about a minute. With a name it makes only that one, like `tools/readme-pictures.py agents`.

### An agent at work, chess while you wait

<img src="docs/panes.webp" alt="The threads of three projects with an agent at work, and the analysis of a chess game beside them">

### Agents in terminals with their changes, beside everything else

<img src="docs/agents.webp" alt="The changes of an agent in one pane, photos as a grid in the other">

### All pages of a PDF

<img src="docs/pdf.webp" alt="The pages of a PDF beside the files, and photos in a second pane">

### Where the space went

<img src="docs/sizes.webp" alt="Directories sorted by their size, with bars">

## What it can do

- **Files.** Thumbnails, and a preview of pictures, PDFs, Office files, sounds and code, without waiting when you hold a key. Copy, move, zip,
  crop pictures, trim videos, rename a whole directory by editing its names as a text. Whatever is replaced goes to the trash.
- **Text.** An editor with its own vim-like keys, colors for 24 languages, search and replace with a preview, and a cursor with a trail.
  Only what is on the screen is wrapped and colored, so the size of a file hardly matters.
- **Web.** WebKit in a pane, with keys for links, tabs, history and a dark mode. Pages go on running below the dialogs.
- **Agents and terminals.** Claude Code sessions with their changes, files and shells beside them.
- **Mail**, and **Google Calendar** with the weeks and the events of a day, to add, edit and delete them.
- **Feeds** of blogs and channels of YouTube, and **Hacker News** with its comments.
- **Passwords** in a KeePass file, with TOTP codes, a generator and older versions.
- **Money and days.** What you earn, spend, invest and owe (needs a server of your own), and the days which are left in each country for the 183 day rule.
- **Chess** against Maia with explanations by Stockfish.
- **Everywhere:** a dialog for Spotify, the history of the clipboard without passwords, your own web sites with their own logins, and Git without
  leaving the files.
- **Up to four panes**, light by day and dark after sunset, and everything is where it was after a restart.

## Get started

You need macOS 15 or newer on Apple Silicon, the Xcode Command Line Tools and [Blood 0.0.30](https://blood-lang.org).

```sh
git clone https://github.com/Dima-369/tang && cd tang
tools/build.sh
./tang ~/Downloads
```

Some parts use other programs when they are there: `brew install ripgrep` for the search in files, `tmux` for the agents, `ffmpeg` for videos,
`lc0` and `stockfish` for chess, LibreOffice for the pages of Office files,
`yt-dlp` to save videos of the feeds and their words.

Chess against Maia needs its networks, `maia-1100.pb.gz` to `maia-1900.pb.gz`, in `~/.config/tang/chess/`. Without them Stockfish plays.

Settings are in `~/.config/tang/settings.toml`. tang opens them with an explanation of each beside it.

For Google Calendar make a client of the type Desktop in the Google Cloud console. Press L in the calendar app and enter the path to its JSON file. The optional `calendar.client` setting fills in the path. Tang keeps the login in `~/.config/tang/calendar-login.json`, readable only by your user. `tools/google-login.py client.json` does the same from the terminal.

## Keyboard

All keys are tuned for **Programmer Dvorak**. They are chosen by where they lie on that layout, not by their letters, so on QWERTY many of them
are in odd places. `?` shows all keys of the place where you are, also in dialogs.

## How it works

- **The state is pure.** Each app is a struct and a function from a key to a new state, without files or network. That is why
  over 400 tests need no window.
- **The main loop never waits.** Decoding, searching, mail and coloring are on threads. An idle window needs no CPU.
- **C only where macOS wants it.** `native` has the bridge to PDFKit, WebKit, QuickLook and the sound, and tree-sitter.

`just` lists the commands: `just lint`, `just test`, `just build`. The real app also runs without a window, a script presses the keys and takes pictures:

```sh
echo 'wait ret wait shot:/tmp/a.png' > /tmp/try
./tang --headless-daemon --script /tmp/try ~/Downloads
```

[AGENTS.md](AGENTS.md) says where what is, for people and for coding agents.

## License

MIT, see [LICENSE](LICENSE). It contains work of others under their own licenses:
[Lucide](https://lucide.dev) and [Simple Icons](https://simpleicons.org) (icons), [Dark Reader](https://darkreader.org) (dark web pages),
[tree-sitter](https://tree-sitter.github.io) and its grammars, the cburnett chess pieces, the [Maia](https://github.com/CSSLab/maia-platform-frontend) logo
(GPL-3.0, see [LICENSE-maia](LICENSE-maia)), and the names of the openings from Lichess.
