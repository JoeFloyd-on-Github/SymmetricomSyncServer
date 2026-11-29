// Headless post-script: write every function's decompiled C, plus a symbol
// and string listing, to <outdir>/<program>.c / .symbols.txt.
// Usage: analyzeHeadless ... -postScript ExportDecompiled.java <outdir>
//@category Symmtricom
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.StringDataInstance;
import java.io.*;

public class ExportDecompiled extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outdir = new File(args.length > 0 ? args[0] : "ghidra/export");
        outdir.mkdirs();
        String name = currentProgram.getName();
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        try (PrintWriter c = new PrintWriter(new File(outdir, name + ".c"))) {
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                if (monitor.isCancelled()) break;
                if (f.isExternal() || f.isThunk()) continue;
                DecompileResults r = di.decompileFunction(f, 60, monitor);
                c.println("// ---- " + f.getName() + " @ " + f.getEntryPoint());
                if (r != null && r.decompileCompleted())
                    c.println(r.getDecompiledFunction().getC());
                else
                    c.println("// decompile failed: " + (r == null ? "null" : r.getErrorMessage()));
            }
        }
        try (PrintWriter s = new PrintWriter(new File(outdir, name + ".symbols.txt"))) {
            for (Function f : currentProgram.getFunctionManager().getFunctions(true))
                s.println("FUNC " + f.getEntryPoint() + " " + f.getName(true) + (f.isExternal() ? " [ext]" : ""));
            for (Data d : currentProgram.getListing().getDefinedData(true)) {
                if (d.hasStringValue())
                    s.println("STR  " + d.getAddress() + " " + String.valueOf(d.getValue()).replace("\n", "\\n"));
            }
        }
        println("exported " + name);
    }
}
