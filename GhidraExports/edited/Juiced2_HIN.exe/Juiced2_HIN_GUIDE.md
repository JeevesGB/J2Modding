# Juiced2_HIN.exe: functions grouped by purpose

All 12,520 exported functions are sorted into 16 folders. The `.c` files are unchanged. This is an automated first pass, not a reading of every function: use it to decide where to look, and check anything important against the code.

## Groups

| Folder | What belongs there | Functions | With a direct clue |
|---|---|---:|---:|
| `01_saves_and_profiles` | Writing, reading and managing save games and player profiles. | 144 | 29 |
| `02_online_and_adverts` | Games for Windows Live, networking, downloads and in-game advertising. | 250 | 77 |
| `03_race_career_and_betting` | Events, goals, laps, results, money, bets, crews and sponsors. | 173 | 69 |
| `04_driver_dna_and_ai` | Opponent behaviour and the Driver DNA feature. | 170 | 49 |
| `05_vehicles_and_physics` | Car handling, collisions, engine, drift and nitrous. | 349 | 97 |
| `06_characters_and_customisation` | Avatar creation, faces, clothes, car visuals and garage. | 278 | 87 |
| `07_camera_and_replay` | Game cameras, photo and replay handling. | 162 | 32 |
| `08_menus_hud_and_text` | Screens, widgets, fonts, subtitles and translation. | 635 | 234 |
| `09_audio` | Music, sound effects, engine sounds and ducking. | 140 | 45 |
| `10_input` | Keyboard, gamepad, wheel and force feedback. | 54 | 23 |
| `11_rendering_and_effects` | Direct3D, materials, textures, models, lights and particles. | 763 | 330 |
| `12_tracks_and_world` | Track layout, scenes, triggers, regions and crowds. | 118 | 45 |
| `13_files_and_loading` | File system, asynchronous loading, archives and settings files. | 206 | 86 |
| `14_engine_core` | Base interfaces, memory, threads, timing and tasks. | 2,875 | 973 |
| `15_compiler_runtime` | Standard Visual C++ library code, not written for the game. | 502 | 354 |
| `16_unsorted` | No reliable clue about their purpose. | 5,701 | 0 |

## How much to trust each placement

`INDEX.csv` records, for every function, how it was placed and the clue used.

| `how_sorted` | Meaning | Functions |
|---|---|---:|
| traced by hand | I followed this function in the save code. | 16 |
| library name | Ghidra matched it to a known library function or compiler construct. | 354 |
| direct clue | It mentions a class name, text string or Windows call typical of the group. One word can mislead. | 2,160 |
| inferred from callers | Most functions that call it are in the group. | 1,533 |
| inferred from neighbours | The code just before and after it is in the group. | 1,601 |
| weak: from calls | Most of the grouped functions it calls are in the group. | 138 |
| weak: from location | Most nearby functions with clues are in the group. | 1,017 |
| none | No reliable clue. | 5,701 |

Calls through class method tables are not followed, which is one reason many functions stay unsorted. `14_engine_core` is a catch-all for shared base classes, memory and threads, so some of its functions really belong to a more specific group.

## Save system (traced by hand)

Names describe behaviour and are mine, not the developers’.

| Function | What it does |
|---|---|
| `FUN_0052bb60` | Runs saving and loading, and checks the checksum. |
| `FUN_0052b84c` | Writes the save header and thumbnail. |
| `FUN_0052ba74` | Skips the header and thumbnail when loading. |
| `FUN_0052c428` / `FUN_0052c445` | Write and check the version text, `Version 68`. |
| `FUN_0051bbc7` / `FUN_0051bebe` | Write and read the game data. |
| `FUN_00522874` / `FUN_0052245a` | Write a set of grouped records. |
| `FUN_00480f36` / `FUN_00480dd9` | Write ten tables. |
| `FUN_00402509` / `FUN_00402842` | Write and read settings. |
| `FUN_00402d29` | Writes a fixed 21,600-byte block. |
| `FUN_004bee50` / `FUN_004bef72` | Write and read a list of 5-character codes. |

The checksum at the end of a save is the sum of all the 32-bit words before it. Cash is at offset 61633 from the end of the thumbnail. The function that writes that field has not been identified.

## Where to start

- **Editing saves:** the functions above, then `FUN_00517cfe` and `FUN_004f38e5`, which the game data writer calls and which have not been analysed.
- **JFS archives:** search `13_files_and_loading` for `.jfs`.
- **Cheats and debug options:** search all folders for `Cheat%d` and `-cardebug`.
