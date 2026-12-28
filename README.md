<div align="center">

<img src="native/icon.png" alt="tang" width="160">

# tang

**Files, text, web, mail, terminals and chess in one fast window. All with the keyboard.**

Written in [Blood](https://blood-lang.org) · macOS on Apple Silicon

[Why](#why) · [What it can do](#what-it-can-do) · [Get started](#get-started) · [Keys](#keys) · [How it works](#how-it-works)

</div>

<img src="docs/panes.webp" alt="Three panes: pictures with a large preview, a web page and more pictures">

> [!NOTE]
> tang is made for one person and shaped by their habits. It works every day, but keys and settings change without notice.

## Why

I have a private app of my own for all of this. It does a lot, but it sometimes pauses while its memory is cleaned up, and now and then
the keyboard focus gets lost between its widgets.

tang began as a test whether a young language could do better. It draws everything itself on the GPU, has no garbage collector and no
focus to lose: one plain state decides what each key does. The test felt so quick that it became the real thing.

## What it can do

- **Files.** Thumbnails, and a preview of pictures, PDFs, Office files, sounds and code, without waiting when you hold a key. Copy, move, zip,
  crop pictures, trim videos, rename a whole directory by editing its names as a text. Whatever is replaced goes to the trash.
- **Text.** An editor with its own vim-like keys, colors for 24 languages, search and replace with a preview, and a cursor with a trail.
  Only what is on the screen is wrapped and colored, so the size of a file hardly matters.
- **Web.** WebKit in a pane, with keys for links, tabs, history and a dark mode. Pages go on running below the dialogs.
- **Agents and terminals.** Claude Code sessions with their changes, files and shells beside them.
- **Mail**, **chess** against Maia with explanations by Stockfish, a dialog for **Spotify**, and Git without leaving the files.
- **Up to four panes**, light by day and dark after sunset, and everything is where it was after a restart.

<table>
<tr>
<td width="50%"><img src="docs/editor.webp" alt="The editor with the list of a search"></td>
<td width="50%"><img src="docs/pdf.webp" alt="A PDF in the light mode"></td>
</tr>
<tr>
<td align="center">Each hit of a search in its colors</td>
<td align="center">All pages of a PDF, light by day</td>
</tr>
</table>

<img src="docs/actions.webp" alt="The actions for a picture">

<p align="center"><code>z</code> shows what can be done with a file</p>

## Get started

You need macOS 15 or newer on Apple Silicon, the Xcode Command Line Tools and [Blood 0.0.25](https://blood-lang.org).

```sh
git clone https://github.com/Dima-369/tang && cd tang
tools/build.sh
./tang ~/Downloads
```

Some parts use other programs when they are there: `brew install ripgrep` for the search in files, `tmux` for the agents, `ffmpeg` for videos,
`lc0` and `stockfish` for chess, LibreOffice for the pages of Office files,
`yt-dlp` to save videos of the feeds and their words.

Chess against Maia needs its networks, `maia-1100.pb.gz` to `maia-1900.pb.gz`, in `~/.config/tang/chess/`. Without them Stockfish plays.

Settings are in `~/.config/tang/settings.toml`. `Space H S` opens them with an explanation of each beside it.

For Google Calendar make a client of the type Desktop in the Google Cloud console and run `tools/google-login.py client.json` once. The login is kept
in the keychain.

## Keys

`?` shows all keys of the place where you are, also in dialogs.

| Key | |
|---|---|
| `Enter` / `Esc` | Edit the file in the preview / back to the list |
| `z` | More for the selected file |
| `o` | New file, or with `/` at the end a directory |
| `e` | Size of a file, a directory or all marked ones |
| `2` | One more pane, up to four |
| `=` | The browser |
| `Space N H` | Everything you have copied, in any app. Passwords are left out |
| `Space F` | Your web sites, listed at the left. `⎋` or `O` picks one, `⌘ ⌥ ↓` goes to the next, `⌘ E` edits the list. `A` in the browser adds the open page |
| `Space K` | Chess |
| `I` | Jump to a file by its path |
| `Space T G` / `Space W F` | Find files / lines with all of the words |
| `R` / `S` | Move / copy to the other pane |
| `Space T U` / `Space T P` / `Space T R` | Recent directories / those of zoxide / what tang changed last |
| `Space =` | The directory in a new tab of kitty |
| `Space C` | Git: commit, push, pull |
| `Space T O` | What runs in the background |
| `Space H E` | The last 100 notifications |
| `Space T F` | Feeds: what is new in blogs and on channels of YouTube |
| `Space T C` | Google Calendar: the weeks and the events of the day, to add, edit and delete them |
| `Space Y` | Hacker News with its comments, `B` searches |
| `Space T J` | What you earn, spend, invest and owe, in six buckets. Needs an own server, see `[finance]` in the settings |
| `Space T Y` | Your trips and the days which are left in each country, for the 183 day rule |
| `Space T .` | Your passwords in a KeePass file, with TOTP codes, a password generator and older versions |
| `Space H T` | Wrap long lines or not, in the editor and the changes of the agents |
| `Space W N` | Light or dark |
| `Space H R` | Build tang and restart it when that worked |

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
[tree-sitter](https://tree-sitter.github.io) and its grammars, the cburnett chess pieces, and the names of the openings from Lichess.
