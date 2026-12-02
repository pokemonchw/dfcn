import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
public class DecompileAlertCurrent extends GhidraScript {
 public void run() throws Exception {
  String[][] jobs={{"dialogue-producer","0x4a2840","0x4e9104"}};
  DecompInterface d=new DecompInterface(); DecompileOptions o=new DecompileOptions(); o.setMaxInstructions(1000000); o.setMaxPayloadMBytes(256); d.setOptions(o); d.openProgram(currentProgram);
  for(String[] j:jobs){ Address a=currentProgram.getImageBase().add(Long.decode(j[1])); Address end=currentProgram.getImageBase().add(Long.decode(j[2])).subtract(1); AddressSet body=new AddressSet(a,end); java.util.ArrayList<Address> overlaps=new java.util.ArrayList<>(); for(Function existing:currentProgram.getFunctionManager().getFunctions(body,true)) overlaps.add(existing.getEntryPoint()); for(Address entry:overlaps) currentProgram.getFunctionManager().removeFunction(entry); clearListing(a,end); DisassembleCommand cmd=new DisassembleCommand(a,body,true); cmd.enableCodeAnalysis(false); cmd.applyTo(currentProgram,monitor); Function f=currentProgram.getFunctionManager().createFunction(j[0].replace('-','_'),a,body,SourceType.USER_DEFINED); DecompileResults r=d.decompileFunction(f,300,monitor); if(!r.decompileCompleted()) throw new Exception(j[0]+": "+r.getErrorMessage()); Files.writeString(Path.of(getScriptArgs()[0],j[0]+".c"),"/* PE:6aea05a1:02734000 RVA "+j[1]+".."+j[2]+"; Ghidra 12.1.2 */\n"+r.getDecompiledFunction().getC(),StandardCharsets.UTF_8); println("Decompiled "+j[0]); }
  d.dispose();
 }
}
