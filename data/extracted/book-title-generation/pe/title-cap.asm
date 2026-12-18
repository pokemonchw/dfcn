0x140549600: mov    QWORD PTR [rsp+0x18],rbx
0x140549605: mov    QWORD PTR [rsp+0x20],rbp
0x14054960a: push   rdi
0x14054960b: mov    rbp,QWORD PTR [rcx+0x10]
0x14054960f: xor    ebx,ebx
0x140549611: mov    dil,0x1
0x140549614: mov    r10d,ebx
0x140549617: test   rbp,rbp
0x14054961a: je     0x14054985e
0x140549620: mov    QWORD PTR [rsp+0x10],rsi
0x140549625: mov    r9d,ebx
0x140549628: mov    rsi,QWORD PTR [rcx+0x18]
0x14054962c: mov    QWORD PTR [rsp+0x18],r14
0x140549631: lea    r14,[rip+0xffffffffffab69c8]        # 0x140000000
0x140549638: nop    DWORD PTR [rax+rax*1+0x0]
0x140549640: xor    r11b,r11b
0x140549643: mov    rax,rcx
0x140549646: cmp    rsi,0xf
0x14054964a: jbe    0x14054964f
0x14054964c: mov    rax,QWORD PTR [rcx]
0x14054964f: cmp    BYTE PTR [r9+rax*1],0x5b
0x140549654: jne    0x14054965d
0x140549656: inc    ebx
0x140549658: jmp    0x140549789
0x14054965d: mov    rax,rcx
0x140549660: mov    r8,rsi
0x140549663: cmp    rsi,0xf
0x140549667: jbe    0x14054966c
0x140549669: mov    rax,QWORD PTR [rcx]
0x14054966c: cmp    BYTE PTR [r9+rax*1],0x5d
0x140549671: jne    0x14054967a
0x140549673: dec    ebx
0x140549675: jmp    0x140549789
0x14054967a: test   ebx,ebx
0x14054967c: jg     0x140549789
0x140549682: test   dil,dil
0x140549685: jne    0x140549705
0x140549687: mov    rax,rcx
0x14054968a: cmp    rsi,0xf
0x14054968e: jbe    0x140549693
0x140549690: mov    rax,QWORD PTR [rcx]
0x140549693: cmp    BYTE PTR [r9+rax*1-0x1],0x20
0x140549699: je     0x1405496af
0x14054969b: mov    rax,rcx
0x14054969e: cmp    rsi,0xf
0x1405496a2: jbe    0x1405496a7
0x1405496a4: mov    rax,QWORD PTR [rcx]
0x1405496a7: cmp    BYTE PTR [rax+r9*1-0x1],0x22
0x1405496ad: jne    0x1405496b2
0x1405496af: mov    r11b,0x1
0x1405496b2: mov    rax,rcx
0x1405496b5: mov    rdx,rsi
0x1405496b8: cmp    rsi,0xf
0x1405496bc: jbe    0x1405496c1
0x1405496be: mov    rax,QWORD PTR [rcx]
0x1405496c1: cmp    BYTE PTR [rax+r9*1-0x1],0x27
0x1405496c7: jne    0x1405496fc
0x1405496c9: test   r10d,r10d
0x1405496cc: jle    0x140549705
0x1405496ce: cmp    r10d,0x2
0x1405496d2: jl     0x1405496fc
0x1405496d4: mov    rax,rcx
0x1405496d7: cmp    rdx,0xf
0x1405496db: jbe    0x1405496e0
0x1405496dd: mov    rax,QWORD PTR [rcx]
0x1405496e0: cmp    BYTE PTR [rax+r9*1-0x2],0x20
0x1405496e6: je     0x140549705
0x1405496e8: mov    rax,rcx
0x1405496eb: cmp    rdx,0xf
0x1405496ef: jbe    0x1405496f4
0x1405496f1: mov    rax,QWORD PTR [rcx]
0x1405496f4: cmp    BYTE PTR [rax+r9*1-0x2],0x2c
0x1405496fa: je     0x140549705
0x1405496fc: test   r11b,r11b
0x1405496ff: je     0x140549789
0x140549705: mov    rax,rcx
0x140549708: cmp    r8,0xf
0x14054970c: jbe    0x140549711
0x14054970e: mov    rax,QWORD PTR [rcx]
0x140549711: cmp    BYTE PTR [r9+rax*1],0x61
0x140549716: jl     0x14054972b
0x140549718: mov    rax,rcx
0x14054971b: cmp    r8,0xf
0x14054971f: jbe    0x140549724
0x140549721: mov    rax,QWORD PTR [rcx]
0x140549724: cmp    BYTE PTR [rax+r9*1],0x7a
0x140549729: jle    0x1405497a0
0x14054972b: mov    rax,rcx
0x14054972e: cmp    r8,0xf
0x140549732: jbe    0x140549737
0x140549734: mov    rax,QWORD PTR [rcx]
0x140549737: movsx  eax,BYTE PTR [r9+rax*1]
0x14054973c: add    eax,0x7f
0x14054973f: cmp    eax,0x23
0x140549742: ja     0x14054975c
0x140549744: cdqe
0x140549746: movzx  eax,BYTE PTR [r14+rax*1+0x549890]
0x14054974f: mov    edx,DWORD PTR [r14+rax*4+0x54986c]
0x140549757: add    rdx,r14
0x14054975a: jmp    rdx
0x14054975c: mov    rax,rcx
0x14054975f: cmp    rsi,0xf
0x140549763: jbe    0x140549768
0x140549765: mov    rax,QWORD PTR [rcx]
0x140549768: cmp    BYTE PTR [rax+r9*1],0x20
0x14054976d: je     0x140549786
0x14054976f: mov    rax,rcx
0x140549772: cmp    rsi,0xf
0x140549776: jbe    0x14054977b
0x140549778: mov    rax,QWORD PTR [rcx]
0x14054977b: cmp    BYTE PTR [rax+r9*1],0x22
0x140549780: jne    0x140549854
0x140549786: xor    dil,dil
0x140549789: inc    r10d
0x14054978c: inc    r9
0x14054978f: movsxd rax,r10d
0x140549792: cmp    rax,rbp
0x140549795: jb     0x140549640
0x14054979b: jmp    0x140549854
0x1405497a0: mov    rax,rcx
0x1405497a3: cmp    r8,0xf
0x1405497a7: jbe    0x1405497ac
0x1405497a9: mov    rax,QWORD PTR [rcx]
0x1405497ac: movsxd rdx,r10d
0x1405497af: add    BYTE PTR [rdx+rax*1],0x9f
0x1405497b3: cmp    QWORD PTR [rcx+0x18],0xf
0x1405497b8: jbe    0x1405497bd
0x1405497ba: mov    rcx,QWORD PTR [rcx]
0x1405497bd: add    BYTE PTR [rdx+rcx*1],0x41
0x1405497c1: jmp    0x140549854
0x1405497c6: cmp    r8,0xf
0x1405497ca: jbe    0x1405497cf
0x1405497cc: mov    rcx,QWORD PTR [rcx]
0x1405497cf: movsxd rax,r10d
0x1405497d2: mov    BYTE PTR [rax+rcx*1],0x9a
0x1405497d6: jmp    0x140549854
0x1405497d8: cmp    r8,0xf
0x1405497dc: jbe    0x1405497e1
0x1405497de: mov    rcx,QWORD PTR [rcx]
0x1405497e1: movsxd rax,r10d
0x1405497e4: mov    BYTE PTR [rax+rcx*1],0xa5
0x1405497e8: jmp    0x140549854
0x1405497ea: cmp    r8,0xf
0x1405497ee: jbe    0x1405497f3
0x1405497f0: mov    rcx,QWORD PTR [rcx]
0x1405497f3: movsxd rax,r10d
0x1405497f6: mov    BYTE PTR [rax+rcx*1],0x8e
0x1405497fa: jmp    0x140549854
0x1405497fc: cmp    r8,0xf
0x140549800: jbe    0x140549805
0x140549802: mov    rcx,QWORD PTR [rcx]
0x140549805: movsxd rax,r10d
0x140549808: mov    BYTE PTR [rax+rcx*1],0x8f
0x14054980c: jmp    0x140549854
0x14054980e: cmp    r8,0xf
0x140549812: jbe    0x140549817
0x140549814: mov    rcx,QWORD PTR [rcx]
0x140549817: movsxd rax,r10d
0x14054981a: mov    BYTE PTR [rax+rcx*1],0x90
0x14054981e: jmp    0x140549854
0x140549820: cmp    r8,0xf
0x140549824: jbe    0x140549829
0x140549826: mov    rcx,QWORD PTR [rcx]
0x140549829: movsxd rax,r10d
0x14054982c: mov    BYTE PTR [rax+rcx*1],0x99
0x140549830: jmp    0x140549854
0x140549832: cmp    r8,0xf
0x140549836: jbe    0x14054983b
0x140549838: mov    rcx,QWORD PTR [rcx]
0x14054983b: movsxd rax,r10d
0x14054983e: mov    BYTE PTR [rax+rcx*1],0x80
0x140549842: jmp    0x140549854
0x140549844: cmp    r8,0xf
0x140549848: jbe    0x14054984d
0x14054984a: mov    rcx,QWORD PTR [rcx]
0x14054984d: movsxd rax,r10d
0x140549850: mov    BYTE PTR [rax+rcx*1],0x92
0x140549854: mov    rsi,QWORD PTR [rsp+0x10]
0x140549859: mov    r14,QWORD PTR [rsp+0x18]
0x14054985e: mov    rbx,QWORD PTR [rsp+0x20]
0x140549863: mov    rbp,QWORD PTR [rsp+0x28]
0x140549868: pop    rdi
0x140549869: ret
0x14054986a: xchg   ax,ax
