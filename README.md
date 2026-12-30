# Juiced 2 Modding

Functions and Strings pulled from ghidra using these scripts.

[Analysis](Docs/ANALYSIS.md)

###### ExtractAllStrings.java
```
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

###### ExportFunctionsToC.java
```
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