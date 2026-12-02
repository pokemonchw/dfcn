import csv,sys,re,struct
from pathlib import Path
sys.path.insert(0,'tools');from native_caption_image import CaptionImage
im=CaptionImage(Path('/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe'));root=Path('data/extracted/fortress-alert-current')
with (root/'native-submission-owners.tsv').open(encoding='utf-8') as f: owners=list(csv.DictReader(f,delimiter='\t'))
rows=[]
for owner in owners:
 start=im.base+int(owner['start_rva'],16);end=im.base+int(owner['end_rva'],16);body=list(im.instructions(start,end)); pcs={a for a,_ in body}
 for i,(pc,ins) in enumerate(body):
  m=re.fullmatch(r'mov\s+(\w+),DWORD PTR \[(\w+)\+(\w+)\*4\+0x([0-9a-f]+)\]',ins)
  if not m:continue
  dispatch=next((a for a,t in body[i+1:i+5] if re.fullmatch(r'(?:notrack )?jmp\s+\w+',t)),None)
  if dispatch is None:continue
  reg=m[3]; selector=('e'+reg[1:]) if reg in ('rax','rbx','rcx','rdx','rsi','rdi','rbp','rsp') else reg+'d'
  prior=body[max(0,i-20):i];remap=None;oldreg=reg
  for _,t in reversed(prior):
   a=re.fullmatch(rf'movzx\s+{selector},BYTE PTR \[\w+\+(\w+)\*1\+0x([0-9a-f]+)\]',t)
   if a:oldreg=a[1];remap=im.base+int(a[2],16);break
  src=None
  for _,t in reversed(prior):
   a=re.fullmatch(rf'movsxd\s+{oldreg},DWORD PTR (\[(?:rsp|rbp)[^]]*\])',t)
   if a:src=a[1];break
  if src is None:continue
  maximum=None
  for _,t in reversed(prior):
   a=re.fullmatch(rf'cmp\s+DWORD PTR {re.escape(src)},0x([0-9a-f]+)',t)
   if a:maximum=int(a[1],16);break
  if maximum is None or maximum>2048:continue
  table=im.base+int(m[4],16); matches=[]
  try:
   for index in range(maximum+1):
    slot=im.raw[im.offset(remap)+index] if remap else index
    target=im.base+struct.unpack_from('<I',im.raw,im.offset(table)+slot*4)[0]
    if not(start<=target<end and target in pcs):matches=[];break
    matches.append([im.identity,owner['start_rva'],hex(dispatch-im.base),hex(table-im.base),index,hex(target-im.base)])
  except (ValueError,IndexError,struct.error):continue
  rows.extend(matches)
with (root/'native-producer-stack-switches.tsv').open('w',encoding='utf-8',newline='') as f:
 w=csv.writer(f,delimiter='\t',lineterminator='\n');w.writerow(['image','owner_rva','dispatch_rva','table_rva','selector','target_rva']);w.writerows(rows)
print('recovered stack-sourced selectors',len(rows),'dispatches',len({r[2] for r in rows}))
