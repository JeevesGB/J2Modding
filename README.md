# Juiced 2 Modding

Tools, Ghidra scripts, and analysis notes for reverse-engineering and modding **Juiced 2** (THQ / Juice Games).

This repository collects:

- Ghidra scripts used to extract strings and decompile functions from the game binaries
- Exported function dumps and string tables (`GhidraExports/`)
- Analysis notes (`Docs/ANALYSIS.md`)
- Related tools (`Tools/`) for archives, car models, and save games

> **Note:** This is research / reverse-engineering material. Nothing here has been thoroughly tested in-game unless explicitly stated. Always back up your game files and saves before experimenting.

## Repository Layout

| Path | Description |
|------|-------------|
| `Docs/` | Analysis notes (start with [`ANALYSIS.md`](Docs/ANALYSIS.md)) |
| `GhidraExports/` | Extracted strings and decompiled functions from the various executables |
| `Tools/` | Supporting tools (JFS Studio, J2OBJ, save editor) |
| `README.md` | This file |

## The Binaries

| Program | Approx. exported functions | Role |
|---------|---------------------------:|------|
| `Juiced2_HIN.exe` | ~12,520 | Main game |
| `J2Launcher.exe` | ~6,613 | Launcher (heavily protected; limited analysis) |
| `Juiced2Config.exe` | ~362 | Settings UI (writes to registry) |
| `Juiced2Patcher.exe` | ~178 | Update / patch helper |

See [`Docs/ANALYSIS.md`](Docs/ANALYSIS.md) for how these programs interact, known command-line options, save-game layout, archives, and suggested next steps.

## Tools Overview

Everything lives under `Tools/`.

### JFS Studio (`Tools/JFSEdit/`)

An archive browser and script editor for Juiced 2’s `.jfs` / `.jfshdr` pair.

**What it does**
- Opens a `.jfs` archive (index file must sit next to it) or a folder of already-extracted files
- Resolves real filenames from a built-in list of ~14,750 hashed names
- Decompiles binary scripts to editable text and recompiles them on save
- Edits plain / UTF-16 text; shows other files as a read-only hex view
- Syntax highlighting, find/replace, search-across-files, line numbers, tabs

**Requirements**
- Windows
- Python 3 (3.13 recommended)
- PyQt6 6.8.1

```bash
python -m pip install PyQt6==6.8.1 PyQt6-Qt6==6.8.2
python src\main.py
```

Or double-click `build.bat` to produce a standalone `dist\JFS Studio.exe`.

See the full [JFS Studio README](Tools/JFSEdit/README.md) for shortcuts, backups, name-list handling, and script editing notes.

### J2OBJ (`Tools/J2OBJ/`)

Converts Juiced 2 car models to Wavefront OBJ.

**How to use**
1. Run the tool.
2. Choose the input folder (original car data).
3. Choose the output folder.
4. Click Convert.

**Notes / known issues**
- Converting the full set takes a long time and produces ~4 GB of output.
- Load the result in Blender and set glass materials to Alpha Blend.
- Wheels sometimes appear as separate files instead of being attached.
- Colours are not applied (models come out white).

See the [J2OBJ README](Tools/J2OBJ/README.md).

### Juiced 2 Save Editor (`Tools/juiced2-save-editor.html`)

A single-file, browser-based editor for `.jgsf` saves.

**What it can do**
- Drag-and-drop or choose a `.jgsf` file
- Validates the `RGMH` header, game ID, size, and checksum
- Shows the save thumbnail, title, and level info
- Lets you edit **cash** and the **save title**
- Recalculates the checksum and downloads the modified save

Open the HTML file in any modern browser. Keep a backup of the original save.

## Ghidra Scripts

Two scripts were used to pull data out of the binaries. Copy them into your Ghidra scripts directory (or run them via the Script Manager / headless analyzer).

### 1. `ExtractAllStrings.java`

Extracts both defined and undefined strings from the current program and writes a sorted report.

**Features**
- Configurable minimum string length (`MIN_LENGTH`, default 4)
- Optionally includes undefined (raw memory) strings (`INCLUDE_UNDEFINED`)
- Filters to printable ASCII / Unicode
- Outputs a tabular text file: `Address | Length | Type | String`
- Asks for an output folder interactively

**Typical usage**
1. Open the target executable in Ghidra and let analysis finish.
2. Run the script from the Script Manager.
3. Choose an output directory → `<programname>.strings.txt` is written.

```java
// ExtractAllStrings.java
//@category Strings
//@menupath Tools.Extract All Strings

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.DataType;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.mem.MemoryAccessException;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

public class ExtractAllStrings extends GhidraScript {

    // ============== CONFIG ==============
    private static final int MIN_LENGTH = 4;
    private static final boolean INCLUDE_UNDEFINED = true;
    // ====================================

    private static class StringEntry {
        Address addr;
        int length;
        String type;
        String value;

        StringEntry(Address addr, int length, String type, String value) {
            this.addr = addr;
            this.length = length;
            this.type = type;
            this.value = value;
        }
    }

    @Override
    public void run() throws Exception {

        // ===== Ask user for output folder =====
        File outputDir = askDirectory("Choose folder to save the strings file", "Select");
        if (outputDir == null) {
            println("[-] No folder selected. Aborting.");
            return;
        }

        String programName = currentProgram.getName();
        // Remove extension if present
        if (programName.toLowerCase().endsWith(".exe")) {
            programName = programName.substring(0, programName.length() - 4);
        }

        File outputFile = new File(outputDir, programName + ".strings.txt");

        println("============================================================");
        println("Extracting strings from: " + currentProgram.getName());
        println("Output will be saved to: " + outputFile.getAbsolutePath());
        println("============================================================");

        List<StringEntry> results = extractDefinedStrings();
        println("[+] Found " + results.size() + " defined strings");

        if (INCLUDE_UNDEFINED) {
            println("[*] Scanning for undefined strings (this can take a while)...");
            List<StringEntry> undef = extractUndefinedStrings();
            println("[+] Found " + undef.size() + " additional undefined strings");
            results.addAll(undef);
        }

        Collections.sort(results, new Comparator<StringEntry>() {
            @Override
            public int compare(StringEntry a, StringEntry b) {
                return a.addr.compareTo(b.addr);
            }
        });

        StringBuilder sb = new StringBuilder();
        sb.append(String.format("%-14s %-8s %-22s %s%n", "Address", "Length", "Type", "String"));
        sb.append("----------------------------------------------------------------------------------------------------\n");

        for (StringEntry r : results) {
            String escaped = r.value
                    .replace("\n", "\\n")
                    .replace("\r", "\\r")
                    .replace("\t", "\\t");
            sb.append(String.format("%-14s %-8d %-22s %s%n",
                    r.addr.toString(), r.length, r.type, escaped));
        }

        String output = sb.toString();
        println(output);

        // Save to the folder the user chose
        try (PrintWriter pw = new PrintWriter(new FileWriter(outputFile))) {
            pw.print(output);
        }

        println("\n[+] Saved to: " + outputFile.getAbsolutePath());
        println("[+] Total strings extracted: " + results.size());
    }

    private List<StringEntry> extractDefinedStrings() {
        List<StringEntry> results = new ArrayList<>();
        Listing listing = currentProgram.getListing();
        DataIterator it = listing.getDefinedData(true);

        while (it.hasNext()) {
            Data data = it.next();
            DataType dt = data.getDataType();
            String name = dt.getName().toLowerCase();

            try {
                if (name.contains("string") || name.contains("terminatedstring")) {
                    Object val = data.getValue();
                    if (val instanceof String) {
                        String s = (String) val;
                        if (s.length() >= MIN_LENGTH && isPrintable(s)) {
                            results.add(new StringEntry(data.getAddress(), s.length(), "ASCII", s));
                        }
                    }
                } else if (name.contains("unicode")) {
                    Object val = data.getValue();
                    if (val instanceof String) {
                        String s = (String) val;
                        if (s.length() >= MIN_LENGTH) {
                            results.add(new StringEntry(data.getAddress(), s.length(), "Unicode", s));
                        }
                    }
                }
            } catch (Exception e) {
                // skip
            }
        }
        return results;
    }

    private List<StringEntry> extractUndefinedStrings() {
        List<StringEntry> results = new ArrayList<>();
        Memory mem = currentProgram.getMemory();

        for (MemoryBlock block : mem.getBlocks()) {
            if (!block.isInitialized()) continue;

            Address addr = block.getStart();
            Address end = block.getEnd();

            while (addr.compareTo(end) < 0) {
                String s = getStringAt(addr);
                if (s != null && s.length() >= MIN_LENGTH) {
                    Data existing = getDataAt(addr);
                    if (existing == null) {
                        results.add(new StringEntry(addr, s.length(), "ASCII (undefined)", s));
                    }
                    addr = addr.add(s.length() + 1);
                } else {
                    addr = addr.add(1);
                }
            }
        }
        return results;
    }

    private String getStringAt(Address addr) {
        Memory mem = currentProgram.getMemory();
        try {
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < 512; i++) {
                byte b = mem.getByte(addr.add(i));
                if (b == 0) break;
                sb.append((char) (b & 0xff));
            }
            String s = sb.toString();
            return isPrintable(s) ? s : null;
        } catch (MemoryAccessException e) {
            return null;
        }
    }

    private boolean isPrintable(String s) {
        if (s == null || s.isEmpty()) return false;
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (!(c >= 32 && c < 127) && c != '\t' && c != '\n' && c != '\r') {
                return false;
            }
        }
        return true;
    }
}
```

### 2. `ExportFunctionsToC.java`

Decompiles every function in the program and writes each one to its own `.c` file. Also produces an `index.csv` for easy lookup.

**Features**
- One `.c` file per function (named `<address>_<sanitized_name>.c`)
- 60-second decompile timeout per function (configurable)
- Progress monitor + cancellation support
- `index.csv` columns: `address, name, bytes, file, status`
- Works interactively or headlessly (pass the output folder as a script argument)

**Typical usage (GUI)**
1. Open the program in Ghidra.
2. Run the script and choose an output folder.
3. Wait for decompilation to finish (large binaries take a long time).

**Headless example**
```bash
analyzeHeadless /path/to/project ProjectName \
  -process Juiced2_HIN.exe \
  -scriptPath /path/to/scripts \
  -postScript ExportFunctionsToC.java /path/to/output/folder
```

```java
// Decompiles every function and writes each one to its own .c file.
// Also writes index.csv listing address, name, size, file and status.
//@category Export

import java.io.File;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;

public class ExportFunctionsToC extends GhidraScript {

    private static final int TIMEOUT_SECONDS = 60;

    @Override
    public void run() throws Exception {
        if (currentProgram == null) {
            printerr("Open a program first.");
            return;
        }
        String[] args = getScriptArgs();   // headless: pass the output folder
        File folder = args.length > 0 ? new File(args[0]) : askDirectory("Output folder for .c files", "Export");
        if (!folder.isDirectory() && !folder.mkdirs()) {
            printerr("Cannot create " + folder);
            return;
        }

        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.grabFromProgram(currentProgram);
        decompiler.setOptions(options);

        int written = 0, failed = 0;
        try (PrintWriter index = new PrintWriter(new File(folder, "index.csv"), StandardCharsets.UTF_8.name())) {
            if (!decompiler.openProgram(currentProgram)) {
                printerr("Decompiler failed to start: " + decompiler.getLastMessage());
                return;
            }
            index.println("address,name,bytes,file,status");
            monitor.initialize(currentProgram.getFunctionManager().getFunctionCount());

            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                if (monitor.isCancelled()) {
                    break;
                }
                monitor.incrementProgress(1);
                String name = f.getName(true);   // includes namespace or class
                monitor.setMessage("Decompiling " + name);

                String address = f.getEntryPoint().toString().replace(':', '_');
                String safe = name.replaceAll("[^A-Za-z0-9_.-]", "_");
                if (safe.length() > 80) {
                    safe = safe.substring(0, 80);
                }
                String fileName = address + "_" + safe + ".c";   // the address keeps names unique

                DecompileResults result = decompiler.decompileFunction(f, TIMEOUT_SECONDS, monitor);
                String status = "ok";
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    try (PrintWriter out = new PrintWriter(new File(folder, fileName), StandardCharsets.UTF_8.name())) {
                        out.println("// " + name + " at " + f.getEntryPoint());
                        out.print(result.getDecompiledFunction().getC());
                    }
                    written++;
                } else {
                    status = "failed";
                    fileName = "";
                    failed++;
                    printerr(name + " at " + f.getEntryPoint() + ": " + result.getErrorMessage());
                }
                index.println(f.getEntryPoint() + ",\"" + name.replace("\"", "\"\"") + "\","
                        + f.getBody().getNumAddresses() + "," + fileName + "," + status);
            }
        } finally {
            decompiler.dispose();
        }
        println("Wrote " + written + " files to " + folder + " (" + failed + " failed)"
                + (monitor.isCancelled() ? ", cancelled early" : ""));
    }
}
```

## Quick Start for New Contributors

1. Clone the repo.
2. Read [`Docs/ANALYSIS.md`](Docs/ANALYSIS.md) for the current state of knowledge (command-line flags, save format, archives, registry keys, etc.).
3. Try the tools:
   - Open `Tools/juiced2-save-editor.html` in a browser and edit a backup `.jgsf`.
   - Run JFS Studio to browse/edit a `.jfs` archive.
   - Convert a car model with J2OBJ if you want to look at meshes.
4. If you want to re-run the Ghidra extraction yourself:
   - Import the relevant `.exe` into a fresh Ghidra project.
   - Run auto-analysis.
   - Execute the two scripts above.

## Known Interesting Areas (from analysis)

- **Command-line options** parsed in `FUN_0040a63d` (`-noursula`, `-cardebug`, `-name`, `-team`, multiplayer test flags, etc.).
- **Save games**: `RGMH` header + thumbnail + version + data + checksum. Cash location and some flag blocks identified; owned cars / parts still unknown.
- **Config**: Registry key `HKEY_CURRENT_USER\Software\THQ\Juiced2_HIN`.
- **Archives**: `name.jfshdr` (index) + `name.jfs` (data). Tools already exist in this repo.
- **Menus / cheats**: Front-end registration and navigation located; the actual cheat-string checker has not yet been found.

See the full analysis document for details and suggested next research steps.

## Contributing / Next Steps

Useful directions (in roughly increasing difficulty):

1. Test the known command-line options on a backed-up install.
2. Map more of the save-game structure (especially cars, parts, and the 85 flags).
3. Improve or extend the Ghidra scripts (e.g. better Unicode handling, parallel decompilation, filtering by name/address ranges).
4. Document the archive format more thoroughly and improve the tools in `Tools/`.
5. Locate the cheat entry / validation logic.

Pull requests that add analysis notes, cleaner exports, or working tools are welcome.

## Disclaimer

This project is for educational and research purposes. The original game is commercial software. Do not redistribute copyrighted game binaries or assets.
