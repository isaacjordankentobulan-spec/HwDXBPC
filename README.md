# Heavy Weapon (Xbox 360 XBLA) - Native PC Port

A native Windows x64 static recompilation of the Xbox Live Arcade version of **Heavy Weapon** built with [ReXGlue SDK](https://github.com), featuring native PC keyboard and mouse controls.

## Features
- **Native Windows x64 Execution** via ReXGlue v0.16.1 + Direct3D 12
- **PC Keyboard & Mouse Controls:**
  - `A` / `D` (or Left/Right Arrows): Move tank
  - Mouse Cursor: 1:1 turret aiming (loads `game/Images/targetch.png` as custom cursor)
  - Left Click: Fire primary weapon (hold) & select menu buttons
  - Right Click: Summon Nuke (`RT`)
  - `Backspace` / `Q`: Back / Exit menus (`B`)
  - `ESC`: Pause / Resume (`Start`)
- **Full XBLA Content Support:** Reads `license_mask` from `game.cfg` (`license_mask - 1`)
