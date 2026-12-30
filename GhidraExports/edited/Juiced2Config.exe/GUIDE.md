# Juiced2Config.exe: functions grouped

All 362 exported functions are sorted into 5 folders. The `.c` files are unchanged.

## Groups

| Folder | Contents | Functions |
|---|---|---:|
| `01_program_start` | Starting the program | 3 |
| `02_settings_window` | The settings window and saving choices | 11 |
| `03_graphics_card_checks` | Asking Direct3D what the card supports | 4 |
| `04_containers_and_helpers` | Unnamed list, map and text helpers, mostly from the C++ standard library | 60 |
| `05_runtime_library` | Visual C++ runtime and imported functions | 284 |

## Main functions

Based on a partial reading of each; descriptions marked “inferred” are less certain.

| Function | Purpose |
|---|---|
| `FUN_00405d20` | Main function: checks Direct3D, then opens the settings window |
| `FUN_00402230` | Stops a second copy opening; focuses the existing window |
| `FUN_00402330` | Reads the installed DirectX version |
| `FUN_00405220` | Window message handler; writes the settings to the registry |
| `FUN_00402c50` | Fills the window and reads saved settings |
| `FUN_004018a0` | Applies the chosen options, with a test and message boxes |
| `FUN_004016a0` | Compares the saved graphics adapter with the ones listed |
| `FUN_00401a50` | Window control setup (inferred) |
| `FUN_00401ba0` | Loads text into the window controls |
| `FUN_00402060` | Enables or disables controls |
| `FUN_00402800` | Fills a list from graphics card capabilities |
| `FUN_00402b50` | Sets the state of the controls |
| `FUN_00401850` | Loads a text resource |
| `FUN_004021b0` | Compares two screen modes |
| `FUN_004011c0` | Tests whether a graphics mode is supported |
| `FUN_004010d0` | Determines the shader level of the card |
| `FUN_00401150` | Identifies the card maker (checks for NVIDIA) |
| `FUN_00401000` | Tests anti-aliasing levels |

## Where the settings are stored

The program uses `HKEY_CURRENT_USER\Software\THQ\Juiced2_HIN`. `FUN_00405220` writes these values:

`Monitor`, `RezWidth`, `RezHeight`, `RezDepth`, `Adapter`, `Windowed`, `Antialiasing`, `Shaders`, `audioflags`, `widescreen`

## Limits

Folders 04 and 05 were split by name and address and not read. The patcher copies `Juiced2_HIN.exe.cfg`; no connection between that file and this program has been established here.
