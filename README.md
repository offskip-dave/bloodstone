# Bloodstone

Local-first Markdown vault in Blood 0.0.25, with an Obsidian-style shell for desktop and the browser.

## Desktop (Linux)

```sh
export PATH="$HOME/.blood/bin:$PATH"
scripts/with-wgpu blood build desktop -o desktop/bloodstone
scripts/with-wgpu desktop/bloodstone sample-vault
```

Pass a vault folder, or omit the path to use the last vault or the sample vault. The file tree groups notes by folder. **New** and **New folder** create Untitled items in the selected folder. **Rename** shows the name field.

Open **Settings** from the gear at the bottom of the left ribbon, the command palette, or Ctrl+,. If the ribbon is hidden, the gear moves to the sidebar footer. Settings cover the color scheme, accent dots, font size, ribbon and pane visibility, editor defaults, file behavior, hotkeys, and language.

The language dropdown switches the interface among English, Japanese, Spanish, French, German, and Simplified Chinese. Desktop settings persist under `~/.config/bloodstone/settings`. The browser stores them in `localStorage` under `bloodstone.settings`.

**Dictate** uses the browser speech recognizer and inserts the transcript into the open note. On desktop this opens a local Chromium helper. **History** (Ctrl+Shift+H) steps through saved versions and can restore one. **Export** writes the open note as Markdown, HTML, PDF, or Word. Desktop history lives under `.bloodstone/history` in the vault. The browser keeps it in `localStorage`. Desktop export uses a save dialog. The browser downloads the file.

Settings **Hotkeys** chooses the VS Code keymap or Vim modal editing. VS Code shortcuts are the default. The command palette also offers **Keymap: VS Code** and **Keymap: Vim**. The choice is saved with the other settings. Vim keeps the Ctrl shortcuts and adds Normal, Insert, and Command modes in the source view. Choosing Vim while a note is open switches that note to source view.

Reading view shows Markdown images and `mermaid` fences as source text. PDF export uses Helvetica, so characters outside Latin-1 are written as `?`. HTML and Word keep Unicode.

## Browser

```sh
blood build web --target wasm32-unknown-unknown --emit cdylib -o web/surface.wasm
cp web/surface.wasm web/js/surface.wasm
python3 -m http.server -d web 8080
```

Open `http://127.0.0.1:8080`. The sample vault loads in memory. **Import Markdown folder** replaces it with `.md` files from a local folder. The page loads `web/js/surface.wasm`, so copy the build output there after each Wasm build.

## Shortcuts

VS Code shortcuts are the default. Switch to Vim in Settings, Hotkeys. On Linux and in the browser, the modifier is Ctrl. In the browser, Cmd works for the same shortcuts. On macOS, use Cmd.

| Action | Shortcut |
| --- | --- |
| Save | Ctrl+S |
| Toggle reading view | Ctrl+Shift+V |
| Quick switcher | Ctrl+P or Ctrl+O |
| Command palette | Ctrl+Shift+P or F1 |
| Search | Ctrl+F or Ctrl+Shift+F |
| Toggle split | Ctrl+\ |
| Toggle file explorer | Ctrl+B |
| Toggle backlinks | Ctrl+Alt+B |
| Close tab | Ctrl+W |
| New note | Ctrl+N |
| Next tab | Ctrl+Tab |
| Previous tab | Ctrl+Shift+Tab |
| Open settings | Ctrl+, |
| History | Ctrl+Shift+H |
| Close overlay | Escape |

### Vim

The status bar shows READING, NORMAL, INSERT, or COMMAND. Normal mode keeps the Ctrl shortcuts above.

| Action | Keys |
| --- | --- |
| Move cursor | `h` `j` `k` `l`, arrow keys, `0`, `$` |
| First or last line | `gg`, `G` |
| Insert | `i`, `a`, `A`, `I` |
| Open a line | `o` below, `O` above |
| Delete a character or line | `x`, `dd` |
| Yank and paste a line | `yy`, `p` |
| Search | `/` |
| Undo | `u` |
| Save, close, or both | `:w`, `:q`, `:wq` |

Escape leaves Insert or Command mode and returns to Normal mode. From Normal mode, Escape closes an overlay.

## Tests

```sh
blood test vault
blood test app
blood check
blood lint
```
