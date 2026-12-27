# Bloodstone

Local-first Markdown vault in Blood 0.0.25, with an Obsidian-style shell for desktop and the browser.

## Desktop (Linux)

```sh
export PATH="$HOME/.blood/bin:$PATH"
scripts/with-wgpu blood build desktop -o desktop/bloodstone
scripts/with-wgpu desktop/bloodstone sample-vault
```

Pass a vault folder, or omit the path to use the last vault / sample vault. The file tree groups notes by folder. **New** and **New folder** create Untitled items in the selected folder; **Rename** shows the name field.

## Browser

```sh
blood build web --target wasm32-unknown-unknown --emit cdylib -o web/surface.wasm
python3 -m http.server -d web 8080
```

Open `http://127.0.0.1:8080`. The sample vault loads in memory; **Import Markdown folder** replaces it with `.md` files from a local folder.

## Tests

```sh
blood test vault
blood test app
blood check
blood lint
```
