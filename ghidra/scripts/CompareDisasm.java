// Headless: pseudo-disassemble each address listed in <in> (hex address per
// line, first token) and write "addr length mnemonic operands" to <out>.
// Used to cross-check tools/hc12dis.py (Capstone) against Ghidra's SLEIGH.
//@category Symmtricom
import ghidra.app.script.GhidraScript;
import ghidra.app.util.PseudoDisassembler;
import ghidra.app.util.PseudoInstruction;
import ghidra.program.model.address.Address;
import java.io.*;

public class CompareDisasm extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        PseudoDisassembler pd = new PseudoDisassembler(currentProgram);
        try (BufferedReader in = new BufferedReader(new FileReader(a[0]));
             PrintWriter out = new PrintWriter(new File(a[1]))) {
            String line;
            while ((line = in.readLine()) != null) {
                if (line.startsWith("#")) continue;
                String tok = line.split("[: ]")[0];
                if (tok.isEmpty()) continue;
                Address ad = toAddr(Long.parseLong(tok, 16));
                try {
                    PseudoInstruction ins = pd.disassemble(ad);
                    if (ins == null) { out.println(tok + " ? null"); continue; }
                    out.println(tok + " " + ins.getLength() + " " + ins.toString());
                } catch (Exception e) {
                    out.println(tok + " ? " + e.getClass().getSimpleName());
                }
            }
        }
    }
}
