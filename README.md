<img src="native/icon.png" width="128" alt="">

# tang

A prototype of a file explorer in [Blood](https://blood-lang.org) with the keys of Kotlin Explorer,
for big pictures. macOS only.

```sh
just build        # or tools/build.sh
dekit             # starts it as the task `run`, or tools/run.sh without dekit
./tang ~/Downloads
```

`Space H R` compiles the code in the background and restarts the app only when it compiles, else it shows the errors. That needs
a start by `dekit` or `tools/run.sh`. Panes, places, searches, marks, cursors, the mail and a mail which is not sent yet are kept in
`~/.config/tang/session.json`, so the app goes on where it was. A start with a path only shows that path.

`?` shows all keys. `--times` prints at the end how long the frames took while a key was held.

Up to four panes: `2` opens the next one, right, bottom right, bottom left. The window has no frame, `4` puts it over
the left half of the screen and back. Below the panes is a line with the sound which plays, chess, the help and the moon.

It is light by day and dark from sunset to sunrise in Madrid (`[look]` in the settings), `Space W N` switches until the sun does.

`I` jumps to a file by its path, `Space T G` finds files below the directory and `Space W F` lines with all of the words, both with ripgrep (`brew install ripgrep`). There `⌘ E` leaves one extension, `⌘ F` the files with a name, `⌘ T` jumps to a file with matches and `⌃ C` has the last searches.

`Z` has more for the selected file: `W` shows all names of the directory as a text, which renames the files and moves the ones with an empty line to the trash. `X` makes a ZIP, `H` copies the hash, and pictures, sounds and PDFs have keys of their own. `Space C` commits and pushes, pulls or pushes, `Space T O` lists all what runs or ran in the background. In each dialog `?` shows its keys and `J` copies its text.
`R` and `S` move and copy to the directory of the other pane, `Space U` has the last used paths. Replaced files go to the trash.
Settings are in `~/.config/tang/settings.toml` (`Space H S`, with all settings explained beside it), never in this repository. It can be a link, like into private dotfiles. The history is beside it.

Enter plays a sound (MP3, M4A, WAV, FLAC, OGG, Opus), Space - opens the player.

The trackpad scrolls the list and texts and zooms a picture. The list then stays where it is until a key moves the selection.
The scrollbars can be dragged, or clicked beside the thumb.

## Tests

`just test` tests the state, `just lint` checks and lints, `just` lists all. The tests are for the state, the drawing and the pictures. The real app can also run without a window, with real
drawing on the GPU: `src/system/script.blood` has the words of a script.

```sh
echo 't ret wait shot:/tmp/a.png wheel:100,300,400 wait shot:/tmp/b.png' > /tmp/try
./tang --headless-daemon --script /tmp/try ~/Downloads
```

## How it works

- `src/window/app.blood` is the state and what each key does to it, without any I/O. It asks in `wishes`, which `src/main.blood` fulfils with the parts beside it.
- `src/pictures/photo.blood` decodes on four threads: the selected picture, its neighbours, and two for thumbnails.
  JPEG, PNG, WebP, GIF and BMP are decoded by Blood, everything else (HEIC, PDF, video, Office) by macOS over `native/mac.m`.
- A picture is read as large as it is on the screen. Zooming in reads it twice, four times ... as large, up to all its pixels.
- `src/sound/sound.blood` and `native/sound.m`: macOS reads and plays the sounds, on a queue of its own.
- `src/pictures/icons.blood` has the icons of the files, from [Lucide](https://lucide.dev) (`LICENSE-lucide`), `logos.blood` the logos of the languages from [Simple Icons](https://simpleicons.org) (CC0).
- `src/pictures/shelf.blood` keeps the textures and releases the ones not used for longest.
- The Chess App (Space k) plays with Maia, `brew install lc0`, and Stockfish judges, `brew install stockfish`. The networks of Maia are
  `maia-1100.pb.gz` to `maia-1900.pb.gz` in `~/.config/tang/chess/`, else in the cache of Kotlin Explorer. Without them Stockfish plays.
  `core/src/chess/rules.blood` has the rules, `reasons` the explanations, `engine` speaks UCI, `src/chess/chess.blood` is the state, and
  `serve` with `native/chess.m` runs both engines, which end a minute after the app was shown last. The pieces are the
  cburnett set and the names of the openings are from Lichess (`LICENSE-cburnett`).
- `src/editor/vim.blood` is a text with the keys of the vim input of Kotlin Explorer, `src/editor/editor.blood` the files which are
  edited. A text is in chunks and only the rows on the screen are wrapped and colored, so its size does not matter.
  `src/editor/disk.blood` reads and writes in a thread, `native/syntax.c` colors with tree-sitter in another one.
- The terminal is `ui.terminal` of Blood with the login shell.

## Missing

New files (O), playing video,
color profiles for the pictures which Blood decodes, and all other apps of Kotlin Explorer.

## License

MIT, see `LICENSE`.
