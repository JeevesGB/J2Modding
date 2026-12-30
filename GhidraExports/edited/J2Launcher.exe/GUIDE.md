# J2Launcher.exe: functions grouped

All 6,613 exported functions are sorted into 4 folders. The `.c` files are unchanged.

## Groups

| Folder | Contents | Functions |
|---|---|---:|
| `01_launcher_code` | Code at the start of the program that handles start-up options and starts another process. | 10 |
| `02_libraries` | Functions Ghidra matched to the Visual C++ runtime, C++ standard library, ATL or Windows imports. | 1,416 |
| `03_support_code` | Unnamed functions in the same address areas as the library code. Probably support code; not read. | 581 |
| `04_not_analysed` | The bulk of the program. It appears to be copy protection or packed code, and I have not analysed it. | 4,606 |

## How they were sorted

By Ghidra’s library names and by address. Apart from a partial look at the start-up code, the functions were not read, so the boundaries between folders are estimates.

## What can be said about the launcher

- Its start-up code checks its arguments for `-titlescreen` and `jgsf` (the save file extension), and calls `CreateProcessA` to start another program. The text `Juiced2_HIN.exe` is stored alongside these, so that program is very likely the game.
- 638 functions contain signs that Ghidra could not decompile them properly, so much of the output is unreliable.
- The patcher starts this program after copying the updated game files.
