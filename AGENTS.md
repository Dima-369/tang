# tang

A port of Kotlin Explorer (`~/Developer/kotlin-emacs`) to Blood 0.0.28. Look, keys, texts and behavior are copied from there.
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
- A program for the user (git, zip, ffmpeg) is a `Plan` for `App.start_flow` (`src/tools/flow.blood`): it is in the process list, and `After` says what comes next.
- A new file (`o`) is `window/create.blood`: the name is a dialog, the text a page of the editor (`Purpose.NewFile`). What tang makes or changes goes to `has_changed`, for Space T R.
- Videos: `explorer/video.blood` is the state and the layout, `video_run.blood` asks ffprobe and takes the frames on threads.
- The agents app shows one thing beside the sidebar: the terminal of the thread, which is the pinned first tab, or a tab of the project. `State.shown()` says which, `go` switches. The terminal is not in `Desk.tabs`.
- A file in a tab of the agents is a `Doc` of the editor too, so it is saved, compared with the disk and asked about like in the Text Editor. `App.text_in` gives the open one with its place,
  `App.serve_tab` opens it once it is seen, brings it to its line and gives it the changed lines of git (`Vim.changed`). `Doc` input with `in_tab`: Enter does nothing, Escape only leaves. Cmd W is `Ask.CloseText`, which asks when edits would be lost.
- The tab of the terminal is a sign when the thread has one (`tab_sign`), else its short title. Codex adds its status icon and any progress percentage to the title. The stripes of the changes side by side are one picture, `Art.stripes`. Drawing them as lines was too slow.
- Cmd N there is a text with the clipboard: a `Doc` of the editor whose path begins with `note:`. It is never unsaved: `editor/notes.blood` writes it to `~/.config/tang/notes` every second, the agents keep its tab. Cmd W deletes both.
- The icons of the tabs are `tab_icon`, with "dark " before the key of `tang.icons`: what is dark in both modes keeps the bright colors. The sidebar and what is beside it are two cards (`draw_cards`): the one with the keys has an orange frame, the other one is paler, but never the project of the thread in the sidebar. `State.lit` glides between them. The cards keep their size, else tmux would write everything anew. The narrow layout has no gap and no frame. The whole app is dark in both modes, also the files in its tabs: their icons have "dark " before the key. The picked row has a contrasting blue fill in both focuses, but no bold text, which would move the letters on a click. An open file tab of a picked thread has an orange outline. A thread which ends its work is unread (blue dot, kept over a restart) unless its terminal is seen, the app has the keys and tang is in front (`is_seen`). The picked thread stays selected while its changes or file tabs are shown; the project row is selected only when the project itself is picked.
- `Engine.stop` only saves what was loaded. The agents are read when their app is shown for the first time, before that the file must stay as it is.
- F3 sets `agents.goes_to`, `agents/serve.blood` finds the project around it once the threads are loaded.
- Colors of texts: `tang.paint.write` makes every color readable by APCA (`core/src/apca.blood`), for the mode and the ground of its `look`. `INKS` in `core/src/look.blood` has the colors with
  their least contrast, the compiler makes the table. A row or pill behind texts is painted with `tang.paint.ground`: write its texts with the look it returns. A box of any other color (a button, the cursor)
  is `tang.paint.boxed`, which returns a look too, or the look is `look.on(.Box { color })`. Never `paint_text` yourself, `tools/check-colors.sh` looks for it.
- An input is drawn before the next tick. So the window calls `App.take`, which makes the places anew. In a test of a drawn window use it too, not `App.input`.
- The speed of held keys is only in `core/src/scroll.blood` (`SPEED`, `FAST`, `speed`), in points. Pixels of Kotlin Explorer are half as many points.
- PDFs: `explorer/pdf.blood` is the state, `pdf_run.blood` reads the pages with PDFKit on a thread and lets LibreOffice make PDFs of office files
  (kept in `~/.cache/tang/office`). `window/pages.blood` is the page selection (`g`). Ask `has_pages()`, which is also true for an office file, not `is_pdf()`.
- The names of a directory as a text (`z w`): `core/src/names.blood` has what the text means and in which order it is renamed, `window/names.blood` the dialog.
- Notifications are a list (`notes.blood`), `s.say(text, is_error)` adds one, the same text again only stays longer.
- `notices` is the app of Space H E, `App.say` gives it each one, the last 100 stay until the end of tang. What scrolls beside a list is a `tang.scroll.Scroll` (`core/src/scroll.blood`): it glides, and gets faster while c, t, v or m is held.
- Feeds (`feeds`): `model.blood` reads the lines of the settings and RSS and Atom with an own small reader. They are loaded every 3 hours, also while the app is not shown, so `Links.serve` is always called and does nothing without a feed. Of a feed which is new, what is older than 3 days counts as read. Reddit is asked at most every 10 minutes.
- Calendar (`calendar`): `run.blood` has one thread for Google, so that changes arrive in their order. A change is shown at once with an ID of its own and goes back when Google refuses it, meanwhile no year is loaded. Google writes the times in the zone it is asked for, so there is no arithmetic with zones here, only for the end of a series, which is in UTC. `tools/google-login.py` makes the login. Never test with a real calendar, `TANG_NET` leads to a fake one.
- Hacker News (`hackernews`): `model.blood` reads both servers, the comments are a flat list with `below`, so a folded thread is skipped by its number. An answer with an old `run` is dropped. Its texts are laid out with `tang.mail.html` and `tang.mail.layout`, like those of the mails. `Ask.Page` opens a page in the browser app.
- What is filled in by the user is a `tang.form.Form` (`src/form`), the generic dialog: rows with texts, choices, days and checkboxes. An app returns `Ask.Form` and gets it back in `Apps.form_changed` and `Apps.formed` with its `tag`.
  With one red `Button` it is a question, with `is_list` only a list with a search. Do not write another dialog for these.
- The Residence Tracker (`residence`): `trips.blood` counts, `rules.blood` has the countries in the order of `native/flags.png`, `run.blood` shares the file with Kotlin Explorer and never writes over a change of it.
- The finances (`finance`): `calc.blood` and `debts.blood` count in whole cents, `sync.blood` keeps what the server does not have yet, `run.blood` has the thread and the cache `~/.config/tang/finance.json`. The server is real money: test only with an own server on 127.0.0.1 and `TANG_NET`, with made-up data, also in pictures.
- KeePass (`keepass`): `native/keepass.m` reads and writes KDBX 3.1 and 4 and keeps the open database, `native/argon2.c` is the key of version 4. A question and its answer are JSON (`answer_to`).
  What it does not know in the XML stays as it is. A save checks that nobody else changed the file, reads the new one again before it counts, keeps the old one in `keepass-backups` (30) and renames it over the old.
  Never show a password or a code in a notification (they stay in Space H E), never log one. Copy secrets only with `tang.keepass.copy_secret` or `Wish.CopySecret`: concealed for clipboard histories, cleared after 30 seconds. A `Row` of a form with a password is `is_secret`.
  Tests use `test3.kdbx` and `test4.kdbx` (password "tang test"), the app without a window `TANG_KEEPASS_PASSWORD` and `TANG_PASTEBOARD`. Never open the file of the user or ask the keychain for its password. The app is only in one pane and never the previous one.
- Work which takes a while is announced with `App.works(key, title, detail, percent)` and ended with `App.has_done(key)` (`task.blood`). It is a row in the card at the top right, above the notifications. Give `percent` only when it is really known, there is no moving bar for what waits.
- A list which can be searched writes its rows with `tang.paint.write_found`, so that the found words are marked. `tang.pick.List` keeps its `query` for that.
- `tools/readme-pictures.py` makes the pictures of the README from the invented files in `tools/pictures/`. Run it when the look changes.
- Requests to servers go through `tang.net.fetch` (`src/system/net.blood`), on a thread. For tests `TANG_NET=http://127.0.0.1:PORT` sends all of them to a server of this computer.
- Slow work is behind a `tang.worker.Lane` (`src/system/worker.blood`): a queue with its threads. Never start a thread in another way.
- The icons in the menu bar of macOS are in `tray.blood` (`look.menu_bar_icons`, off by default): `tip` says whether one is there, `click` what it does.
- `folders.blood` gets the changes of the directories from macOS (`native/folders.c`). Do not poll for them.
- The preview of a text and the editor share how rows are placed (`editor/vim.blood`), so Enter and Escape move nothing. A test holds that.
- The search in a text is a window above all panes (`draw_window`, `Vim.stage` is the whole window). Then all clicks and the wheel are for it, see `App.searched`.
- A text to read in another app is `State.show_aside` and `aside_input` of the editor, with all its movements and copies. The notifications use it.
- The text input: `editor/vim.blood` (state and movements), `vim_edit`, `vim_search`, `vim_hints`, `vim_keys`, `vim_replace` (Cmd R, the pure part is `core/src/replace.blood`), `vim_menu` (lists over the text), `vim_context` (the menu of a right click),
  `translate` (DeepL on a thread, tests use `TANG_DEEPL_URL`). What it can not do itself is a `Want`, `host.blood` does it.
- The colors: `native/syntax.c` on its own thread, a new language is a file in `native/grammars`, one in `native/tree-sitter/queries`, rules in `syntax_colors.h`
  and a line in `languages` and `language_of`. CSV and TSV have no parser, their columns are counted. Lines in the list of a search are asked for with `listed_parts`.
- The trail of the cursor is `editor/smear.blood`, with the numbers of Kitty or Zed (`cursor_trail` in the settings). It only draws, the cursor itself is always at its place. It is a light veil: a solid one like in Neovide covers the text, the user does not want it.
- Spotify: `core/src/spotify/spotify.blood` (what plays, the AppleScript) and `bridge.blood` (the talk with the extension) are pure, `src/spotify/run.blood`
  has the threads, the socket (`native/spotify.m`, port 5077) and the files in `~/.config/tang/spotify`. `spicetify/tang-bridge.js` is installed with
  `just spotify`, also after a change. For tests: `TANG_OSASCRIPT` and `TANG_SPOTIFY_PORT`. It must work without Kotlin Explorer.
- Every field is a `tang.app.Line`. F3 uses the text editor's normal mode in the same line, never a second dialog. The cursor is painted separately from the text. Cmd A, C, X and V are in `window/field.blood` for all of them: a new field of an app has to be named in `Apps.line` and `Apps.put_line`. Draw it with `write_line`.
- `Z R` crops a picture: `core/src/crop.blood` is the rectangle in pixels of the picture, `window/crop.blood` the keys and the mouse, ImageMagick writes the new file.
- `z v` trims (`window/trim.blood`, `core/src/trim.blood`). `native/video.m` gives single frames from macOS, reads on without jumps while it plays, and asks ffmpeg for what macOS can not read. Only one thread may use it.
- `z d` opens a small window of its own above all apps (`native/drag.m`), files are dragged out of it into another app. It takes no keys and is never opened without the window of tang, so not in tests.
- `NSPasteboard` is one object for the whole program and only for the main thread. The history looks from its own queue, so it has a `PasteboardRef` of its own. Two threads with the same one end the program.
- The clipboard history (`native/clips.m`, `system/clips.blood`, `core/src/clips.blood`) skips what password managers mark as concealed, before it reads the text. A secret which tang copies itself has to be marked the same way. Tests use another pasteboard with `TANG_PASTEBOARD`, never the one of the user, and end before Enter, which copies to the real one.
- `Space H T` switches the wrapping: in the editor `Vim.wraps` with `Vim.left` hidden at the left, so an x of a row is minus `left` on the screen; in the agents app `State.wraps`, where `Tab.top`, `tall` and `line_of` know the rows of the lines (`agents/wrap.blood`). A line is not a row there.
- Each text which is drawn begins at a whole pixel. So a row must not be split at the cursor, else the letters behind it move a bit with each step: `draw_block` draws the same row again in another color and shows only the place of the cursor. The letters are kerned and `-kern` of `font_features` does nothing, so `Face.kern` has the pairs, which `learn_text` measures when they are first on the screen. Every loop over widths has to add it, else the cursor drifts away from the letters.
- What is painted after a child group (`cut`, `picture`) is not seen, so paint first and then the pictures.
- The browser: `browser/browser.blood` is pure (tabs, keys, history), `run.blood` has the pages, `native/web.m` the views of WebKit and `native/web/page.js`
- Space F is its own app (`Program.Sites`) with a second `tang.browser.State` (`is_sites`, `browser/site_app.blood`): one tab per site, ended five minutes after it was left. `Pages` serves both states, their pages can be seen beside each other. The zoom, the dark mode and the history go through `share`. The logos are in `browser/tiles.blood`.
- A site of Space F with a `login` has cookies of its own (`store_of` in `native/web.m`). The store follows from the name, so another way to make it would log everybody out. Tabs opened from such a page keep its login.
- The size of the window is `w.vp()`. `w.draft.vp()` is that of the last drawing and stays wrong after the start.
  what runs in every page in its own world (hints, scrolling). A page is a view between the picture of the window and Blood's own view for overlays: only
  what is drawn with `overlay: true` (`over_all`, `above`, the notifications) is above it, all else is behind it. `App.is_covered` says when the mouse is
  not for the page. Only the insert mode gives a page the keyboard. The tabs and the history are in `~/.config/tang/browser.json`. Never log in, send or buy anything there for a test.
- The mail app is split the same way: `mail` (state and input), `keys`, `sheet`, `ask`, `letter`, `folders`.

## An app beside the files

Each app says in one place what it is: `pub fn app() -> tang.frame.Entry` in its own folder, with its name, key, texts, `keys`, `draw`, `input`
(returns `Ask`s), `tick`, `rest` and, when it needs them, `takes_text`, `leader`, `question`, `is_private` and others. `ALL` in `src/window/frame.blood`
lists the apps. The help, the keys of Space, the session and the panes are made from it, so there is no other list to change.
Its I/O is a part of its own beside it (`chess/serve`, `mail/run`, `agents/serve`): a field of `Services`, with one call in `Services.serve`.

- Rows of different heights: `tang.scroll.Rows` knows where each one is, which are seen and which one is below the mouse. No app counts that itself. `land` ends inside the list without gliding, and Hacker News goes back to where its list was.
- A secret text is marked itself: `is_secret` of `open_text` and `open_copy`, `Ask.CopySecret` for a copy. Then it is never in a history, in a search
  which is kept, or sent to DeepL, whichever app it came from.
- No app writes its name at the top. Its area begins at the upper edge, only the editor has a line above it. Agents shows the project and thread above the tabs when there is another pane or its area is narrower than 900 points (`draw_names`), a click on the project there opens the sidebar, and a click on a thread, tab or open project in it gives the keys to what is beside it. In this layout its sidebar covers the terminal while it has the keys.
- A dialog above another one makes that one darker: `over_all` and `shaded` do it. The lower one stays seen.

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
