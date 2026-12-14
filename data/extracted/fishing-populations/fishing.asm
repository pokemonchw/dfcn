; 《矮人要塞》要塞模式  |  水生害虫种群与捕获
; Steam Windows x64  |  映像基址 0x140000000
; objdump -d -M intel --no-show-raw-insn，地址范围为左闭右开。
; 中文注释为分析者所加。说明见 ../../../outputs/fishing-populations.zh-CN.md

; 0x1406e339b..0x1406e33c5  雌雄种姓均存在时设置 0x42 和 0x43
1406e339b:  test   bl,bl
1406e339d:  je     0x1406e33c5
1406e339f:  test   al,al
1406e33a1:  je     0x1406e33c5
1406e33a3:  lea    rcx,[r14+0x1a8]
1406e33aa:  mov    edx,0x42
1406e33af:  call   0x1400fcef0
1406e33b4:  lea    rcx,[r14+0x1a8]
1406e33bb:  mov    edx,0x43
1406e33c0:  call   0x1400fcef0

; 0x1414631de..0x141463212  cur_season_tick % 840 == 30 时调用周更新
1414631de:  mov    r10d,DWORD PTR [rip+0xcf0cdf]        # 0x142153ec4
1414631e5:  mov    eax,0x9c09c09d
1414631ea:  imul   r10d
1414631ed:  add    edx,r10d
1414631f0:  sar    edx,0x9
1414631f3:  mov    eax,edx
1414631f5:  shr    eax,0x1f
1414631f8:  add    edx,eax
1414631fa:  imul   eax,edx,0x348
141463200:  mov    ecx,r10d
141463203:  sub    ecx,eax
141463205:  cmp    ecx,0x1e
141463208:  jne    0x141463219
14146320a:  mov    rcx,rbx
14146320d:  call   0x1415242a0

; 0x141524544..0x141524636  本地种群增长。数量 [rsi+4]，上限 [rsi+8]，0x989681 表示无限
141524544:  mov    rbx,QWORD PTR [rip+0xecf6dd]        # 0x1423f3c28
14152454b:  mov    rdi,QWORD PTR [rip+0xecf6de]        # 0x1423f3c30
141524552:  xor    r14d,r14d
141524555:  cmp    rbx,rdi
141524558:  jae    0x14152482c
14152455e:  mov    rsi,QWORD PTR [rbx]
141524561:  mov    r9d,DWORD PTR [rsi+0x4]
141524565:  cmp    r9d,0x989681
14152456c:  je     0x141524823
141524572:  movsx  rax,WORD PTR [rsi+0x2]
141524577:  test   ax,ax
14152457a:  js     0x141524823
141524580:  mov    rdx,rax
141524583:  mov    rax,QWORD PTR [rip+0xfea966]        # 0x14250eef0
14152458a:  mov    rcx,QWORD PTR [rip+0xfea957]        # 0x14250eee8
141524591:  sub    rax,rcx
141524594:  sar    rax,0x3
141524598:  cmp    rdx,rax
14152459b:  jae    0x141524823
1415245a1:  mov    rax,QWORD PTR [rcx+rdx*8]
1415245a5:  add    rax,0x1a8
1415245ab:  cmp    DWORD PTR [rax+0x8],0x8
1415245af:  jle    0x1415245be
1415245b1:  mov    rax,QWORD PTR [rax]
1415245b4:  test   BYTE PTR [rax+0x8],0x8
1415245b8:  je     0x1415245be
1415245ba:  mov    al,0x1
1415245bc:  jmp    0x1415245c0
1415245be:  xor    al,al
1415245c0:  test   al,al
1415245c2:  je     0x141524823
1415245c8:  cmp    r9d,0x2
1415245cc:  jb     0x141524636
1415245ce:  cmp    r9d,DWORD PTR [rsi+0x8]
1415245d2:  jae    0x141524636
1415245d4:  cmp    r9d,0x64
1415245d8:  jae    0x141524619
1415245da:  call   0x140ece790
1415245df:  mov    r8d,eax
1415245e2:  mov    r9d,DWORD PTR [rsi+0x4]
1415245e6:  mov    eax,0x3
1415245eb:  mul    r8d
1415245ee:  mov    ecx,r8d
1415245f1:  sub    ecx,edx
1415245f3:  shr    ecx,1
1415245f5:  add    ecx,edx
1415245f7:  shr    ecx,0x1e
1415245fa:  imul   eax,ecx,0x7fffffff
141524600:  sub    r8d,eax
141524603:  mov    eax,0xc7ffffaf
141524608:  mul    r8d
14152460b:  shr    edx,0x18
14152460e:  mov    eax,r14d
141524611:  cmp    edx,r9d
141524614:  setb   al
141524617:  jmp    0x141524626
141524619:  mov    eax,0x51eb851f
14152461e:  mul    r9d
141524621:  mov    eax,edx
141524623:  shr    eax,0x5
141524626:  add    eax,r9d
141524629:  mov    DWORD PTR [rsi+0x4],eax
14152462c:  mov    ecx,DWORD PTR [rsi+0x8]
14152462f:  cmp    eax,ecx
141524631:  jb     0x141524636
141524633:  mov    DWORD PTR [rsi+0x4],ecx

; 0x141463ac8..0x141463b24  换季时将四个停钓向量的结束指针移回起点
141463ac8:  mov    rax,QWORD PTR [rip+0xf56059]        # 0x1423b9b28
141463acf:  cmp    rax,QWORD PTR [rip+0xf5605a]        # 0x1423b9b30
141463ad6:  je     0x141463adf
141463ad8:  mov    QWORD PTR [rip+0xf56051],rax        # 0x1423b9b30
141463adf:  mov    rax,QWORD PTR [rip+0xf5605a]        # 0x1423b9b40
141463ae6:  cmp    rax,QWORD PTR [rip+0xf5605b]        # 0x1423b9b48
141463aed:  je     0x141463af6
141463aef:  mov    QWORD PTR [rip+0xf56052],rax        # 0x1423b9b48
141463af6:  mov    rax,QWORD PTR [rip+0xf5605b]        # 0x1423b9b58
141463afd:  cmp    rax,QWORD PTR [rip+0xf5605c]        # 0x1423b9b60
141463b04:  je     0x141463b0d
141463b06:  mov    QWORD PTR [rip+0xf56053],rax        # 0x1423b9b60
141463b0d:  mov    rax,QWORD PTR [rip+0xf5605c]        # 0x1423b9b70
141463b14:  cmp    rax,QWORD PTR [rip+0xf5605d]        # 0x1423b9b78
141463b1b:  je     0x141463b24
141463b1d:  mov    QWORD PTR [rip+0xf56054],rax        # 0x1423b9b78

; 0x1414bdd80..0x1414bddbd  拒绝岩浆或水深小于 2/7 的格子
1414bdd80:  mov    r9d,DWORD PTR [r9+rcx*4+0x2a0]
1414bdd88:  bt     r9d,0x15
1414bdd8d:  jb     0x1414bddb3
1414bdd8f:  movzx  eax,r9b
1414bdd93:  and    al,0x1
1414bdd95:  movzx  edx,al
1414bdd98:  movzx  eax,dl
1414bdd9b:  or     al,0x2
1414bdd9d:  test   r9b,0x2
1414bdda1:  movzx  r8d,al
1414bdda5:  cmove  r8d,edx
1414bdda9:  test   r9b,0x4
1414bddad:  je     0x1414bddb3
1414bddaf:  or     r8b,0x4
1414bddb3:  cmp    r8b,0x1
1414bddb7:  jbe    0x1414bdef7

; 0x14135c1d0..0x14135c2f6  普通捕鱼。四个归属字段位于 +10h、+12h、+14h、+18h，随后检查物种和种姓
14135c1d0:  movsx  rcx,dx
14135c1d4:  mov    rax,QWORD PTR [rip+0x1097a4d]        # 0x1423f3c28
14135c1db:  mov    rdx,QWORD PTR [rax+rcx*8]
14135c1df:  test   BYTE PTR [rdx+0xc],0xa
14135c1e3:  jne    0x14135c327
14135c1e9:  movzx  r13d,WORD PTR [rdx+0x10]
14135c1ee:  cmp    r13w,WORD PTR [rsp+0x58]
14135c1f4:  jne    0x14135c327
14135c1fa:  movzx  eax,WORD PTR [rsp+0x5c]
14135c1ff:  cmp    WORD PTR [rdx+0x12],ax
14135c203:  jne    0x14135c327
14135c209:  cmp    WORD PTR [rdx+0x14],bx
14135c20d:  jne    0x14135c327
14135c213:  cmp    DWORD PTR [rdx+0x18],r8d
14135c217:  jne    0x14135c327
14135c21d:  cmp    DWORD PTR [rdx+0x1c],0xffffffff
14135c221:  jne    0x14135c327
14135c227:  cmp    DWORD PTR [rdx+0x4],0x0
14135c22b:  jbe    0x14135c327
14135c231:  cmp    BYTE PTR [rdx],0x1
14135c234:  jne    0x14135c327
14135c23a:  movsx  rax,WORD PTR [rdx+0x2]
14135c23f:  test   ax,ax
14135c242:  js     0x14135c327
14135c248:  mov    rbx,rax
14135c24b:  mov    rax,QWORD PTR [rip+0x11b2c9e]        # 0x14250eef0
14135c252:  mov    rcx,QWORD PTR [rip+0x11b2c8f]        # 0x14250eee8
14135c259:  sub    rax,rcx
14135c25c:  sar    rax,0x3
14135c260:  cmp    rbx,rax
14135c263:  jae    0x14135c322
14135c269:  mov    rbx,QWORD PTR [rcx+rbx*8]
14135c26d:  cmp    DWORD PTR [rbx+0x1b0],0x1
14135c274:  jle    0x14135c287
14135c276:  mov    rax,QWORD PTR [rbx+0x1a8]
14135c27d:  test   BYTE PTR [rax+0x1],0x2
14135c281:  je     0x14135c287
14135c283:  mov    al,0x1
14135c285:  jmp    0x14135c289
14135c287:  xor    al,al
14135c289:  test   al,al
14135c28b:  je     0x14135c322
14135c291:  test   rbx,rbx
14135c294:  je     0x14135c322
14135c29a:  mov    r15,QWORD PTR [rbx+0x178]
14135c2a1:  mov    rbx,QWORD PTR [rbx+0x180]
14135c2a8:  sub    rbx,r15
14135c2ab:  sar    rbx,0x3
14135c2af:  sub    bx,0x1
14135c2b3:  js     0x14135c322
14135c2b5:  data16 data16 nop WORD PTR [rax+rax*1+0x0]
14135c2c0:  movsx  rax,bx
14135c2c4:  mov    rdi,QWORD PTR [r15+rax*8]
14135c2c8:  movzx  edx,r13w
14135c2cc:  mov    rcx,rdi
14135c2cf:  call   0x14071bc20
14135c2d4:  test   al,al
14135c2d6:  jne    0x14135c2ee
14135c2d8:  cmp    DWORD PTR [rdi+0x6b0],0x4
14135c2df:  jle    0x14135c2f6
14135c2e1:  mov    rax,QWORD PTR [rdi+0x6a8]
14135c2e8:  test   BYTE PTR [rax+0x4],0x20
14135c2ec:  je     0x14135c2f6
14135c2ee:  sub    bx,0x1
14135c2f2:  jns    0x14135c2c0
14135c2f4:  jmp    0x14135c322

; 0x14071bc20..0x14071bc6d  冬季或秋季计时超过 0x2370，检查 NO_WINTER
14071bc20:  movzx  r8d,BYTE PTR [rip+0x11dd66e]        # 0x1418f9296
14071bc28:  movzx  r9d,dx
14071bc2c:  mov    r11d,DWORD PTR [rip+0x1a38291]        # 0x142153ec4
14071bc33:  mov    r10,rcx
14071bc36:  cmp    r8b,0x3
14071bc3a:  je     0x14071bc53
14071bc3c:  cmp    r8b,0x2
14071bc40:  jne    0x14071bda0
14071bc46:  cmp    r11d,0x2370
14071bc4d:  jle    0x14071bcfa
14071bc53:  add    rcx,0x6a8
14071bc5a:  cmp    DWORD PTR [rcx+0x8],0x4
14071bc5e:  jle    0x14071bc6d
14071bc60:  mov    rax,QWORD PTR [rcx]
14071bc63:  test   BYTE PTR [rax+0x4],0x2
14071bc67:  jne    0x14071be52

; 0x14135ce68..0x14135ce8e  普通捕鱼。有限种群按实际捕获数扣减
14135ce68:  mov    eax,DWORD PTR [r13+0x4]
14135ce6c:  cmp    eax,0x989681
14135ce71:  je     0x14135ce86
14135ce73:  cmp    r12d,eax
14135ce76:  cmova  r12d,eax
14135ce7a:  mov    DWORD PTR [rsp+0x78],r12d
14135ce7f:  sub    eax,r12d
14135ce82:  mov    DWORD PTR [r13+0x4],eax
14135ce86:  mov    rcx,r13
14135ce89:  call   0x14144f220

; 0x140582caf..0x140582cbc  动物陷阱。种姓 VERMIN_NOTRAP 的掩码为 0x10
140582caf:  mov    rax,QWORD PTR [rax+0x6a8]
140582cb6:  test   BYTE PTR [rax+0x4],0x10
140582cba:  je     0x140582d33

; 0x140583241..0x140583254  动物陷阱。有限种群扣 1
140583241:  mov    rdx,QWORD PTR [rax+rcx*8]
140583245:  mov    eax,DWORD PTR [rdx+0x4]
140583248:  cmp    eax,0x989681
14058324d:  jae    0x140583254
14058324f:  dec    eax
140583251:  mov    DWORD PTR [rdx+0x4],eax
