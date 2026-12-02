import csv,sys,re,struct
from pathlib import Path
sys.path.insert(0,'tools');from native_caption_image import CaptionImage
im=CaptionImage(Path('/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe'));root=Path('data/extracted/fortress-alert-current')
with (root/'native-submission-owners.tsv').open(encoding='utf-8') as f:owners=list(csv.DictReader(f,delimiter='\t'))
rows=[]
for owner in owners:
 start=im.base+int(owner['start_rva'],16);end=im.base+int(owner['end_rva'],16);body=list(im.instructions(start,end));pcs={a for a,_ in body}
 for i,(pc,ins) in enumerate(body):
  m=re.fullmatch(r'mov\s+\w+,DWORD PTR \[(\w+)\+(\w+)\*4\+0x([0-9a-f]+)\]',ins)
  if not m:continue
  dispatch=next((a for a,t in body[i+1:i+5] if re.fullmatch(r'(?:notrack )?jmp\s+\w+',t)),None)
  if dispatch is None:continue
  base_reg=m[1]; reg=m[2]; reg32=('e'+reg[1:]) if reg in ('rax','rbx','rcx','rdx','rsi','rdi','rbp','rsp') else reg+'d'; prior=body[max(0,i-35):i]; remap=None
  for _,t in reversed(prior):
   a=re.fullmatch(rf'movzx\s+{reg32},BYTE PTR \[(\w+)\+(\w+)\*1\+0x([0-9a-f]+)\]',t)
   if a and base_reg in (a[1],a[2]):reg=a[2] if a[1]==base_reg else a[1];remap=im.base+int(a[3],16);break
  origin=None
  for _,t in reversed(prior):
   a=re.fullmatch(rf'movsxd\s+{reg},(\w+)',t)
   if a:origin=a[1];break
   if reg=='rax' and t=='cdqe':origin='eax';break
   a=re.fullmatch(rf'mov\s+{reg},(r(?:ax|bx|cx|dx|si|di|8|9|10|11|12|13|14|15))',t)
   if a:
    k=a[1];origin=('e'+k[1:]) if k in ('rax','rbx','rcx','rdx','rsi','rdi') else k+'d';break
  if origin is None:continue
  bounds=[]
  for k,(a,t) in enumerate(prior):
   mcmp=re.fullmatch(rf'cmp\s+{origin},0x([0-9a-f]+)',t)
   if mcmp and k+1<len(prior):
    j=re.fullmatch(r'ja\s+0x([0-9a-f]+)',prior[k+1][1])
    if j:bounds.append((k,int(mcmp[1],16),int(j[1],16)))
  if not bounds:continue
  _,maximum,_=bounds[-1]; minimum=0
  for k,previous,branch in bounds[:-1]:
   if previous<maximum and prior[k][0]<branch<=pc:minimum=max(minimum,previous+1)
  if maximum>2048 or minimum>maximum:continue
  table=im.base+int(m[3],16);tmp=[]
  try:
   for selector in range(minimum,maximum+1):
    slot=im.raw[im.offset(remap)+selector] if remap else selector
    target=im.base+struct.unpack_from('<I',im.raw,im.offset(table)+slot*4)[0]
    if not(start<=target<end and target in pcs):tmp=[];break
    tmp.append([im.identity,owner['start_rva'],hex(dispatch-im.base),hex(table-im.base),selector,hex(target-im.base)])
  except (ValueError,IndexError,struct.error):continue
  rows.extend(tmp)
with (root/'native-producer-reordered-switches.tsv').open('w',encoding='utf-8',newline='') as f:
 w=csv.writer(f,delimiter='\t',lineterminator='\n');w.writerow(['image','owner_rva','dispatch_rva','table_rva','selector','target_rva']);w.writerows(rows)
print('register-origin selectors',len(rows),'dispatches',len({r[2] for r in rows}))
