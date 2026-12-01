CGInventoryUI

A custom, red "grunge" skin for the DayZ inventory screen (PC). It restyles the Vicinity, Equipment and Hands panels, adds custom title bars, and tints the container section bars. Built to be easy to re-skin for your own server.

> Screenshot: add one here, e.g. `docs/screenshot.png` then `![Inventory](docs/screenshot.png)`

- Steam Workshop: https://steamcommunity.com/sharedfiles/filedetails/?id=3848591374
- GitHub: https://github.com/CALLUMGAMES/dayz-open-source-code
- Author: CALLUMGAMES (CGDEV): ([Steam profile](https://steamcommunity.com/profiles/76561198372933790/))
- Discord (support and permissions):CG MODS OFFICIAL, https://discord.gg/kjAj8R6fTH


 Using the Workshop version

Players: subscribe to the Workshop item. It downloads automatically when you join a server that uses it.

Server owners: this is a *client-side UI mod that must also be loaded by the server* so mod lists match.

1. Add the Workshop ID to your host's mod list (Nitrado, G-Portal, GatzGameHosting, PingPlayers and similar all have a mods/Workshop setting), or add it to `-mod=` if you run your own server.
2. Make sure the mod's `.bikey` is in your server's `keys` folder (Workshop downloads include it).
3. Restart the server.

Please read the [credit requirements](#licence-and-credit) before putting it in a mod pack.

 Compatibility

- PC only. Console layouts are left as vanilla.
- It overrides `SetLayoutName()` on these vanilla classes: `Inventory`, `LeftArea`, `RightArea`, `HandsArea`, `Container`, `VicinitySlotsContainer`, `AttachmentCategoriesSlotsContainer`, `HandsPreview`, `ClosableHeader`. Other mods that re-skin the inventory by changing the same classes may conflict. Load order decides the winner.
- One layout is used for narrow, medium and wide screens. It is sized for 16:9 and scales proportionally.

 Known limitations

- The Vicinity strip, the Equipment icon strip and, in some states, the Hands body can still show the vanilla grey fill. The shared container style ignores colour changes in some cases. Pull requests welcome.
- The panel art is built for 1920x1080 and scaled for other resolutions.



 Customising it for your server

 What you need

- DayZ Tools (Steam, free), with the game data extracted to the `P:` drive
- A text editor
- Your own artwork (this repository does **not** include the artwork used in the Workshop release, see [docs/TEXTURES.md](docs/TEXTURES.md))

 What each file does

| File | What it controls |
|---|---|
| `config.cpp` | Registers the mod and its script folder |
| `scripts/5_Mission/InventoryMenuCG.c` | Redirects each vanilla inventory class to a layout in this mod |
| `gui/layouts/cg_inventory.layout` | Main frame: panel positions, hides the vanilla vignette and grey side layers, Hands title bar |
| `gui/layouts/left_area.layout` | Vicinity panel, including its title bar image |
| `gui/layouts/right_area.layout` | Equipment panel, including its title bar image |
| `gui/layouts/hands_area.layout` | Wrapper behind the Hands items |
| `gui/layouts/hands_preview.layout` | Hands body fill when your hands are empty |
| `gui/layouts/container.layout` | Shared container root (fill behind the strips) |
| `gui/layouts/closable_header.layout` | Section bars such as T-SHIRT, PANTS, BACKPACK |
| `gui/textures/*.paa` | Title bar textures (you supply these) |

Colours in the layouts are `R G B A` values from 0 to 1. For example `0.18 0.01 0.01 0.7` is a dark, translucent red.

 Renaming the mod (do this first)

The folder name is the addon prefix, and it appears in several places. If you rename `CGInventoryUI` to `MyServerUI`, change it in all of these:

- `config.cpp`: class names, `dir`, and the script path in `files[]`
- `scripts/5_Mission/InventoryMenuCG.c`: every `m_LayoutName = "CGInventoryUI/..."` path
- `left_area.layout`, `right_area.layout`, `cg_inventory.layout`: the `imageTexture` paths

Keep the credits in the source headers (see the licence).

 Packing

1. Put your three title textures in `gui/textures/` (see [docs/TEXTURES.md](docs/TEXTURES.md)).
2. Open DayZ Tools > Addon Builder.
3. Source directory: the `CGInventoryUI` mod folder. Set **Addon prefix** to the same name.
4. In Options, add `*.paa` to **List of files to copy directly**. By default it includes `*.layout` and `*.c`, but not `*.paa`, and textures that are left out cause white or missing images in game.
5. Pack, then open the `.pbo` in PBO Manager and check it contains `config.bin`, the layouts, the `.paa` textures and the script.
6. Test locally before putting it on a live server.



 Licence and credit

This project uses a **custom licence**. Read [LICENSE](LICENSE) for the full terms. In short:

- You may run the Workshop version on your server, include it in server mod packs, and customise the source for your own server.
- You may not sell or resell it, or upload it (original or modified) to the Workshop or elsewhere under any profile other than the author's own.
- Any mod pack or server listing that includes it must credit the author and link to **both** the Workshop page and this GitHub repository.
- Please like and favourite the Workshop page and star this repository. This is a request, not a condition.

Copy-paste credit block:


CGInventoryUI by CALLUMGAMES (CGDEV)
Workshop: https://steamcommunity.com/sharedfiles/filedetails/?id=3848591374
GitHub:   https://github.com/CALLUMGAMES/dayz-open-source-code
```

 Credits and disclaimer

The layout files are modified copies of layout files from DayZ, which belongs to Bohemia Interactive a.s. This project is not affiliated with or endorsed by Bohemia Interactive. DayZ is a trademark of Bohemia Interactive a.s.

Contributing

Bug reports and pull requests are welcome, or ask in the CG MODS OFFICIAL Discord (https://discord.gg/kjAj8R6fTH). For a bug, include a screenshot, your screen resolution, your mod list and the newest `script_*.log` from `%localappdata%\DayZ`.
