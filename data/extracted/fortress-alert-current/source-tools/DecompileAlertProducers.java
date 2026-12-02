import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.io.*;
public class DecompileAlertProducers extends GhidraScript {
 public void run() throws Exception {
  Path dir=Path.of(getScriptArgs()[0]); Path output=dir.resolve("producers"); Files.createDirectories(output);
  ArrayList<String[]> rows=new ArrayList<>();
  for(String line:Files.readAllLines(dir.resolve("native-submission-owners.tsv"))){String[] r=line.split("\t");if(r.length==4&&r[1].startsWith("0x"))rows.add(r);}
  for(String[] r:rows){
   Address a=currentProgram.getImageBase().add(Long.decode(r[1])), end=currentProgram.getImageBase().add(Long.decode(r[2])).subtract(1); AddressSet body=new AddressSet(a,end);
   ArrayList<Address> overlaps=new ArrayList<>(); for(Function existing:currentProgram.getFunctionManager().getFunctions(body,true))overlaps.add(existing.getEntryPoint()); for(Address entry:overlaps)currentProgram.getFunctionManager().removeFunction(entry);
   clearListing(a,end); DisassembleCommand c=new DisassembleCommand(a,body,true);c.enableCodeAnalysis(false);c.applyTo(currentProgram,monitor);
   try{currentProgram.getFunctionManager().createFunction("alert_producer_"+r[1].substring(2),a,body,SourceType.USER_DEFINED);}catch(Exception e){println("PREP ERROR "+r[1]+" "+e);}
  }
  DecompInterface d=new DecompInterface();DecompileOptions o=new DecompileOptions();o.setMaxInstructions(1000000);o.setMaxPayloadMBytes(256);d.setOptions(o);d.openProgram(currentProgram);
  try(PrintWriter index=new PrintWriter(Files.newBufferedWriter(dir.resolve("native-decompiled-owners.tsv"),StandardCharsets.UTF_8))){
   index.println("image\tstart_rva\tend_rva\tstatus\tdetail");int i=0;
   for(String[] r:rows){i++;Address a=currentProgram.getImageBase().add(Long.decode(r[1]));try{Function f=getFunctionAt(a);if(f==null)throw new Exception("no function");DecompileResults res=d.decompileFunction(f,35,monitor);if(!res.decompileCompleted()||res.getDecompiledFunction()==null)throw new Exception(res.getErrorMessage());String c="/* PE:6aea05a1:02734000; RVA "+r[1]+".."+r[2]+"; Ghidra 12.1.2; noanalysis; original warnings retained. */\n"+res.getDecompiledFunction().getC();Files.writeString(output.resolve("producer-"+r[1].substring(2)+".c"),c,StandardCharsets.UTF_8);index.println(r[0]+"\t"+r[1]+"\t"+r[2]+"\tdecompiled\t");}catch(Exception e){index.println(r[0]+"\t"+r[1]+"\t"+r[2]+"\tfailed\t"+e.toString().replace('\t',' ').replace('\n',' '));}index.flush();if(i%10==0)println("Decompiled index "+i+"/"+rows.size());
   }
  }finally{d.dispose();}
 }
}
