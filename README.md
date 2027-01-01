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

## How to Build (Requires Your Own Copy of Heavy Weapon XBLA)
1. Install **Visual Studio 2022** (C++ Desktop workload + Windows SDK), **Clang**, **CMake**, **Ninja**, and **ReXGlue SDK v0.16.1**.
2. Extract your Xbox 360 *Heavy Weapon* XBLA files (`default.xex`, `Images/`, `resources/`, etc.) into `game/`.
3. Generate C++ sources and compile:
   ```powershell
   rexglue.exe codegen heavyweapon_manifest.toml
   cmake --preset win-amd64 -DCMAKE_PREFIX_PATH=<path/to/rexglue-sdk>
   cmake --build out/build/win-amd64 --config Release
   ```
4. Copy your `game/` folder and a `game.cfg` file (`license_mask - 1`) into `out/build/win-amd64/Release/` and run `heavyweapon.exe`.
