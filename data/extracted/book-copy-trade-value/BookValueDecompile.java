//@category Source extraction
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;

// Offline extraction from the imported PE image. Does not attach to the game.
public class BookValueDecompile extends GhidraScript {
    public void run() throws Exception {
        Path directory = Path.of(getScriptArgs()[0]);
        List<String[]> rows = new ArrayList<>();
        for (String line : Files.readAllLines(directory.resolve("functions.tsv"))) {
            rows.add(line.split("\t"));
        }
        for (String[] row : rows) {
            Address start = toAddr(row[1]);
            AddressSet body = new AddressSet(start, toAddr(row[2]).subtract(1));
            DisassembleCommand command = new DisassembleCommand(start, body, true);
            command.enableCodeAnalysis(false);
            command.applyTo(currentProgram, monitor);

            Iterator<Function> overlaps = currentProgram.getFunctionManager()
                .getFunctionsOverlapping(body);
            List<Address> remove = new ArrayList<>();
            while (overlaps.hasNext()) {
                Function old = overlaps.next();
                if (!old.getEntryPoint().equals(start)) remove.add(old.getEntryPoint());
            }
            for (Address address : remove) {
                currentProgram.getFunctionManager().removeFunction(address);
            }
            Function function = getFunctionAt(start);
            if (function == null) {
                currentProgram.getFunctionManager().createFunction(
                    row[0], start, body, SourceType.USER_DEFINED);
            } else {
                function.setBody(body);
                function.setName(row[0], SourceType.USER_DEFINED);
            }
            for (Instruction instruction : currentProgram.getListing().getInstructions(body, true)) {
                if (!instruction.getFlowType().isCall()) continue;
                for (Address callee : instruction.getFlows()) {
                    if (currentProgram.getMemory().contains(callee) && getFunctionAt(callee) == null) {
                        currentProgram.getFunctionManager().createFunction(
                            "supplier_" + callee, callee, new AddressSet(callee), SourceType.USER_DEFINED);
                    }
                }
            }
        }

        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.setMaxInstructions(1000000);
        options.setMaxPayloadMBytes(256);
        decompiler.setOptions(options);
        decompiler.openProgram(currentProgram);
        try {
            for (String[] row : rows) {
                DecompileResults result = decompiler.decompileFunction(
                    getFunctionAt(toAddr(row[1])), 120, monitor);
                if (!result.decompileCompleted() || result.getDecompiledFunction() == null) {
                    throw new IllegalStateException(result.getErrorMessage());
                }
                String header = "/* Actual Ghidra output from Dwarf Fortress.exe.\n"
                    + " * SHA-256: " + currentProgram.getExecutableSHA256() + "\n"
                    + " * Static VA range: " + row[1] + ".." + row[2] + " (end exclusive).\n"
                    + " * Function names are analyst labels, not original symbols.\n */\n";
                Files.writeString(directory.resolve(row[0] + ".c"),
                    header + result.getDecompiledFunction().getC());
                println("Decompiled " + row[0]);
            }
        } finally {
            decompiler.dispose();
        }
    }
}
