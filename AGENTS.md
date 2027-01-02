# tang

A port of Kotlin Explorer (`~/Developer/kotlin-emacs`) to Blood 0.0.30. Look, keys, texts and behavior are copied from there.
Read the Kotlin code of a feature first. Never read or change its `CustomSettings.kt`, never restart that app.

## Rules

- Plain names, short sentences in comments, comments only for what the code does not say. No dead code, no unused options.
- `src/window/app.blood` and all states are pure: no I/O. The system is reached in `src/main.blood`, `serve`, or on a thread.
- The main loop must never wait: files over 1 MB, network, processes and anything over 4 ms belong on a thread or a native queue.
- An idle app needs no CPU: `rest()` is long when nothing moves, and `tick` is only true when something changed.
- Passwords and keys come from `tang.settings`, never into the repository, a log, a notification, a test or a picture.
- The accounts are the real ones: tests never send, delete, mark as read or log in anywhere. Use a fake server or a file.
- After each change: `just lint` (`blood check` and `blood lint`) and `just test`, then `just build`. `silent_catch` is allowed in `blood-lint.json`:
  a file which is missing is often no failure. Say it where the user would miss something.
- What has to survive a restart belongs in `src/window/session.blood`, except agents and chess, which keep their own files. Never restart the app of the user.
- Work directly in `~/Developer/tang`. Never create a separate worktree or delegate to another agent.
- Finish `just build` after the last change, before handing back to the user. Space H R reloads the ready build from `~/Developer/tang`.
- Try it in the real app without a window, see `src/system/script.blood`. Use another home, so the history of the user stays:
  `HOME=/some/test/home ./tang --headless-daemon --script FILE DIR`, then look at the pictures.
  `--headless-daemon` locks itself in (`fx_lock_in`): only that home and the folders for temporary files can be written, so a wrong key trashes nothing of the user. Never weaken it.
- `src/window/random_tests.blood` presses thousands of random keys in every app and draws after each. A new app needs a line there and some content in `filled`.
- `text[a..b]` ends the program inside of a letter like ü. For what someone types or a server sends use `tang.cut.part`.
- After a crash `tools/run.sh` starts tang again with `--crashed FILE`, see `src/system/crash.blood`.

## Folders

Each app has a folder in `src`: `explorer`, `editor`, `mail`, `agents`, `chess`, `sound`, `spotify`, `processes`, `browser`, `notices`, `residence`, `hackernews`, `feeds`, `calendar`, `finance`, `keepass`, and `form` for all of them. `tools` runs programs for the user. `window` has the panes, the dialogs, the keys of all apps and
`frame`, `pictures` what is decoded and kept on the GPU, `settings` the file of the user, `system` all else from macOS (threads, shell, menu bar, saving).
`core/src` has the same folders for what needs neither a window nor C. A file is named without its folder: `tang.mail.post` is `src/mail/post.blood`,
its tests are beside it.

## Where what is

- `window/app.blood` has the state and the input of the window. Its parts are `panes`, `explorers` (which files are seen where), `mouse`, `dialogs`, `transfer`,
  `hunt` (the searches), `help`, `keys` and `sound/player`. All are the namespace `tang.app`.
- The file explorer is `tang.explorer`, `App.apps.files`: `list` (`Files` and `Explorer`), `explorer` (its state and input), `keys`, `do` and `mouse`. It does not
  know the window. What it wants is an `Ask` like those of the other apps, after a call from the window `s.do_files()` does them.
- A dialog is a `Layer` (`layer.blood`) with its own field, list and preview. `s.open(...)` puts it above the one which is open, `s.close()` takes only
  that one away, `s.close_all()` all. Answers which come later find their layer by an ID, never by "the open one".
- There are several file explorers, each an `Explorer` with an ID in `apps.files.all`. A pane or a tab of the agents (Cmd O) only shows one.
  Get it with `s.apps.files.all[s.shown(i)]`. Ask `has_files(i)` whether a pane shows files, `in_file_list()` whether they have the keys and `files_rect(i)`
  where they are, never `program == .Files`.
- The keys below a dialog are only those which nobody would guess. Enter to take, Escape to dismiss are never written there, the user knows them.
- In each dialog `?` opens its keys and `j` copies its text, both from `dialog_help.blood`. A small box is only its `message_box`.
  In a dialog with a field letters are typed: a new one has to be named in `has_field`, which has no default on purpose.
- A file in a tab of the agents is a `Doc` of the editor too: saving, comparing with the disk and asking are not written twice.
- The agents app is dark in both modes, also the files in its tabs (their icon keys begin with "dark "). Its cards never change their size with the focus, else tmux writes everything anew. No bold text for what is picked, it moves the letters.
- `Engine.stop` only saves what was loaded. The agents are read when their app is shown for the first time, before that the file must stay as it is.
- A changed picture is one high line of the changes (`agents/pictures.blood`), old and new beside each other. git writes the old one into `~/.config/tang/changed-pictures`, which is emptied at the start.
- The functions below the head of a changed file (`core/src/agents/functions.blood`, `agents/chips.blood`) come from `fx_syntax_outline`, on the thread which asks git. The old text is made from the new one and the rows of the diff. A new language is a line in `functions.language`; without one Space T I lists the file itself.
- Calendar: Google writes the times in the zone it is asked for, so there is no arithmetic with zones. Never test with a real calendar, `TANG_NET` leads to a fake one.
- The Residence Tracker shares its file with Kotlin Explorer and never writes over a change of it.
- Reddit is asked at most every 10 minutes.
- Colors of texts: `tang.paint.write` makes every color readable by APCA (`core/src/apca.blood`), for the mode and the ground of its `look`. `INKS` in `core/src/look.blood` has the colors with
  their least contrast, the compiler makes the table. A row or pill behind texts is painted with `tang.paint.ground`: write its texts with the look it returns. A box of any other color (a button, the cursor)
  is `tang.paint.boxed`, which returns a look too, or the look is `look.on(.Box { color })`. Never `paint_text` yourself, `tools/check-colors.sh` looks for it.
- An input is drawn before the next tick. So the window calls `App.take`, which makes the places anew. In a test of a drawn window use it too, not `App.input`.
- What is filled in by the user is a `tang.form.Form` (`src/form`), the generic dialog: rows with texts, choices, days and checkboxes. An app returns `Ask.Form` and gets it back in `Apps.form_changed` and `Apps.formed` with its `tag`.
  With one red `Button` it is a question, with `is_list` only a list with a search. Do not write another dialog for these.
- The finances (`finance`): `calc.blood` and `debts.blood` count in whole cents, `sync.blood` keeps what the server does not have yet, `run.blood` has the thread and the cache `~/.config/tang/finance.json`. The server is real money: test only with an own server on 127.0.0.1 and `TANG_NET`, with made-up data, also in pictures.
- KeePass (`keepass`): `native/keepass.m` reads and writes KDBX 3.1 and 4 and keeps the open database, `native/argon2.c` is the key of version 4. A question and its answer are JSON (`answer_to`).
  What it does not know in the XML stays as it is. A save checks that nobody else changed the file, reads the new one again before it counts, keeps the old one in `keepass-backups` (30) and renames it over the old.
  Never show a password or a code in a notification (they stay in Space H E), never log one. Copy secrets only with `tang.keepass.copy_secret` or `Wish.CopySecret`: concealed for clipboard histories, cleared after 30 seconds. A `Row` of a form with a password is `is_secret`.
  Tests use `test3.kdbx` and `test4.kdbx` (password "tang test"), the app without a window `TANG_KEEPASS_PASSWORD` and `TANG_PASTEBOARD`. Never open the file of the user or ask the keychain for its password. The app is only in one pane and never the previous one.
- `./tang --show FILE` (`system/show.blood`) lets the running tang show a file or directory in a new pane, the keys stay where they are. It fails with a text when there are four panes or tang does not run. Show pictures to the user with it, never with `open`.
- Work which takes a while is announced with `App.works(key, title, detail, percent)` and ended with `App.finish(key, text)`, or `App.has_done(key)` when there is nothing to say (`task.blood`).
  The title says what is true now: "Copying 3 items", then "Copied 3 items" or "Failed to copy 3 items", never the old title with a result below. Names and paths are in the second line. It is a row in the card at the top right, above the notifications. Give `percent` only when it is really known, there is no moving bar for what waits.
- The cards at the top right (`paint_notes.blood`) have the same colors in both modes, because they are above dark and light apps: a gradient while something works, red for an error, else white with a dark rim. Space H N shows all kinds.
- A list which can be searched writes its rows with `tang.paint.write_found`, so that the found words are marked. `tang.pick.List` keeps its `query` for that.
- `tools/readme-pictures.py` makes the pictures of the README from the invented files in `tools/pictures/`. Run it when the look changes.
- Requests to servers go through `tang.net.fetch` (`src/system/net.blood`), on a thread. For tests `TANG_NET=http://127.0.0.1:PORT` sends all of them to a server of this computer.
- Slow work is behind a `tang.worker.Lane` (`src/system/worker.blood`): a queue with its threads. Never start a thread in another way.
- File undo and redo (f and F) reverse completed steps on the transfer queue. The history is in `~/.config/tang/undo`. Headless tests use the test home for the trash.
- The transfer dialog checks the target on a worker before and after a choice. The transfer queue checks an approved target again before replacing it.
- Z Y compares files on its own native queue. The results have their own marks. Before trashing any copy, the transfer queue checks every file in its group. Use `python3 tools/test-twins.py` for the headless test.
- The sort by size (Z S) counts directories (`native/sizes.c`, `explorer/sizes.blood`, `core/src/sizes.blood`) only after that key or Z Shift S, never because someone goes to a directory. What was counted is kept in `~/.config/tang/sizes`.
- `folders.blood` gets the changes of the directories from macOS (`native/folders.c`). Do not poll for them.
- The text input is `editor/vim*.blood`. What it can not do itself is a `Want`, `host.blood` does it. DeepL in tests: `TANG_DEEPL_URL`.
- The colors: `native/syntax.c` on its own thread, a new language is a file in `native/grammars`, one in `native/tree-sitter/queries`, rules in `syntax_colors.h`
  and a line in `languages` and `language_of`. CSV and TSV have no parser, their columns are counted. Lines in the list of a search are asked for with `listed_parts`.
- Spotify: `just spotify` after a change of `spicetify/tang-bridge.js`. Tests: `TANG_OSASCRIPT` and `TANG_SPOTIFY_PORT`. It must work without Kotlin Explorer.
- Every field is a `tang.app.Line`. F3 uses the text editor's normal mode in the same line, never a second dialog. Cmd Escape becomes F3 in `App.input`, for keyboards without it. The cursor is painted separately from the text. Cmd A, C, X and V are in `window/field.blood` for all of them: a new field of an app has to be named in `Apps.line` and `Apps.put_line`. Draw it with `write_line`.
- `native/video.m` may only be used by one thread.
- `NSPasteboard` is one object for the whole program and only for the main thread. The history looks from its own queue, so it has a `PasteboardRef` of its own. Two threads with the same one end the program.
- The clipboard history (`native/clips.m`, `system/clips.blood`, `core/src/clips.blood`) skips what password managers mark as concealed, before it reads the text. A secret which tang copies itself has to be marked the same way. Tests use another pasteboard with `TANG_PASTEBOARD`, never the one of the user, and end before Enter, which copies to the real one.
- Each text which is drawn begins at a whole pixel. So a row must not be split at the cursor, else the letters behind it move a bit with each step: `draw_block` draws the same row again in another color and shows only the place of the cursor. The letters are kerned and `-kern` of `font_features` does nothing, so `Face.kern` has the pairs, which `learn_text` measures when they are first on the screen. Every loop over widths has to add it, else the cursor drifts away from the letters.
- What is painted after a child group (`cut`, `picture`) is not seen, so paint first and then the pictures.
- The browser: a page is a view between the picture of the window and Blood's own view for overlays, so only what is drawn with `overlay: true`
  (`over_all`, `above`, the notifications) is above it. `App.is_covered` says when the mouse is not for the page. Never log in, send or buy anything there for a test.
- An email in the mail app is a page too (`browser/letter.blood`, `mail/page.blood`): no scripts of its own, no cookies, no files, links go out. Keep it so, everybody can send one. Pages are not in the pictures of `--headless-daemon`.
- Telegram (Space T C) uses one sender daemon from `[telegram].directory`. It owns the existing Telethon session. `python3 tools/test-telegram.py --shots /tmp/telegram-shots` exercises the app with a fake daemon and a separate home. Tests never start the real daemon.
  It has two cards and only two places for the keys: `in_chat` or not. On the right the messages (`history`, `page.blood`) and what is written (`composer`) are two texts of the text input, the cursor goes from one into the other.
  What is no text there (names, days, quotes, pictures) are empty lines, a `Block`, which are painted over and jumped over. Going through the chats marks nothing as read, only the right side does (`reads`).
- Space F is a second `tang.browser.State` (`is_sites`), `Pages` serves both.
- A site of Space F with a `login` has cookies of its own (`store_of` in `native/web.m`). The store follows from the name, so another way to make it would log everybody out. Tabs opened from such a page keep its login.
- The size of the window is `w.vp()`. `w.draft.vp()` is that of the last drawing and stays wrong after the start.
  what runs in every page in its own world (hints, scrolling). A page is a view between the picture of the window and Blood's own view for overlays: only
  what is drawn with `overlay: true` (`over_all`, `above`, the notifications) is above it, all else is behind it. `App.is_covered` says when the mouse is
  not for the page. Insert mode gives a page the keyboard. In normal mode Enter goes to its focused element. The tabs and the history are in `~/.config/tang/browser.json`. Never log in, send or buy anything there for a test.

## An app beside the files

Each app says in one place what it is: `pub fn app() -> tang.frame.Entry` in its own folder, with its name, key, texts, `keys`, `draw`, `input`
(returns `Ask`s), `tick`, `rest` and, when it needs them, `takes_text`, `leader`, `question`, `is_private` and others. `ALL` in `src/window/frame.blood`
lists the apps. The help, the keys of Space, the session and the panes are made from it, so there is no other list to change.
Its I/O is a part of its own beside it (`chess/serve`, `mail/run`, `agents/serve`): a field of `Services`, with one call in `Services.serve`.

- A secret text is marked itself: `is_secret` of `open_text` and `open_copy`, `Ask.CopySecret` for a copy. Then it is never in a history, in a search
  which is kept, or sent to DeepL, whichever app it came from.
- An app which is only in one pane sets `is_single: true` in its `Entry`; whoever switches to it gets its pane. `is_private` only means that Space E never goes back to it.
- Panes beside each other are cards with a gap (`pane_rect`, `has_cards`). The frame of the active one is blue, orange where the keys go to a program before tang (`is_orange`).
- No app writes its name at the top. Its area begins at the upper edge, only the editor has a line above it. Agents has a narrow layout (another pane or below 900 points), there the sidebar covers the terminal.

## The main loop

`src/services.blood` has all what works beside the window in one struct: `Services.start`, `serve` and `stop`. A new part gets a field there and a line in
each. `System` is the one name for what `main` provides. Low functions still name only what they need, so that their signature says what they touch.

`run` in `main.blood` only calls the parts in their order. A part has `start`, `serve` (in every round, never waits, true when something has to be
drawn), `rest` (so many ms it can wait, `tang.app.LONG` when it needs nothing) and `stop`. A new part goes into the list of the rests, there is no other
place which decides how long the window sleeps. The parts of the window: `pictures`, `shell`, `explorer/run` (lists, previews, moving), `sound/run`,
`keep` (what is saved), `settings` (`Live`), `folders`, `finder`, `spotify/run`, `tray` and `editor/host`.

## Blood

`~/.blood/bin/blood guide` has topics (`std`, `style`, `ui`, `ffi`, `packages`). What costs time:

- `let` can be changed. A `mut` parameter needs `mut x` in the call, a consumed one `move x`. Read parameters can not be moved, `.clone()` them.
- No type aliases. A closure in `let` captures nothing, use a `fn`. A closure in parentheses needs its result: `{ (a: T, b: T) -> std.Ordering => ... }`.
- The type of a closure parameter is `body: (mut ui.View<tang.app.Msg>) -> ()`.
- `priv` is only this file, nothing is the package, `pub` is all. Fields too.
- `x is .Some(y)` binds only in the `if`. `let .Some(y) = x else { return }`. No `&&` after a binding in `is`.
- `try f()` gives a `Result`, `f()?` goes on, `f() catch { _ => other }` handles.
- `.None` in an `if` needs its type: `Option<T>.None`. Floats in tuples need `f32`: `(0.0f32, 1.0f32)`.
- Effects are in the signature: `needs { std.sys.Fs, tang.mac.Mac }`. The compiler names the missing ones.
- `str` is bytes in UTF-8: `text[a..b]`, `.byte(i)`, `std.text.is_char_boundary`. `Vec<str>` is joined with `std.text.join`.
- Only one definition at a time is refused with a clear message, so check often.

## Drawing

- Write the colors of the dark mode, `look` makes the light ones of them (`core/src/look.blood`), so give it to all which draws.
  White on a colored box is `tang.look.ON`, `fill_exact` is the same in both modes.
- Tailwind colors, consts in `src/window/paint.blood` with `fill`, `write`, `frame`, `cut`, `picture`, `draw_field`, `draw_key`, `draw_foot`, `draw_bar`, `over_all`.
- In one group all paints come before all children (`cut`, `picture`), else they are not seen. Texts are above, pictures above rects.
- Blood draws letters thicker or thinner by the brightness of the nearest box with a `bg`. So a dialog is in `shaded`, and what is dark in the
  light mode is in `cut_on` with its color. Else its texts are too thin.
- `cut` clips and has its own 0, 0. Keys of children are unique in the window.
- No gradients and no curves: draw them natively as a picture (`fx_drawing`, `fx_svg` in `native/`). Icons are Lucide shapes in `src/pictures/icons.blood`, the logos of the languages are in `logos.blood` (Simple Icons).
- All texts are proportional, also code, keys, paths and numbers. Only terminals are mono.
- What belongs to a dialog but is drawn by itself needs `tang.paint.above`, else it is behind the dialog.
- `ui.Font { size_pt, face, align }` with `ui.FACE_MONO`, `FACE_BOLD`, `FACE_SEMIBOLD`. Names are 14 pt, texts 13, code 11.5.
- Text is measured in `main.blood` with `sh.measure_text`, not while drawing. Mono text needs only one width.
- At most 200 thumbnails are on the GPU. Blood takes 1024 pictures, before 0.0.27 it were 256.
- Movements glide: `x += (to - x) * (1 - exp(-18 * min(dt, 0.02)))`.
- Lists in the settings are lines in a text between ''' (`sites`, `core/src/browser/sites.blood`), one space between the parts, never aligned, checked line by line with their line in the file. No repeated `[[table]]` for new ones.
- Settings: a new key is one `Field` in `src/settings/docs.blood` with its type, default, limits and text. The check of the file and the explanation beside it (Space H S) both come from there. It is read through `Reader` in `src/settings/settings.blood`. A wrong type, a value out of range or an unknown key is an error with its line, then the last good settings stay. A message never holds a value, it could be a password.
- Each app is drawn in its own group (`group$i` in `paint.draw`), its paints would be lost behind the icons of the bar otherwise.
- Keys are tables of `tang.keys.Key` (`core/src/keys.blood`): the key, its text for the help and what it does as an enum of the app, `match` over it has the code. Never compare a key by hand when a table can have it, and never write a help text elsewhere. `src/window/keys.blood` has those of the window and after Space.
- What needs neither the window nor C belongs into `core`, its tests are kept and take no time.
- A list to pick from is a `tang.pick.List` (`core/src/pick.blood`), drawn with `tang.paint.draw_rows`, in an app with `tang.pick_view` which also has the question with its button and the mouse. All movements of lists use `tang.pick.glide`.
