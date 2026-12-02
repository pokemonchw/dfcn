import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.JumpTable;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.io.*;
public class DecompileAlertRegisterSwitches extends GhidraScript {
 Address at(String r){return currentProgram.getImageBase().add(Long.decode(r));}
 public void run() throws Exception {
  Path dir=Path.of(getScriptArgs()[0]); Path output=dir.resolve("producers-register-switch");Files.createDirectories(output);
  LinkedHashMap<String,String[]> owners=new LinkedHashMap<>();
  for(String line:Files.readAllLines(dir.resolve("native-submission-owners.tsv"))){String[] r=line.split("\t");if(r.length==4&&r[1].startsWith("0x"))owners.put(r[1],r);}
  LinkedHashMap<String,ArrayList<String[]>> tables=new LinkedHashMap<>();
  for(String line:Files.readAllLines(dir.resolve("native-producer-register-switches.tsv"))){String[] r=line.split("\t");if(r.length==6&&owners.containsKey(r[1]))tables.computeIfAbsent(r[1],k->new ArrayList<>()).add(r);}
  DecompInterface d=new DecompInterface();DecompileOptions o=new DecompileOptions();o.setMaxInstructions(1000000);o.setMaxPayloadMBytes(256);o.setMaxJumpTableEntries(4096);d.setOptions(o);d.openProgram(currentProgram);
  try(PrintWriter index=new PrintWriter(Files.newBufferedWriter(dir.resolve("native-register-switch-decompiled-owners.tsv"),StandardCharsets.UTF_8))){index.println("image\tstart_rva\tend_rva\tstatus\tdetail");int n=0;
   for(String owner:tables.keySet()){n++;String[] r=owners.get(owner);Address a=at(r[1]),end=at(r[2]).subtract(1);AddressSet body=new AddressSet(a,end);try{
    ArrayList<Address> overlaps=new ArrayList<>();for(Function f:currentProgram.getFunctionManager().getFunctions(body,true))overlaps.add(f.getEntryPoint());for(Address x:overlaps)currentProgram.getFunctionManager().removeFunction(x);clearListing(a,end);
    DisassembleCommand c=new DisassembleCommand(a,body,true);c.enableCodeAnalysis(false);c.applyTo(currentProgram,monitor);
    for(String[] sw:tables.get(owner)){Address target=at(sw[5]);if(getInstructionAt(target)==null){c=new DisassembleCommand(target,body,true);c.enableCodeAnalysis(false);c.applyTo(currentProgram,monitor);}}
    Function function=currentProgram.getFunctionManager().createFunction("alert_switch_"+owner.substring(2),a,body,SourceType.USER_DEFINED);
    LinkedHashMap<Address,ArrayList<Address>> dispatches=new LinkedHashMap<>();for(String[] sw:tables.get(owner)){Address pc=at(sw[2]),target=at(sw[5]);Instruction ins=getInstructionAt(pc);if(ins==null)continue;ins.addOperandReference(0,target,RefType.COMPUTED_JUMP,SourceType.USER_DEFINED);ArrayList<Address> targets=dispatches.computeIfAbsent(pc,k->new ArrayList<>());if(!targets.contains(target))targets.add(target);}
    for(Map.Entry<Address,ArrayList<Address>> e:dispatches.entrySet())new JumpTable(e.getKey(),e.getValue(),true,0).writeOverride(function);
    d.flushCache();DecompileResults res=d.decompileFunction(function,180,monitor);if(!res.decompileCompleted()||res.getDecompiledFunction()==null)throw new Exception(res.getErrorMessage());
    String code="/* PE:6aea05a1:02734000; RVA "+r[1]+".."+r[2]+"; Ghidra 12.1.2; recovered switch targets; original warnings retained. */\n"+res.getDecompiledFunction().getC();Files.writeString(output.resolve("producer-"+owner.substring(2)+".c"),code,StandardCharsets.UTF_8);index.println(r[0]+"\t"+r[1]+"\t"+r[2]+"\tdecompiled\t");
   }catch(Exception e){index.println(r[0]+"\t"+r[1]+"\t"+r[2]+"\tfailed\t"+e.toString().replace('\t',' ').replace('\n',' '));}index.flush();if(n%10==0)println("Switch producers "+n+"/"+tables.size());}
  }finally{d.dispose();}
 }
}
