# Juiced 2: analysis of the exported code

Based on the J2Modding repository on 30 December 2026. This pulls together targeted reading of the areas below. It is not a reading of all 19,000+ functions. Nothing here has been tested in the game unless it says so.

## The four programs

| Program | Exported functions | What it does |
|---|---:|---|
| `Juiced2_HIN.exe` | 12,520 | The game |
| `J2Launcher.exe` | 6,613 | Checks its start-up arguments and starts another program. Most of it appears protected and was not analysed |
| `Juiced2Config.exe` | 362 | Settings window; saves choices to the registry |
| `Juiced2Patcher.exe` | 178 | Copies an updated game `.exe` and `.cfg`, then restarts the launcher |

## How they connect

- The config program writes to `HKEY_CURRENT_USER\Software\THQ\Juiced2_HIN`. The game's `FUN_00575e80` refers to that key and to most of the same value names (`Windowed`, `Antialiasing`, `Shaders`, `widescreen` and others).
- The game refers to `\Juiced2Patcher.exe` and `\xliveupdate.exe`, so it can probably hand over to the patcher for updates.
- The patcher starts `J2Launcher.exe`.

## Command-line options in the game

Parsed in `FUN_0040a63d`. Whether they still have a visible effect in the retail game is untested.

| Option | What the code does |
|---|---|
| `-frontend` | Clears a start-up mode value |
| `-noursula` | Sets a flag; the name suggests it skips the "Ursula" video |
| `-cardebug` | Sets a debug flag, changes two settings and also sets the `-noursula` flag |
| `-name <text>` | Stores a player name |
| `-team <digit>` | Stores a team number |
| `-e <value>` | Takes a text value; purpose not traced |
| `-memdump` | Sets a flag; likely memory dumping |
| `-tdbg` | Sets a debug flag |
| `-quickDisconnect`, `-neverAllReady`, `-InstantReadyUp`, `-SinglePlayerAdhoc` | Look like multiplayer testing switches |
| a `.jgsf` path | Loads that save |

Try them one at a time on a backed-up save, starting with `-noursula` and `-cardebug`. Because the launcher sits in between, it may not pass every option through.

## Save games

- Layout: `RGMH` header, thumbnail, `Version 68`, game data, then a 4-byte checksum.
- The checksum is the sum of all 32-bit words before it. The game checks it on load.
- Cash is at offset 61633 from the end of the thumbnail.
- Writer: `FUN_0051bbc7`. Reader: `FUN_0051bebe`.
- Still unknown: owned cars, parts, and the meaning of the 85 on/off flags at offset 889031.

## Menus and cheats

`FUN_00439bf1` registers the front-end screens, including `cheats`. `FUN_00438d64` and `FUN_00438e39` handle moving to it from the extras menu. The code that checks an entered cheat has not been found.

Correction: `FUN_004bb4a7` was earlier suggested as the cheat list. Its other strings (`dnalab_menu`, `dna_retail_faceofftable`) show it belongs to the DNA Lab menu.

## Archives

The game loads `name.jfshdr` (the index, `FUN_006425e0`) and `name.jfs` (the data, `FUN_006429c0`). JFSEdit and J2OBJ in `Tools/` already use this pair.

## Suggested next steps

1. Test the command-line options, since this needs no code changes.
2. Trace `FUN_00517cfe`, which the save writer calls, to map the data around cash.
3. Trace `FUN_004f38e5` (driver data) to look for owned cars.
4. To identify the 85 flags, compare saves from just before and after one unlock.

## Not covered

The source of J2OBJ and JFSEdit was not reviewed here. Rendering, physics, AI, audio and networking have only been sorted into folders, not analysed.
