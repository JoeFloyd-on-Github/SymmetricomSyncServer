// Headless post-script for the HC12 linear image (tools/hc12_linear.py output).
// Splits memory into named blocks, marks the register/RAM page volatile and
// uninitialised, sets the PPAGE context for each flash page so in-page
// JSR/JMP targets resolve, labels the MC9S12 registers and the known RAM
// variables, creates functions at the given entry points, then re-analyses.
// Usage: -postScript SetupHC12.java <functions.txt> [labels.txt]
//@category Symmtricom
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.lang.Register;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.math.BigInteger;

public class SetupHC12 extends GhidraScript {
    private void split(Memory mem, long at) throws Exception {
        MemoryBlock b = mem.getBlock(toAddr(at));
        if (b != null && !b.getStart().equals(toAddr(at))) mem.split(b, toAddr(at));
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        Memory mem = currentProgram.getMemory();
        // split the single raw block at page boundaries
        for (long p = 0; p < 0x40; p++) split(mem, p << 14);
        for (MemoryBlock b : mem.getBlocks()) {
            long s = b.getStart().getOffset();
            long page = s >> 14;
            b.setName(String.format("page_%02X", page));
            if (page == 0x3D) {
                b.setName("regs_eeprom_ram_3D");
                b.setVolatile(true);
                b.setExecute(false);
            } else {
                b.setWrite(false);
                b.setExecute(true);
            }
        }
        // drop pages that hold nothing (all 0xFF) to keep the program small
        for (MemoryBlock b : mem.getBlocks()) {
            long page = b.getStart().getOffset() >> 14;
            if (page == 0x3D) continue;
            boolean empty = true;
            byte[] buf = new byte[(int) b.getSize()];
            b.getBytes(b.getStart(), buf);
            for (byte x : buf) if (x != (byte) 0xFF) { empty = false; break; }
            if (empty) mem.removeBlock(b, monitor);
        }
        // PPAGE context per flash page (fixed pages 3E/3F too)
        Register pp = currentProgram.getRegister("PPAGE");
        if (pp != null) {
            for (MemoryBlock b : mem.getBlocks()) {
                long page = b.getStart().getOffset() >> 14;
                if (page == 0x3D) continue;
                currentProgram.getProgramContext().setValue(pp, b.getStart(), b.getEnd(),
                        BigInteger.valueOf(page));
            }
            println("PPAGE context set per page");
        } else {
            println("no PPAGE register in language; skipping context");
        }
        // functions from the static call graph
        int n = 0;
        try (BufferedReader r = new BufferedReader(new FileReader(args[0]))) {
            String line;
            while ((line = r.readLine()) != null) {
                String[] f = line.trim().split("\\s+");
                Address a = toAddr(Long.parseLong(f[0], 16));
                if (mem.getBlock(a) == null) continue;
                new DisassembleCommand(a, null, true).applyTo(currentProgram, monitor);
                if (getFunctionAt(a) == null) {
                    CreateFunctionCmd c = new CreateFunctionCmd(a);
                    c.applyTo(currentProgram, monitor);
                }
                if (getFunctionAt(a) != null) {
                    getFunctionAt(a).setName("f_" + f[1], SourceType.ANALYSIS);
                    n++;
                }
            }
        }
        println("functions created/named: " + n);
        // labels: registers and RAM variables (linear 0xF4000 + cpu address)
        if (args.length > 1) {
            try (BufferedReader r = new BufferedReader(new FileReader(args[1]))) {
                String line;
                while ((line = r.readLine()) != null) {
                    line = line.trim();
                    if (line.isEmpty() || line.startsWith("#")) continue;
                    String[] f = line.split("\\s+", 3);
                    Address a = toAddr(Long.parseLong(f[0], 16));
                    if (getFunctionAt(a) != null)
                        getFunctionAt(a).setName(f[1], SourceType.USER_DEFINED);
                    else
                        createLabel(a, f[1], true, SourceType.USER_DEFINED);
                    if (f.length > 2) setEOLComment(a, f[2]);
                }
            }
        }

        analyzeAll(currentProgram);
    }
}
