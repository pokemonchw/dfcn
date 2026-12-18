0x140549370: mov    QWORD PTR [rsp+0x10],rbx
0x140549375: push   rdi
0x140549376: xor    r11d,r11d
0x140549379: mov    bl,0x1
0x14054937b: mov    edi,r11d
0x14054937e: cmp    QWORD PTR [rcx+0x10],rdi
0x140549382: jbe    0x1405495a7
0x140549388: mov    QWORD PTR [rsp+0x10],rsi
0x14054938d: mov    r8d,r11d
0x140549390: lea    rsi,[rip+0xffffffffffab6c69]        # 0x140000000
0x140549397: nop    WORD PTR [rax+rax*1+0x0]
0x1405493a0: mov    rax,QWORD PTR [rcx+0x18]
0x1405493a4: mov    r9,rcx
0x1405493a7: mov    rdx,rax
0x1405493aa: cmp    rax,0xf
0x1405493ae: jbe    0x1405493b3
0x1405493b0: mov    r9,QWORD PTR [rcx]
0x1405493b3: cmp    BYTE PTR [r8+r9*1],0x5b
0x1405493b8: jne    0x1405493c2
0x1405493ba: inc    r11d
0x1405493bd: jmp    0x140549590
0x1405493c2: mov    r9,rcx
0x1405493c5: cmp    rax,0xf
0x1405493c9: jbe    0x1405493ce
0x1405493cb: mov    r9,QWORD PTR [rcx]
0x1405493ce: cmp    BYTE PTR [r8+r9*1],0x5d
0x1405493d3: jne    0x1405493dd
0x1405493d5: dec    r11d
0x1405493d8: jmp    0x140549590
0x1405493dd: test   r11d,r11d
0x1405493e0: jg     0x140549590
0x1405493e6: xor    r10b,r10b
0x1405493e9: test   bl,bl
0x1405493eb: jne    0x140549475
0x1405493f1: mov    r9,rcx
0x1405493f4: cmp    rax,0xf
0x1405493f8: jbe    0x1405493fd
0x1405493fa: mov    r9,QWORD PTR [rcx]
0x1405493fd: cmp    BYTE PTR [r8+r9*1-0x1],0x20
0x140549403: je     0x140549419
0x140549405: mov    rax,rcx
0x140549408: cmp    rdx,0xf
0x14054940c: jbe    0x140549411
0x14054940e: mov    rax,QWORD PTR [rcx]
0x140549411: cmp    BYTE PTR [rax+r8*1-0x1],0x22
0x140549417: jne    0x14054941c
0x140549419: mov    r10b,0x1
0x14054941c: mov    r9,rcx
0x14054941f: cmp    rdx,0xf
0x140549423: jbe    0x140549428
0x140549425: mov    r9,QWORD PTR [rcx]
0x140549428: cmp    BYTE PTR [r9+r8*1-0x1],0x27
0x14054942e: mov    rax,rdx
0x140549431: jne    0x14054946c
0x140549433: test   edi,edi
0x140549435: jle    0x140549475
0x140549437: cmp    edi,0x2
0x14054943a: jl     0x14054946c
0x14054943c: mov    rax,rcx
0x14054943f: cmp    rdx,0xf
0x140549443: jbe    0x140549448
0x140549445: mov    rax,QWORD PTR [rcx]
0x140549448: cmp    BYTE PTR [rax+r8*1-0x2],0x20
0x14054944e: je     0x140549467
0x140549450: mov    r9,rcx
0x140549453: cmp    rdx,0xf
0x140549457: jbe    0x14054945c
0x140549459: mov    r9,QWORD PTR [rcx]
0x14054945c: cmp    BYTE PTR [r9+r8*1-0x2],0x2c
0x140549462: mov    rax,rdx
0x140549465: jne    0x14054946c
0x140549467: mov    rax,rdx
0x14054946a: jmp    0x140549475
0x14054946c: test   r10b,r10b
0x14054946f: je     0x140549590
0x140549475: mov    rdx,rcx
0x140549478: cmp    rax,0xf
0x14054947c: jbe    0x140549481
0x14054947e: mov    rdx,QWORD PTR [rcx]
0x140549481: cmp    BYTE PTR [r8+rdx*1],0x61
0x140549486: jl     0x1405494be
0x140549488: mov    rdx,rcx
0x14054948b: cmp    rax,0xf
0x14054948f: jbe    0x140549494
0x140549491: mov    rdx,QWORD PTR [rcx]
0x140549494: cmp    BYTE PTR [rdx+r8*1],0x7a
0x140549499: jg     0x1405494be
0x14054949b: mov    rdx,rcx
0x14054949e: cmp    rax,0xf
0x1405494a2: jbe    0x1405494a7
0x1405494a4: mov    rdx,QWORD PTR [rcx]
0x1405494a7: add    BYTE PTR [rdx+r8*1],0x9f
0x1405494ac: mov    rax,rcx
0x1405494af: cmp    QWORD PTR [rcx+0x18],0xf
0x1405494b4: jbe    0x1405494b9
0x1405494b6: mov    rax,QWORD PTR [rcx]
0x1405494b9: add    BYTE PTR [rax+r8*1],0x41
0x1405494be: mov    r9,QWORD PTR [rcx+0x18]
0x1405494c2: mov    rax,rcx
0x1405494c5: cmp    r9,0xf
0x1405494c9: jbe    0x1405494ce
0x1405494cb: mov    rax,QWORD PTR [rcx]
0x1405494ce: movsx  eax,BYTE PTR [r8+rax*1]
0x1405494d3: add    eax,0x7f
0x1405494d6: cmp    eax,0x23
0x1405494d9: ja     0x14054958e
0x1405494df: cdqe
0x1405494e1: movzx  eax,BYTE PTR [rsi+rax*1+0x5495d4]
0x1405494e9: mov    edx,DWORD PTR [rsi+rax*4+0x5495b0]
0x1405494f0: add    rdx,rsi
0x1405494f3: jmp    rdx
0x1405494f5: mov    rax,rcx
0x1405494f8: cmp    r9,0xf
0x1405494fc: jbe    0x140549501
0x1405494fe: mov    rax,QWORD PTR [rcx]
0x140549501: mov    BYTE PTR [rax+r8*1],0x9a
0x140549506: jmp    0x14054958e
0x14054950b: mov    rax,rcx
0x14054950e: cmp    r9,0xf
0x140549512: jbe    0x140549517
0x140549514: mov    rax,QWORD PTR [rcx]
0x140549517: mov    BYTE PTR [rax+r8*1],0xa5
0x14054951c: jmp    0x14054958e
0x14054951e: mov    rax,rcx
0x140549521: cmp    r9,0xf
0x140549525: jbe    0x14054952a
0x140549527: mov    rax,QWORD PTR [rcx]
0x14054952a: mov    BYTE PTR [rax+r8*1],0x8e
0x14054952f: jmp    0x14054958e
0x140549531: mov    rax,rcx
0x140549534: cmp    r9,0xf
0x140549538: jbe    0x14054953d
0x14054953a: mov    rax,QWORD PTR [rcx]
0x14054953d: mov    BYTE PTR [rax+r8*1],0x8f
0x140549542: jmp    0x14054958e
0x140549544: mov    rax,rcx
0x140549547: cmp    r9,0xf
0x14054954b: jbe    0x140549550
0x14054954d: mov    rax,QWORD PTR [rcx]
0x140549550: mov    BYTE PTR [rax+r8*1],0x90
0x140549555: jmp    0x14054958e
0x140549557: mov    rax,rcx
0x14054955a: cmp    r9,0xf
0x14054955e: jbe    0x140549563
0x140549560: mov    rax,QWORD PTR [rcx]
0x140549563: mov    BYTE PTR [rax+r8*1],0x99
0x140549568: jmp    0x14054958e
0x14054956a: mov    rax,rcx
0x14054956d: cmp    r9,0xf
0x140549571: jbe    0x140549576
0x140549573: mov    rax,QWORD PTR [rcx]
0x140549576: mov    BYTE PTR [rax+r8*1],0x80
0x14054957b: jmp    0x14054958e
0x14054957d: mov    rax,rcx
0x140549580: cmp    r9,0xf
0x140549584: jbe    0x140549589
0x140549586: mov    rax,QWORD PTR [rcx]
0x140549589: mov    BYTE PTR [rax+r8*1],0x92
0x14054958e: xor    bl,bl
0x140549590: inc    edi
0x140549592: inc    r8
0x140549595: movsxd rax,edi
0x140549598: cmp    rax,QWORD PTR [rcx+0x10]
0x14054959c: jb     0x1405493a0
0x1405495a2: mov    rsi,QWORD PTR [rsp+0x10]
0x1405495a7: mov    rbx,QWORD PTR [rsp+0x18]
0x1405495ac: pop    rdi
0x1405495ad: ret
0x1405495ae: xchg   ax,ax
