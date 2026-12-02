0x140e4e4a0: mov    QWORD PTR [rsp+0x8],rbx
0x140e4e4a5: mov    QWORD PTR [rsp+0x10],rsi
0x140e4e4aa: mov    QWORD PTR [rsp+0x18],rdi
0x140e4e4af: push   rbp
0x140e4e4b0: push   r12
0x140e4e4b2: push   r13
0x140e4e4b4: push   r14
0x140e4e4b6: push   r15
0x140e4e4b8: lea    rbp,[rsp-0x5e0]
0x140e4e4c0: sub    rsp,0x6e0
0x140e4e4c7: mov    rax,QWORD PTR [rip+0xa6fb72]        # 0x1418be040
0x140e4e4ce: xor    rax,rsp
0x140e4e4d1: mov    QWORD PTR [rbp+0x5d0],rax
0x140e4e4d8: xorps  xmm0,xmm0
0x140e4e4db: movdqu XMMWORD PTR [rbp+0x68],xmm0
0x140e4e4e0: xor    r13d,r13d
0x140e4e4e3: mov    QWORD PTR [rbp+0x78],r13
0x140e4e4e7: mov    rsi,QWORD PTR [rip+0x156d9a2]        # 0x1423bbe90
0x140e4e4ee: mov    QWORD PTR [rsp+0x58],rsi
0x140e4e4f3: mov    rax,QWORD PTR [rip+0x156d99e]        # 0x1423bbe98
0x140e4e4fa: mov    QWORD PTR [rbp-0x78],rax
0x140e4e4fe: lea    r8,[rbp-0x78]
0x140e4e502: lea    rdx,[rsp+0x50]
0x140e4e507: lea    rcx,[rsp+0x58]
0x140e4e50c: call   0x140070450
0x140e4e511: mov    edi,0x62700
0x140e4e516: mov    r14d,0x7d0
0x140e4e51c: cmp    BYTE PTR [rax],r13b
0x140e4e51f: jge    0x140e4f241
0x140e4e525: mov    r12d,0x13e
0x140e4e52b: nop    DWORD PTR [rax+rax*1+0x0]
0x140e4e530: mov    edx,DWORD PTR [rsi]
0x140e4e532: lea    rcx,[rip+0x16bbddf]        # 0x14250a318
0x140e4e539: call   0x140073ba0
0x140e4e53e: mov    r15,rax
0x140e4e541: test   rax,rax
0x140e4e544: je     0x140e4f210
0x140e4e54a: mov    rcx,QWORD PTR [rax+0x28]
0x140e4e54e: mov    rax,QWORD PTR [rax+0x30]
0x140e4e552: sub    rax,rcx
0x140e4e555: sar    rax,0x3
0x140e4e559: test   rax,rax
0x140e4e55c: je     0x140e4f210
0x140e4e562: mov    rcx,QWORD PTR [rcx]
0x140e4e565: mov    eax,DWORD PTR [rip+0x13191e9]        # 0x142167754
0x140e4e56b: sub    eax,DWORD PTR [rcx+0x4]
0x140e4e56e: imul   edx,eax,0x62700
0x140e4e574: sub    edx,DWORD PTR [rcx+0x8]
0x140e4e577: add    edx,DWORD PTR [rip+0x155bdcb]        # 0x1423aa348
0x140e4e57d: cmp    edx,0x189c0
0x140e4e583: jl     0x140e4f21c
0x140e4e589: mov    rdx,rsi
0x140e4e58c: lea    rcx,[rbp+0x68]
0x140e4e590: call   0x140070a40
0x140e4e595: mov    rax,QWORD PTR [r15+0x28]
0x140e4e599: mov    r8,QWORD PTR [rax]
0x140e4e59c: mov    ecx,DWORD PTR [r8+0x18]
0x140e4e5a0: sub    ecx,0x2
0x140e4e5a3: je     0x140e4ebda
0x140e4e5a9: sub    ecx,0x1
0x140e4e5ac: je     0x140e4ea56
0x140e4e5b2: sub    ecx,0x1
0x140e4e5b5: je     0x140e4e9a8
0x140e4e5bb: cmp    ecx,0x8
0x140e4e5be: jne    0x140e4f203
0x140e4e5c4: mov    rax,QWORD PTR [r8+0x10]
0x140e4e5c8: mov    ecx,DWORD PTR [rax]
0x140e4e5ca: cmp    ecx,0xffffffff
0x140e4e5cd: je     0x140e4e7ab
0x140e4e5d3: cmp    DWORD PTR [rax+0xc],0x2
0x140e4e5d7: jne    0x140e4e7ab
0x140e4e5dd: lea    rdx,[r15+0x8]
0x140e4e5e1: call   0x1400bb3f0
0x140e4e5e6: test   rax,rax
0x140e4e5e9: je     0x140e4e7ab
0x140e4e5ef: mov    rdx,QWORD PTR [rax+0x20]
0x140e4e5f3: mov    rax,QWORD PTR [rax+0x28]
0x140e4e5f7: sub    rax,rdx
0x140e4e5fa: sar    rax,0x2
0x140e4e5fe: test   rax,rax
0x140e4e601: je     0x140e4e7ab
0x140e4e607: mov    edx,DWORD PTR [rdx]
0x140e4e609: lea    rcx,[rip+0x15a5668]        # 0x1423f3c78
0x140e4e610: call   0x14007f120
0x140e4e615: mov    r14,rax
0x140e4e618: test   rax,rax
0x140e4e61b: je     0x140e4e7ab
0x140e4e621: cmp    WORD PTR [rax],0x5
0x140e4e625: jne    0x140e4e7ab
0x140e4e62b: mov    ecx,DWORD PTR [rip+0x1319123]        # 0x142167754
0x140e4e631: mov    DWORD PTR [rax+0x1400],ecx
0x140e4e637: mov    ecx,DWORD PTR [rip+0x155bd0b]        # 0x1423aa348
0x140e4e63d: mov    DWORD PTR [rax+0x1404],ecx
0x140e4e643: mov    rbx,QWORD PTR [rip+0x15b8efe]        # 0x142407548
0x140e4e64a: mov    QWORD PTR [rsp+0x48],rbx
0x140e4e64f: mov    rcx,QWORD PTR [rip+0x15b8efa]        # 0x142407550
0x140e4e656: mov    QWORD PTR [rsp+0x58],rcx
0x140e4e65b: lea    r8,[rsp+0x58]
0x140e4e660: lea    rdx,[rsp+0x51]
0x140e4e665: lea    rcx,[rsp+0x48]
0x140e4e66a: call   0x140070450
0x140e4e66f: cmp    BYTE PTR [rax],0x0
0x140e4e672: jge    0x140e4e71b
0x140e4e678: nop    DWORD PTR [rax+rax*1+0x0]
0x140e4e680: mov    rdi,QWORD PTR [rbx]
0x140e4e683: mov    eax,DWORD PTR [rdi+0x110]
0x140e4e689: and    eax,0x402
0x140e4e68e: cmp    eax,0x2
0x140e4e691: je     0x140e4e6f5
0x140e4e693: mov    rcx,rdi
0x140e4e696: call   0x1413a7620
0x140e4e69b: test   al,al
0x140e4e69d: je     0x140e4e6f5
0x140e4e69f: call   0x1413cc070
0x140e4e6a4: test   rax,rax
0x140e4e6a7: je     0x140e4e6f5
0x140e4e6a9: xor    edx,edx
0x140e4e6ab: mov    r8d,DWORD PTR [r14+0x4]
0x140e4e6af: mov    rcx,rax
0x140e4e6b2: call   0x140baf080
0x140e4e6b7: test   ax,ax
0x140e4e6ba: je     0x140e4e6f5
0x140e4e6bc: lea    rcx,[rbp+0x120]
0x140e4e6c3: call   0x140073b40
0x140e4e6c8: mov    DWORD PTR [rbp+0x120],0xff
0x140e4e6d2: mov    eax,DWORD PTR [r14+0x4]
0x140e4e6d6: mov    DWORD PTR [rbp+0x124],eax
0x140e4e6dc: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4e6e6: lea    rdx,[rbp+0x120]
0x140e4e6ed: mov    rcx,rdi
0x140e4e6f0: call   0x141408f60
0x140e4e6f5: add    rbx,0x8
0x140e4e6f9: mov    QWORD PTR [rsp+0x48],rbx
0x140e4e6fe: lea    r8,[rsp+0x58]
0x140e4e703: lea    rdx,[rsp+0x51]
0x140e4e708: lea    rcx,[rsp+0x48]
0x140e4e70d: call   0x140070450
0x140e4e712: cmp    BYTE PTR [rax],0x0
0x140e4e715: jl     0x140e4e680
0x140e4e71b: mov    edx,r12d
0x140e4e71e: lea    rcx,[rip+0x15649fb]        # 0x1423b3120
0x140e4e725: call   0x14007f460
0x140e4e72a: test   al,al
0x140e4e72c: je     0x140e4e7ab
0x140e4e72e: lea    rdx,[rip+0x901013]        # 0x14174f748
0x140e4e735: lea    rcx,[rbp+0x120]
0x140e4e73c: call   0x140069780
0x140e4e741: nop
0x140e4e742: xor    r9d,r9d
0x140e4e745: mov    r8d,DWORD PTR [r14+0x4]
0x140e4e749: lea    rdx,[rbp+0x120]
0x140e4e750: call   0x140baa5c0
0x140e4e755: lea    rdx,[rip+0x900fb4]        # 0x14174f710
0x140e4e75c: lea    rcx,[rbp+0x120]
0x140e4e763: call   0x140070b90
0x140e4e768: lea    rcx,[rbp-0x50]
0x140e4e76c: call   0x14007f210
0x140e4e771: mov    DWORD PTR [rbp-0x50],0x4013e
0x140e4e778: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4e77c: mov    r14d,0x7d0
0x140e4e782: mov    WORD PTR [rbp-0x34],r14w
0x140e4e787: lea    r8,[rbp-0x50]
0x140e4e78b: lea    rdx,[rbp+0x120]
0x140e4e792: lea    rcx,[rip+0x16b7537]        # 0x142505cd0
0x140e4e799: call   0x1400e5250
0x140e4e79e: nop
0x140e4e79f: lea    rcx,[rbp+0x120]
0x140e4e7a6: call   0x140070e80
0x140e4e7ab: mov    rax,QWORD PTR [r15+0x28]
0x140e4e7af: mov    rcx,QWORD PTR [rax]
0x140e4e7b2: mov    rax,QWORD PTR [rcx+0x10]
0x140e4e7b6: mov    ecx,DWORD PTR [rax]
0x140e4e7b8: cmp    ecx,0xffffffff
0x140e4e7bb: je     0x140e4f203
0x140e4e7c1: cmp    DWORD PTR [rax+0xc],0xb
0x140e4e7c5: jne    0x140e4f203
0x140e4e7cb: lea    rdx,[r15+0x8]
0x140e4e7cf: call   0x1400bb3f0
0x140e4e7d4: test   rax,rax
0x140e4e7d7: je     0x140e4f203
0x140e4e7dd: mov    rdx,QWORD PTR [rax+0x20]
0x140e4e7e1: mov    rax,QWORD PTR [rax+0x28]
0x140e4e7e5: sub    rax,rdx
0x140e4e7e8: sar    rax,0x2
0x140e4e7ec: test   rax,rax
0x140e4e7ef: je     0x140e4f203
0x140e4e7f5: mov    edx,DWORD PTR [rdx]
0x140e4e7f7: lea    rcx,[rip+0x15a547a]        # 0x1423f3c78
0x140e4e7fe: call   0x14007f120
0x140e4e803: mov    r14,rax
0x140e4e806: test   rax,rax
0x140e4e809: je     0x140e4f203
0x140e4e80f: cmp    WORD PTR [rax],0xa
0x140e4e813: jne    0x140e4f203
0x140e4e819: mov    ecx,DWORD PTR [rip+0x1318f35]        # 0x142167754
0x140e4e81f: mov    DWORD PTR [rax+0x1400],ecx
0x140e4e825: mov    ecx,DWORD PTR [rip+0x155bb1d]        # 0x1423aa348
0x140e4e82b: mov    DWORD PTR [rax+0x1404],ecx
0x140e4e831: mov    rbx,QWORD PTR [rip+0x15b8d10]        # 0x142407548
0x140e4e838: mov    QWORD PTR [rsp+0x48],rbx
0x140e4e83d: mov    rcx,QWORD PTR [rip+0x15b8d0c]        # 0x142407550
0x140e4e844: mov    QWORD PTR [rsp+0x58],rcx
0x140e4e849: lea    r8,[rsp+0x58]
0x140e4e84e: lea    rdx,[rbp-0x68]
0x140e4e852: lea    rcx,[rsp+0x48]
0x140e4e857: call   0x140070450
0x140e4e85c: cmp    BYTE PTR [rax],0x0
0x140e4e85f: jge    0x140e4e90a
0x140e4e865: data16 data16 nop WORD PTR [rax+rax*1+0x0]
0x140e4e870: mov    rdi,QWORD PTR [rbx]
0x140e4e873: mov    eax,DWORD PTR [rdi+0x110]
0x140e4e879: and    eax,0x402
0x140e4e87e: cmp    eax,0x2
0x140e4e881: je     0x140e4e8e5
0x140e4e883: mov    rcx,rdi
0x140e4e886: call   0x1413a7620
0x140e4e88b: test   al,al
0x140e4e88d: je     0x140e4e8e5
0x140e4e88f: call   0x1413cc070
0x140e4e894: test   rax,rax
0x140e4e897: je     0x140e4e8e5
0x140e4e899: xor    edx,edx
0x140e4e89b: mov    r8d,DWORD PTR [r14+0x4]
0x140e4e89f: mov    rcx,rax
0x140e4e8a2: call   0x140baf080
0x140e4e8a7: test   ax,ax
0x140e4e8aa: je     0x140e4e8e5
0x140e4e8ac: lea    rcx,[rbp+0x120]
0x140e4e8b3: call   0x140073b40
0x140e4e8b8: mov    DWORD PTR [rbp+0x120],0x105
0x140e4e8c2: mov    eax,DWORD PTR [r14+0x4]
0x140e4e8c6: mov    DWORD PTR [rbp+0x124],eax
0x140e4e8cc: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4e8d6: lea    rdx,[rbp+0x120]
0x140e4e8dd: mov    rcx,rdi
0x140e4e8e0: call   0x141408f60
0x140e4e8e5: add    rbx,0x8
0x140e4e8e9: mov    QWORD PTR [rsp+0x48],rbx
0x140e4e8ee: lea    r8,[rsp+0x58]
0x140e4e8f3: lea    rdx,[rbp-0x68]
0x140e4e8f7: lea    rcx,[rsp+0x48]
0x140e4e8fc: call   0x140070450
0x140e4e901: cmp    BYTE PTR [rax],0x0
0x140e4e904: jl     0x140e4e870
0x140e4e90a: mov    edx,r12d
0x140e4e90d: lea    rcx,[rip+0x156480c]        # 0x1423b3120
0x140e4e914: call   0x14007f460
0x140e4e919: test   al,al
0x140e4e91b: je     0x140e4f203
0x140e4e921: lea    rdx,[rip+0x900d98]        # 0x14174f6c0
0x140e4e928: lea    rcx,[rbp+0x120]
0x140e4e92f: call   0x140069780
0x140e4e934: nop
0x140e4e935: xor    r9d,r9d
0x140e4e938: mov    r8d,DWORD PTR [r14+0x4]
0x140e4e93c: lea    rdx,[rbp+0x120]
0x140e4e943: call   0x140baa5c0
0x140e4e948: lea    rdx,[rip+0x900dc1]        # 0x14174f710
0x140e4e94f: lea    rcx,[rbp+0x120]
0x140e4e956: call   0x140070b90
0x140e4e95b: lea    rcx,[rbp-0x50]
0x140e4e95f: call   0x14007f210
0x140e4e964: mov    DWORD PTR [rbp-0x50],0x4013e
0x140e4e96b: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4e96f: mov    r14d,0x7d0
0x140e4e975: mov    WORD PTR [rbp-0x34],r14w
0x140e4e97a: lea    r8,[rbp-0x50]
0x140e4e97e: lea    rdx,[rbp+0x120]
0x140e4e985: lea    rcx,[rip+0x16b7344]        # 0x142505cd0
0x140e4e98c: call   0x1400e5250
0x140e4e991: nop
0x140e4e992: lea    rcx,[rbp+0x120]
0x140e4e999: call   0x140070e80
0x140e4e99e: mov    edi,0x62700
0x140e4e9a3: jmp    0x140e4f21c
0x140e4e9a8: lea    rdx,[r15+0x8]
0x140e4e9ac: mov    rcx,QWORD PTR [r8+0x10]
0x140e4e9b0: mov    ecx,DWORD PTR [rcx+0x4]
0x140e4e9b3: call   0x1400bb3f0
0x140e4e9b8: test   rax,rax
0x140e4e9bb: je     0x140e4f203
0x140e4e9c1: mov    rdi,QWORD PTR [rax+0x20]
0x140e4e9c5: mov    rax,QWORD PTR [rax+0x28]
0x140e4e9c9: sub    rax,rdi
0x140e4e9cc: sar    rax,0x2
0x140e4e9d0: test   rax,rax
0x140e4e9d3: je     0x140e4f203
0x140e4e9d9: mov    edi,DWORD PTR [rdi]
0x140e4e9db: mov    r10,QWORD PTR [rip+0x1566ff6]        # 0x1423b59d8
0x140e4e9e2: mov    QWORD PTR [rsp+0x48],r10
0x140e4e9e7: mov    rax,QWORD PTR [rip+0x1566ff2]        # 0x1423b59e0
0x140e4e9ee: mov    QWORD PTR [rsp+0x58],rax
0x140e4e9f3: lea    r8,[rsp+0x58]
0x140e4e9f8: lea    rdx,[rbp-0x67]
0x140e4e9fc: lea    rcx,[rsp+0x48]
0x140e4ea01: call   0x140070450
0x140e4ea06: cmp    BYTE PTR [rax],0x0
0x140e4ea09: jge    0x140e4f203
0x140e4ea0f: mov    r11,r10
0x140e4ea12: mov    rbx,r10
0x140e4ea15: mov    rcx,QWORD PTR [r10]
0x140e4ea18: cmp    DWORD PTR [rcx+0x4],edi
0x140e4ea1b: jne    0x140e4ea25
0x140e4ea1d: call   0x140e865b0
0x140e4ea22: mov    r11,rbx
0x140e4ea25: lea    r10,[r11+0x8]
0x140e4ea29: mov    r11,r10
0x140e4ea2c: mov    QWORD PTR [rsp+0x48],r10
0x140e4ea31: lea    r8,[rsp+0x58]
0x140e4ea36: lea    rdx,[rbp-0x67]
0x140e4ea3a: lea    rcx,[rsp+0x48]
0x140e4ea3f: call   0x140070450
0x140e4ea44: mov    rbx,r10
0x140e4ea47: cmp    BYTE PTR [rax],0x0
0x140e4ea4a: jl     0x140e4ea15
0x140e4ea4c: mov    edi,0x62700
0x140e4ea51: jmp    0x140e4f21c
0x140e4ea56: lea    rdx,[r15+0x8]
0x140e4ea5a: mov    rcx,QWORD PTR [r8+0x10]
0x140e4ea5e: mov    ecx,DWORD PTR [rcx]
0x140e4ea60: call   0x1400bb3f0
0x140e4ea65: test   rax,rax
0x140e4ea68: je     0x140e4f203
0x140e4ea6e: mov    rdx,QWORD PTR [rax+0x8]
0x140e4ea72: mov    edx,DWORD PTR [rdx]
0x140e4ea74: lea    rcx,[rip+0x16cd6bd]        # 0x14251c138
0x140e4ea7b: call   0x1400693f0
0x140e4ea80: test   rax,rax
0x140e4ea83: je     0x140e4f203
0x140e4ea89: mov    edx,DWORD PTR [rax+0xd8]
0x140e4ea8f: lea    rcx,[rip+0x15b8a9a]        # 0x142407530
0x140e4ea96: call   0x1400751a0
0x140e4ea9b: mov    rbx,rax
0x140e4ea9e: test   rax,rax
0x140e4eaa1: je     0x140e4f203
0x140e4eaa7: mov    edx,0x40
0x140e4eaac: mov    r8d,edi
0x140e4eaaf: mov    rcx,rax
0x140e4eab2: call   0x140074e10
0x140e4eab7: lea    rcx,[rbp+0xc0]
0x140e4eabe: call   0x140073b40
0x140e4eac3: mov    DWORD PTR [rbp+0xc0],0xcd
0x140e4eacd: mov    ecx,DWORD PTR [rip+0x1567025]        # 0x1423b5af8
0x140e4ead3: mov    DWORD PTR [rbp+0xc4],ecx
0x140e4ead9: mov    DWORD PTR [rbp+0xcc],0x64
0x140e4eae3: lea    rdx,[rbp+0xc0]
0x140e4eaea: mov    rcx,rbx
0x140e4eaed: call   0x141408f60
0x140e4eaf2: mov    edx,r12d
0x140e4eaf5: lea    rcx,[rip+0x1564624]        # 0x1423b3120
0x140e4eafc: call   0x14007f460
0x140e4eb01: test   al,al
0x140e4eb03: je     0x140e4f203
0x140e4eb09: lea    rdx,[rip+0x900c50]        # 0x14174f760
0x140e4eb10: lea    rcx,[rbp+0x120]
0x140e4eb17: call   0x140069780
0x140e4eb1c: nop
0x140e4eb1d: lea    rcx,[rbp+0x150]
0x140e4eb24: call   0x140070cc0
0x140e4eb29: nop
0x140e4eb2a: lea    rdx,[rbp+0x150]
0x140e4eb31: mov    rcx,rbx
0x140e4eb34: call   0x141349e10
0x140e4eb39: lea    rdx,[rbp+0x150]
0x140e4eb40: lea    rcx,[rbp+0x120]
0x140e4eb47: call   0x1400bb340
0x140e4eb4c: lea    rdx,[rip+0x900bbd]        # 0x14174f710
0x140e4eb53: lea    rcx,[rbp+0x120]
0x140e4eb5a: call   0x140070b90
0x140e4eb5f: lea    r9,[rbp+0x14]
0x140e4eb63: lea    r8,[rbp+0x10]
0x140e4eb67: lea    rdx,[rbp+0xc]
0x140e4eb6b: mov    rcx,rbx
0x140e4eb6e: call   0x14137fd40
0x140e4eb73: lea    rcx,[rbp-0x50]
0x140e4eb77: call   0x14007f210
0x140e4eb7c: mov    DWORD PTR [rbp-0x50],0x4013e
0x140e4eb83: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4eb87: mov    WORD PTR [rbp-0x34],r14w
0x140e4eb8c: movzx  eax,WORD PTR [rbp+0xc]
0x140e4eb90: mov    WORD PTR [rbp-0x4a],ax
0x140e4eb94: movzx  eax,WORD PTR [rbp+0x10]
0x140e4eb98: mov    WORD PTR [rbp-0x48],ax
0x140e4eb9c: movzx  eax,WORD PTR [rbp+0x14]
0x140e4eba0: mov    WORD PTR [rbp-0x46],ax
0x140e4eba4: lea    r8,[rbp-0x50]
0x140e4eba8: lea    rdx,[rbp+0x120]
0x140e4ebaf: lea    rcx,[rip+0x16b711a]        # 0x142505cd0
0x140e4ebb6: call   0x1400e5250
0x140e4ebbb: nop
0x140e4ebbc: lea    rcx,[rbp+0x150]
0x140e4ebc3: call   0x140070e80
0x140e4ebc8: nop
0x140e4ebc9: lea    rcx,[rbp+0x120]
0x140e4ebd0: call   0x140070e80
0x140e4ebd5: jmp    0x140e4f21c
0x140e4ebda: lea    rdx,[r15+0x8]
0x140e4ebde: mov    rcx,QWORD PTR [r8+0x10]
0x140e4ebe2: mov    ecx,DWORD PTR [rcx+0x4]
0x140e4ebe5: call   0x1400bb3f0
0x140e4ebea: mov    r15,rax
0x140e4ebed: test   rax,rax
0x140e4ebf0: je     0x140e4f203
0x140e4ebf6: xorps  xmm0,xmm0
0x140e4ebf9: movdqu XMMWORD PTR [rbp+0x28],xmm0
0x140e4ebfe: mov    QWORD PTR [rbp+0x38],r13
0x140e4ec02: movdqu XMMWORD PTR [rbp+0x90],xmm0
0x140e4ec0a: mov    QWORD PTR [rbp+0xa0],r13
0x140e4ec11: mov    rdi,QWORD PTR [rax+0x20]
0x140e4ec15: mov    rax,QWORD PTR [rax+0x28]
0x140e4ec19: sub    rax,rdi
0x140e4ec1c: sar    rax,0x2
0x140e4ec20: test   rax,rax
0x140e4ec23: je     0x140e4eccc
0x140e4ec29: mov    edi,DWORD PTR [rdi]
0x140e4ec2b: mov    rbx,QWORD PTR [rip+0x15b8916]        # 0x142407548
0x140e4ec32: mov    QWORD PTR [rsp+0x48],rbx
0x140e4ec37: mov    rax,QWORD PTR [rip+0x15b8912]        # 0x142407550
0x140e4ec3e: mov    QWORD PTR [rsp+0x58],rax
0x140e4ec43: lea    r8,[rsp+0x58]
0x140e4ec48: lea    rdx,[rbp-0x66]
0x140e4ec4c: lea    rcx,[rsp+0x48]
0x140e4ec51: call   0x140070450
0x140e4ec56: cmp    BYTE PTR [rax],0x0
0x140e4ec59: jge    0x140e4ed31
0x140e4ec5f: nop
0x140e4ec60: mov    rcx,QWORD PTR [rbx]
0x140e4ec63: cmp    QWORD PTR [rcx+0x1268],0x0
0x140e4ec6b: je     0x140e4eca9
0x140e4ec6d: xor    edx,edx
0x140e4ec6f: mov    r8d,edi
0x140e4ec72: call   0x1413a7d80
0x140e4ec77: test   ax,ax
0x140e4ec7a: jle    0x140e4eca9
0x140e4ec7c: mov    rcx,QWORD PTR [rbx]
0x140e4ec7f: call   0x1413cc070
0x140e4ec84: mov    QWORD PTR [rbp-0x60],rax
0x140e4ec88: test   rax,rax
0x140e4ec8b: je     0x140e4eca9
0x140e4ec8d: mov    rdx,rbx
0x140e4ec90: lea    rcx,[rbp+0x28]
0x140e4ec94: call   0x1400bafb0
0x140e4ec99: lea    rdx,[rbp-0x60]
0x140e4ec9d: lea    rcx,[rbp+0x90]
0x140e4eca4: call   0x1400bafb0
0x140e4eca9: add    rbx,0x8
0x140e4ecad: mov    QWORD PTR [rsp+0x48],rbx
0x140e4ecb2: lea    r8,[rsp+0x58]
0x140e4ecb7: lea    rdx,[rbp-0x66]
0x140e4ecbb: lea    rcx,[rsp+0x48]
0x140e4ecc0: call   0x140070450
0x140e4ecc5: cmp    BYTE PTR [rax],0x0
0x140e4ecc8: jl     0x140e4ec60
0x140e4ecca: jmp    0x140e4ed31
0x140e4eccc: mov    rdx,QWORD PTR [r15+0x8]
0x140e4ecd0: mov    rax,QWORD PTR [r15+0x10]
0x140e4ecd4: sub    rax,rdx
0x140e4ecd7: sar    rax,0x2
0x140e4ecdb: test   rax,rax
0x140e4ecde: je     0x140e4ed31
0x140e4ece0: mov    edx,DWORD PTR [rdx]
0x140e4ece2: lea    rcx,[rip+0x16cd44f]        # 0x14251c138
0x140e4ece9: call   0x1400693f0
0x140e4ecee: mov    QWORD PTR [rsp+0x58],rax
0x140e4ecf3: test   rax,rax
0x140e4ecf6: je     0x140e4ed31
0x140e4ecf8: mov    edx,DWORD PTR [rax+0xd8]
0x140e4ecfe: lea    rcx,[rip+0x15b882b]        # 0x142407530
0x140e4ed05: call   0x1400751a0
0x140e4ed0a: mov    QWORD PTR [rbp-0x60],rax
0x140e4ed0e: test   rax,rax
0x140e4ed11: je     0x140e4ed31
0x140e4ed13: lea    rdx,[rbp-0x60]
0x140e4ed17: lea    rcx,[rbp+0x28]
0x140e4ed1b: call   0x1400bafb0
0x140e4ed20: lea    rdx,[rsp+0x58]
0x140e4ed25: lea    rcx,[rbp+0x90]
0x140e4ed2c: call   0x1400bafb0
0x140e4ed31: mov    rbx,r13
0x140e4ed34: mov    rdi,QWORD PTR [rbp+0x28]
0x140e4ed38: mov    QWORD PTR [rsp+0x58],rdi
0x140e4ed3d: mov    rax,QWORD PTR [rbp+0x30]
0x140e4ed41: mov    QWORD PTR [rbp-0x60],rax
0x140e4ed45: lea    r8,[rbp-0x60]
0x140e4ed49: lea    rdx,[rsp+0x6a]
0x140e4ed4e: lea    rcx,[rsp+0x58]
0x140e4ed53: call   0x140070450
0x140e4ed58: cmp    BYTE PTR [rax],r13b
0x140e4ed5b: jge    0x140e4f1e6
0x140e4ed61: mov    r14,QWORD PTR [rdi]
0x140e4ed64: mov    eax,DWORD PTR [r14+0x110]
0x140e4ed6b: and    eax,0x402
0x140e4ed70: cmp    eax,0x2
0x140e4ed73: je     0x140e4eff2
0x140e4ed79: xor    bl,bl
0x140e4ed7b: mov    rax,QWORD PTR [r14+0x1268]
0x140e4ed82: test   rax,rax
0x140e4ed85: je     0x140e4eede
0x140e4ed8b: mov    r10,QWORD PTR [rax]
0x140e4ed8e: mov    QWORD PTR [rsp+0x48],r10
0x140e4ed93: mov    rax,QWORD PTR [rax+0x8]
0x140e4ed97: mov    QWORD PTR [rsp+0x58],rax
0x140e4ed9c: lea    r8,[rsp+0x58]
0x140e4eda1: lea    rdx,[rbp-0x65]
0x140e4eda5: lea    rcx,[rsp+0x48]
0x140e4edaa: call   0x140070450
0x140e4edaf: cmp    BYTE PTR [rax],bl
0x140e4edb1: jge    0x140e4eede
0x140e4edb7: mov    rcx,r10
0x140e4edba: nop    WORD PTR [rax+rax*1+0x0]
0x140e4edc0: mov    rdx,QWORD PTR [r10]
0x140e4edc3: test   BYTE PTR [rdx+0x18],0x1
0x140e4edc7: je     0x140e4ee2c
0x140e4edc9: lea    r10,[rcx+0x8]
0x140e4edcd: mov    QWORD PTR [rsp+0x48],r10
0x140e4edd2: lea    r8,[rsp+0x58]
0x140e4edd7: lea    rdx,[rbp-0x65]
0x140e4eddb: lea    rcx,[rsp+0x48]
0x140e4ede0: call   0x140070450
0x140e4ede5: mov    rcx,r10
0x140e4ede8: cmp    BYTE PTR [rax],bl
0x140e4edea: jl     0x140e4edc0
0x140e4edec: lea    rcx,[rbp+0xc0]
0x140e4edf3: call   0x140073b40
0x140e4edf8: mov    DWORD PTR [rbp+0xc0],0xcc
0x140e4ee02: mov    eax,DWORD PTR [rip+0x1566cec]        # 0x1423b5af4
0x140e4ee08: mov    DWORD PTR [rbp+0xc4],eax
0x140e4ee0e: mov    DWORD PTR [rbp+0xcc],0x64
0x140e4ee18: lea    rdx,[rbp+0xc0]
0x140e4ee1f: mov    rcx,r14
0x140e4ee22: call   0x141408f60
0x140e4ee27: jmp    0x140e4efef
0x140e4ee2c: mov    ecx,DWORD PTR [rdx]
0x140e4ee2e: sub    ecx,0x4
0x140e4ee31: je     0x140e4ee4b
0x140e4ee33: sub    ecx,0x1
0x140e4ee36: je     0x140e4ee4b
0x140e4ee38: sub    ecx,0x1
0x140e4ee3b: je     0x140e4ee4b
0x140e4ee3d: sub    ecx,0x1
0x140e4ee40: je     0x140e4ee4b
0x140e4ee42: cmp    ecx,0x2
0x140e4ee45: jne    0x140e4eede
0x140e4ee4b: mov    DWORD PTR [rdx+0xc],r13d
0x140e4ee4f: mov    rax,QWORD PTR [r10]
0x140e4ee52: or     DWORD PTR [rax+0x18],0x1
0x140e4ee56: mov    rax,QWORD PTR [r10]
0x140e4ee59: cmp    DWORD PTR [rax],0x9
0x140e4ee5c: sete   bl
0x140e4ee5f: mov    r11,QWORD PTR [r14+0x1268]
0x140e4ee66: mov    r10,QWORD PTR [r11]
0x140e4ee69: mov    QWORD PTR [rsp+0x48],r10
0x140e4ee6e: mov    rax,QWORD PTR [r11+0x8]
0x140e4ee72: mov    QWORD PTR [rsp+0x58],rax
0x140e4ee77: lea    r8,[rsp+0x58]
0x140e4ee7c: lea    rdx,[rsp+0x68]
0x140e4ee81: lea    rcx,[rsp+0x48]
0x140e4ee86: call   0x140070450
0x140e4ee8b: cmp    BYTE PTR [rax],0x0
0x140e4ee8e: jge    0x140e4eec1
0x140e4ee90: mov    rcx,r10
0x140e4ee93: mov    rax,QWORD PTR [r10]
0x140e4ee96: test   BYTE PTR [rax+0x18],0x1
0x140e4ee9a: je     0x140e4eec1
0x140e4ee9c: lea    r10,[rcx+0x8]
0x140e4eea0: mov    QWORD PTR [rsp+0x48],r10
0x140e4eea5: lea    r8,[rsp+0x58]
0x140e4eeaa: lea    rdx,[rsp+0x68]
0x140e4eeaf: lea    rcx,[rsp+0x48]
0x140e4eeb4: call   0x140070450
0x140e4eeb9: mov    rcx,r10
0x140e4eebc: cmp    BYTE PTR [rax],0x0
0x140e4eebf: jl     0x140e4ee93
0x140e4eec1: lea    r8,[rsp+0x58]
0x140e4eec6: lea    rdx,[rbp+0x8]
0x140e4eeca: lea    rcx,[rsp+0x48]
0x140e4eecf: call   0x140070450
0x140e4eed4: cmp    BYTE PTR [rax],0x0
0x140e4eed7: jl     0x140e4eede
0x140e4eed9: or     DWORD PTR [r11+0x18],0x2
0x140e4eede: lea    rcx,[rbp+0xc0]
0x140e4eee5: call   0x140073b40
0x140e4eeea: mov    DWORD PTR [rbp+0xc0],0xcc
0x140e4eef4: mov    eax,DWORD PTR [rip+0x1566bfa]        # 0x1423b5af4
0x140e4eefa: mov    DWORD PTR [rbp+0xc4],eax
0x140e4ef00: mov    DWORD PTR [rbp+0xcc],0x64
0x140e4ef0a: lea    rdx,[rbp+0xc0]
0x140e4ef11: mov    rcx,r14
0x140e4ef14: call   0x141408f60
0x140e4ef19: test   bl,bl
0x140e4ef1b: je     0x140e4efef
0x140e4ef21: movzx  eax,WORD PTR [r14+0xa0]
0x140e4ef29: cmp    ax,0x67
0x140e4ef2d: je     0x140e4ef39
0x140e4ef2f: cmp    ax,0x68
0x140e4ef33: jne    0x140e4efef
0x140e4ef39: mov    rbx,QWORD PTR [rip+0x15b8608]        # 0x142407548
0x140e4ef40: mov    QWORD PTR [rsp+0x58],rbx
0x140e4ef45: mov    rax,QWORD PTR [rip+0x15b8604]        # 0x142407550
0x140e4ef4c: mov    QWORD PTR [rsp+0x48],rax
0x140e4ef51: lea    r8,[rsp+0x48]
0x140e4ef56: lea    rdx,[rsp+0x69]
0x140e4ef5b: lea    rcx,[rsp+0x58]
0x140e4ef60: call   0x140070450
0x140e4ef65: cmp    BYTE PTR [rax],0x0
0x140e4ef68: jge    0x140e4efef
0x140e4ef6e: xchg   ax,ax
0x140e4ef70: mov    r10,QWORD PTR [rbx]
0x140e4ef73: test   BYTE PTR [r10+0x110],0x2
0x140e4ef7b: jne    0x140e4efcd
0x140e4ef7d: mov    rcx,r10
0x140e4ef80: call   0x1413a7620
0x140e4ef85: test   al,al
0x140e4ef87: je     0x140e4efcd
0x140e4ef89: cmp    WORD PTR [r10+0x360],0xffff
0x140e4ef92: jne    0x140e4efcd
0x140e4ef94: cmp    QWORD PTR [r10+0xa98],0x0
0x140e4ef9c: je     0x140e4efcd
0x140e4ef9e: lea    rcx,[rbp+0x120]
0x140e4efa5: call   0x140073b40
0x140e4efaa: mov    DWORD PTR [rbp+0x120],0xed
0x140e4efb4: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4efbe: lea    rdx,[rbp+0x120]
0x140e4efc5: mov    rcx,r10
0x140e4efc8: call   0x141408f60
0x140e4efcd: add    rbx,0x8
0x140e4efd1: mov    QWORD PTR [rsp+0x58],rbx
0x140e4efd6: lea    r8,[rsp+0x48]
0x140e4efdb: lea    rdx,[rsp+0x69]
0x140e4efe0: lea    rcx,[rsp+0x58]
0x140e4efe5: call   0x140070450
0x140e4efea: cmp    BYTE PTR [rax],0x0
0x140e4efed: jl     0x140e4ef70
0x140e4efef: mov    rbx,r14
0x140e4eff2: add    rdi,0x8
0x140e4eff6: mov    QWORD PTR [rsp+0x58],rdi
0x140e4effb: lea    r8,[rbp-0x60]
0x140e4efff: lea    rdx,[rsp+0x6a]
0x140e4f004: lea    rcx,[rsp+0x58]
0x140e4f009: call   0x140070450
0x140e4f00e: cmp    BYTE PTR [rax],0x0
0x140e4f011: jl     0x140e4ed61
0x140e4f017: test   rbx,rbx
0x140e4f01a: je     0x140e4f1e0
0x140e4f020: mov    rax,QWORD PTR [r15+0x28]
0x140e4f024: sub    rax,QWORD PTR [r15+0x20]
0x140e4f028: sar    rax,0x2
0x140e4f02c: mov    edx,r12d
0x140e4f02f: lea    rcx,[rip+0x15640ea]        # 0x1423b3120
0x140e4f036: test   rax,rax
0x140e4f039: je     0x140e4f0fd
0x140e4f03f: call   0x14007f460
0x140e4f044: test   al,al
0x140e4f046: je     0x140e4f1e0
0x140e4f04c: lea    rdx,[rip+0x9006d5]        # 0x14174f728
0x140e4f053: lea    rcx,[rbp+0x120]
0x140e4f05a: call   0x140069780
0x140e4f05f: nop
0x140e4f060: mov    r8,QWORD PTR [r15+0x20]
0x140e4f064: xor    r9d,r9d
0x140e4f067: mov    r8d,DWORD PTR [r8]
0x140e4f06a: lea    rdx,[rbp+0x120]
0x140e4f071: call   0x140baa5c0
0x140e4f076: lea    rdx,[rip+0x900693]        # 0x14174f710
0x140e4f07d: lea    rcx,[rbp+0x120]
0x140e4f084: call   0x140070b90
0x140e4f089: lea    r9,[rbp+0x20]
0x140e4f08d: lea    r8,[rbp+0x1c]
0x140e4f091: lea    rdx,[rbp+0x18]
0x140e4f095: mov    rcx,rbx
0x140e4f098: call   0x14137fd40
0x140e4f09d: lea    rcx,[rbp-0x50]
0x140e4f0a1: call   0x14007f210
0x140e4f0a6: mov    DWORD PTR [rbp-0x50],0x4013e
0x140e4f0ad: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4f0b1: mov    r14d,0x7d0
0x140e4f0b7: mov    WORD PTR [rbp-0x34],r14w
0x140e4f0bc: movzx  eax,WORD PTR [rbp+0x18]
0x140e4f0c0: mov    WORD PTR [rbp-0x4a],ax
0x140e4f0c4: movzx  eax,WORD PTR [rbp+0x1c]
0x140e4f0c8: mov    WORD PTR [rbp-0x48],ax
0x140e4f0cc: movzx  eax,WORD PTR [rbp+0x20]
0x140e4f0d0: mov    WORD PTR [rbp-0x46],ax
0x140e4f0d4: lea    r8,[rbp-0x50]
0x140e4f0d8: lea    rdx,[rbp+0x120]
0x140e4f0df: lea    rcx,[rip+0x16b6bea]        # 0x142505cd0
0x140e4f0e6: call   0x1400e5250
0x140e4f0eb: nop
0x140e4f0ec: lea    rcx,[rbp+0x120]
0x140e4f0f3: call   0x140070e80
0x140e4f0f8: jmp    0x140e4f1e6
0x140e4f0fd: call   0x14007f460
0x140e4f102: test   al,al
0x140e4f104: je     0x140e4f1e0
0x140e4f10a: lea    rdx,[rip+0x900617]        # 0x14174f728
0x140e4f111: lea    rcx,[rbp+0x120]
0x140e4f118: call   0x140069780
0x140e4f11d: nop
0x140e4f11e: lea    rcx,[rbp+0x150]
0x140e4f125: call   0x140070cc0
0x140e4f12a: nop
0x140e4f12b: lea    rdx,[rbp+0x150]
0x140e4f132: mov    rcx,rbx
0x140e4f135: call   0x141349e10
0x140e4f13a: lea    rdx,[rbp+0x150]
0x140e4f141: lea    rcx,[rbp+0x120]
0x140e4f148: call   0x1400bb340
0x140e4f14d: lea    rdx,[rip+0x9005bc]        # 0x14174f710
0x140e4f154: lea    rcx,[rbp+0x120]
0x140e4f15b: call   0x140070b90
0x140e4f160: lea    r9,[rsp+0x40]
0x140e4f165: lea    r8,[rbp-0x70]
0x140e4f169: lea    rdx,[rbp+0x24]
0x140e4f16d: mov    rcx,rbx
0x140e4f170: call   0x14137fd40
0x140e4f175: lea    rcx,[rbp-0x50]
0x140e4f179: call   0x14007f210
0x140e4f17e: mov    DWORD PTR [rbp-0x50],0x4013e
0x140e4f185: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4f189: mov    r14d,0x7d0
0x140e4f18f: mov    WORD PTR [rbp-0x34],r14w
0x140e4f194: movzx  eax,WORD PTR [rbp+0x24]
0x140e4f198: mov    WORD PTR [rbp-0x4a],ax
0x140e4f19c: movzx  eax,WORD PTR [rbp-0x70]
0x140e4f1a0: mov    WORD PTR [rbp-0x48],ax
0x140e4f1a4: movzx  eax,WORD PTR [rsp+0x40]
0x140e4f1a9: mov    WORD PTR [rbp-0x46],ax
0x140e4f1ad: lea    r8,[rbp-0x50]
0x140e4f1b1: lea    rdx,[rbp+0x120]
0x140e4f1b8: lea    rcx,[rip+0x16b6b11]        # 0x142505cd0
0x140e4f1bf: call   0x1400e5250
0x140e4f1c4: nop
0x140e4f1c5: lea    rcx,[rbp+0x150]
0x140e4f1cc: call   0x140070e80
0x140e4f1d1: nop
0x140e4f1d2: lea    rcx,[rbp+0x120]
0x140e4f1d9: call   0x140070e80
0x140e4f1de: jmp    0x140e4f1e6
0x140e4f1e0: mov    r14d,0x7d0
0x140e4f1e6: lea    rcx,[rbp+0x90]
0x140e4f1ed: call   0x1400681a0
0x140e4f1f2: nop
0x140e4f1f3: lea    rcx,[rbp+0x28]
0x140e4f1f7: call   0x1400681a0
0x140e4f1fc: mov    edi,0x62700
0x140e4f201: jmp    0x140e4f21c
0x140e4f203: mov    edi,0x62700
0x140e4f208: mov    r14d,0x7d0
0x140e4f20e: jmp    0x140e4f21c
0x140e4f210: mov    rdx,rsi
0x140e4f213: lea    rcx,[rbp+0x68]
0x140e4f217: call   0x140070a40
0x140e4f21c: add    rsi,0x4
0x140e4f220: mov    QWORD PTR [rsp+0x58],rsi
0x140e4f225: lea    r8,[rbp-0x78]
0x140e4f229: lea    rdx,[rsp+0x50]
0x140e4f22e: lea    rcx,[rsp+0x58]
0x140e4f233: call   0x140070450
0x140e4f238: cmp    BYTE PTR [rax],0x0
0x140e4f23b: jl     0x140e4e530
0x140e4f241: mov    r10,QWORD PTR [rbp+0x68]
0x140e4f245: mov    QWORD PTR [rsp+0x58],r10
0x140e4f24a: mov    rax,QWORD PTR [rbp+0x70]
0x140e4f24e: mov    QWORD PTR [rbp-0x78],rax
0x140e4f252: lea    r8,[rbp-0x78]
0x140e4f256: lea    rdx,[rsp+0x50]
0x140e4f25b: lea    rcx,[rsp+0x58]
0x140e4f260: call   0x140070450
0x140e4f265: cmp    BYTE PTR [rax],0x0
0x140e4f268: jge    0x140e4f2a3
0x140e4f26a: mov    rbx,r10
0x140e4f26d: nop    DWORD PTR [rax]
0x140e4f270: lea    rdx,[rip+0x156cc19]        # 0x1423bbe90
0x140e4f277: mov    ecx,DWORD PTR [r10]
0x140e4f27a: call   0x1400bb780
0x140e4f27f: lea    r10,[rbx+0x4]
0x140e4f283: mov    QWORD PTR [rsp+0x58],r10
0x140e4f288: lea    r8,[rbp-0x78]
0x140e4f28c: lea    rdx,[rsp+0x50]
0x140e4f291: lea    rcx,[rsp+0x58]
0x140e4f296: call   0x140070450
0x140e4f29b: mov    rbx,r10
0x140e4f29e: cmp    BYTE PTR [rax],0x0
0x140e4f2a1: jl     0x140e4f270
0x140e4f2a3: lea    rcx,[rbp+0x68]
0x140e4f2a7: call   0x1400708c0
0x140e4f2ac: mov    rsi,QWORD PTR [rip+0x156cbf5]        # 0x1423bbea8
0x140e4f2b3: mov    r14,QWORD PTR [rip+0x156cbf6]        # 0x1423bbeb0
0x140e4f2ba: mov    QWORD PTR [rbp+0x0],r14
0x140e4f2be: mov    r13d,0xffffffff
0x140e4f2c4: mov    rcx,rsi
0x140e4f2c7: mov    rax,rsi
0x140e4f2ca: mov    QWORD PTR [rbp-0x70],rsi
0x140e4f2ce: cmp    rax,r14
0x140e4f2d1: je     0x140e4fcb5
0x140e4f2d7: cmp    rcx,r14
0x140e4f2da: jae    0x140e4fcb5
0x140e4f2e0: mov    r11d,DWORD PTR [rsi]
0x140e4f2e3: mov    r10,QWORD PTR [rip+0x16bb036]        # 0x14250a320
0x140e4f2ea: sub    r10,QWORD PTR [rip+0x16bb027]        # 0x14250a318
0x140e4f2f1: sar    r10,0x3
0x140e4f2f5: xor    edi,edi
0x140e4f2f7: test   r10d,r10d
0x140e4f2fa: jne    0x140e4f304
0x140e4f2fc: mov    r9d,r13d
0x140e4f2ff: mov    eax,r13d
0x140e4f302: jmp    0x140e4f348
0x140e4f304: mov    r9d,edi
0x140e4f307: cmp    r10d,0x40
0x140e4f30b: jle    0x140e4f344
0x140e4f30d: mov    rbx,QWORD PTR [rip+0x16bb004]        # 0x14250a318
0x140e4f314: nop    DWORD PTR [rax+0x0]
0x140e4f318: nop    DWORD PTR [rax+rax*1+0x0]
0x140e4f320: mov    r8d,r10d
0x140e4f323: shr    r8d,1
0x140e4f326: lea    edx,[r8+r9*1]
0x140e4f32a: movsxd rax,edx
0x140e4f32d: mov    rcx,QWORD PTR [rbx+rax*8]
0x140e4f331: cmp    r11d,DWORD PTR [rcx]
0x140e4f334: cmovl  edx,r9d
0x140e4f338: mov    r9d,edx
0x140e4f33b: sub    r10d,r8d
0x140e4f33e: cmp    r10d,0x40
0x140e4f342: jg     0x140e4f320
0x140e4f344: lea    eax,[r9+r10*1]
0x140e4f348: cmp    eax,0xffffffff
0x140e4f34b: je     0x140e4f374
0x140e4f34d: cmp    r9d,eax
0x140e4f350: jge    0x140e4f374
0x140e4f352: mov    r8,QWORD PTR [rip+0x16bafbf]        # 0x14250a318
0x140e4f359: movsxd rcx,r9d
0x140e4f35c: movsxd rdx,eax
0x140e4f35f: nop
0x140e4f360: mov    rax,QWORD PTR [r8+rcx*8]
0x140e4f364: cmp    r11d,DWORD PTR [rax]
0x140e4f367: je     0x140e4f39d
0x140e4f369: inc    r9d
0x140e4f36c: inc    rcx
0x140e4f36f: cmp    rcx,rdx
0x140e4f372: jl     0x140e4f360
0x140e4f374: mov    QWORD PTR [rbp+0x48],rdi
0x140e4f378: mov    DWORD PTR [rbp+0x40],r13d
0x140e4f37c: movaps xmm0,XMMWORD PTR [rbp+0x40]
0x140e4f380: movdqa XMMWORD PTR [rbp+0x80],xmm0
0x140e4f388: mov    rdx,rsi
0x140e4f38b: lea    rcx,[rbp+0x68]
0x140e4f38f: call   0x140070a40
0x140e4f394: add    rsi,0x4
0x140e4f398: jmp    0x140e4f2be
0x140e4f39d: mov    DWORD PTR [rbp+0xb0],r9d
0x140e4f3a4: movsxd rcx,r9d
0x140e4f3a7: mov    rax,QWORD PTR [rip+0x16baf6a]        # 0x14250a318
0x140e4f3ae: mov    r13,QWORD PTR [rax+rcx*8]
0x140e4f3b2: mov    QWORD PTR [rbp+0xb8],r13
0x140e4f3b9: mov    DWORD PTR [rbp+0x40],0xffffffff
0x140e4f3c0: mov    QWORD PTR [rbp+0x48],rdi
0x140e4f3c4: movaps xmm0,XMMWORD PTR [rbp+0xb0]
0x140e4f3cb: movdqa XMMWORD PTR [rbp+0x80],xmm0
0x140e4f3d3: test   r13,r13
0x140e4f3d6: je     0x140e4f388
0x140e4f3d8: mov    rcx,QWORD PTR [r13+0x28]
0x140e4f3dc: mov    rax,QWORD PTR [r13+0x30]
0x140e4f3e0: sub    rax,rcx
0x140e4f3e3: sar    rax,0x3
0x140e4f3e7: test   rax,rax
0x140e4f3ea: je     0x140e4f388
0x140e4f3ec: mov    r12,QWORD PTR [rcx]
0x140e4f3ef: cmp    DWORD PTR [r12+0x18],0xc
0x140e4f3f5: jne    0x140e4f394
0x140e4f3f7: lea    rdi,[r13+0x8]
0x140e4f3fb: mov    QWORD PTR [rsp+0x48],rdi
0x140e4f400: mov    r12,QWORD PTR [r12+0x10]
0x140e4f405: mov    rdx,rdi
0x140e4f408: mov    ecx,DWORD PTR [r12]
0x140e4f40c: call   0x1400bb3f0
0x140e4f411: mov    r15,rax
0x140e4f414: mov    QWORD PTR [rbp+0x60],rax
0x140e4f418: test   rax,rax
0x140e4f41b: je     0x140e4f394
0x140e4f421: mov    rcx,QWORD PTR [rax+0x28]
0x140e4f425: sub    rcx,QWORD PTR [rax+0x20]
0x140e4f429: test   rcx,0xfffffffffffffffc
0x140e4f430: je     0x140e4f394
0x140e4f436: test   BYTE PTR [r12+0x20],0x1
0x140e4f43c: jne    0x140e4f87c
0x140e4f442: xor    bl,bl
0x140e4f444: mov    DWORD PTR [rsp+0x40],ebx
0x140e4f448: mov    edx,DWORD PTR [rip+0x15666a6]        # 0x1423b5af4
0x140e4f44e: mov    rcx,QWORD PTR [rip+0x16beb83]        # 0x14250dfd8
0x140e4f455: call   0x14007f150
0x140e4f45a: test   rax,rax
0x140e4f45d: je     0x140e4f87c
0x140e4f463: mov    rdi,QWORD PTR [rax+0x2b0]
0x140e4f46a: mov    QWORD PTR [rsp+0x58],rdi
0x140e4f46f: mov    rax,QWORD PTR [rax+0x2b8]
0x140e4f476: mov    QWORD PTR [rbp-0x60],rax
0x140e4f47a: lea    r8,[rbp-0x60]
0x140e4f47e: lea    rdx,[rsp+0x6a]
0x140e4f483: lea    rcx,[rsp+0x58]
0x140e4f488: call   0x140070450
0x140e4f48d: cmp    BYTE PTR [rax],bl
0x140e4f48f: jge    0x140e4f878
0x140e4f495: mov    r14,QWORD PTR [rbp+0x88]
0x140e4f49c: mov    esi,0x148
0x140e4f4a1: mov    r13d,0x1
0x140e4f4a7: nop    WORD PTR [rax+rax*1+0x0]
0x140e4f4b0: mov    r11,QWORD PTR [rdi]
0x140e4f4b3: mov    edx,r13d
0x140e4f4b6: lea    rcx,[r11+0x28]
0x140e4f4ba: call   0x1400735c0
0x140e4f4bf: test   al,al
0x140e4f4c1: jne    0x140e4f6da
0x140e4f4c7: xor    edx,edx
0x140e4f4c9: lea    rcx,[r11+0x28]
0x140e4f4cd: call   0x1400735c0
0x140e4f4d2: test   al,al
0x140e4f4d4: jne    0x140e4f6da
0x140e4f4da: mov    edx,0x3
0x140e4f4df: lea    rcx,[r11+0x28]
0x140e4f4e3: call   0x1400735c0
0x140e4f4e8: test   al,al
0x140e4f4ea: jne    0x140e4f6da
0x140e4f4f0: mov    rax,QWORD PTR [r11]
0x140e4f4f3: mov    rcx,r11
0x140e4f4f6: call   QWORD PTR [rax]
0x140e4f4f8: movsx  ecx,ax
0x140e4f4fb: cmp    ecx,DWORD PTR [r12+0xc]
0x140e4f500: jne    0x140e4f6da
0x140e4f506: mov    rcx,QWORD PTR [rdi]
0x140e4f509: mov    rax,QWORD PTR [rcx]
0x140e4f50c: call   QWORD PTR [rax]
0x140e4f50e: cmp    ax,0x2
0x140e4f512: je     0x140e4f835
0x140e4f518: cmp    ax,0xb
0x140e4f51c: jne    0x140e4f6da
0x140e4f522: mov    rbx,QWORD PTR [rdi]
0x140e4f525: movzx  edx,WORD PTR [rbx+0x134]
0x140e4f52c: call   0x1402ba030
0x140e4f531: mov    r13,rax
0x140e4f534: test   rax,rax
0x140e4f537: je     0x140e4f6d0
0x140e4f53d: mov    rcx,QWORD PTR [r15+0x20]
0x140e4f541: mov    edx,DWORD PTR [rcx]
0x140e4f543: cmp    DWORD PTR [rax+0x4],edx
0x140e4f546: jne    0x140e4f6d0
0x140e4f54c: mov    ecx,DWORD PTR [r12+0x1c]
0x140e4f551: cmp    DWORD PTR [rbx+0x164],ecx
0x140e4f557: jl     0x140e4f6d0
0x140e4f55d: or     DWORD PTR [r14+0x4c],0x2
0x140e4f562: mov    rdx,r14
0x140e4f565: lea    rcx,[rbp+0x68]
0x140e4f569: call   0x140070a40
0x140e4f56e: mov    rbx,QWORD PTR [rip+0x15b7fd3]        # 0x142407548
0x140e4f575: mov    QWORD PTR [rsp+0x58],rbx
0x140e4f57a: mov    rax,QWORD PTR [rip+0x15b7fcf]        # 0x142407550
0x140e4f581: mov    QWORD PTR [rbp-0x78],rax
0x140e4f585: lea    r8,[rbp-0x78]
0x140e4f589: lea    rdx,[rsp+0x50]
0x140e4f58e: lea    rcx,[rsp+0x58]
0x140e4f593: call   0x140070450
0x140e4f598: cmp    BYTE PTR [rax],0x0
0x140e4f59b: jge    0x140e4f640
0x140e4f5a1: mov    r15,QWORD PTR [rbx]
0x140e4f5a4: mov    eax,DWORD PTR [r15+0x110]
0x140e4f5ab: and    eax,0x402
0x140e4f5b0: cmp    eax,0x2
0x140e4f5b3: je     0x140e4f617
0x140e4f5b5: mov    rcx,r15
0x140e4f5b8: call   0x1413a7620
0x140e4f5bd: test   al,al
0x140e4f5bf: je     0x140e4f617
0x140e4f5c1: call   0x1413cc070
0x140e4f5c6: test   rax,rax
0x140e4f5c9: je     0x140e4f617
0x140e4f5cb: xor    edx,edx
0x140e4f5cd: mov    r8d,DWORD PTR [r13+0x4]
0x140e4f5d1: mov    rcx,rax
0x140e4f5d4: call   0x140baf080
0x140e4f5d9: test   ax,ax
0x140e4f5dc: je     0x140e4f617
0x140e4f5de: lea    rcx,[rbp+0x120]
0x140e4f5e5: call   0x140073b40
0x140e4f5ea: mov    DWORD PTR [rbp+0x120],0x103
0x140e4f5f4: mov    eax,DWORD PTR [r13+0x4]
0x140e4f5f8: mov    DWORD PTR [rbp+0x124],eax
0x140e4f5fe: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4f608: lea    rdx,[rbp+0x120]
0x140e4f60f: mov    rcx,r15
0x140e4f612: call   0x141408f60
0x140e4f617: add    rbx,0x8
0x140e4f61b: mov    QWORD PTR [rsp+0x58],rbx
0x140e4f620: lea    r8,[rbp-0x78]
0x140e4f624: lea    rdx,[rsp+0x50]
0x140e4f629: lea    rcx,[rsp+0x58]
0x140e4f62e: call   0x140070450
0x140e4f633: cmp    BYTE PTR [rax],0x0
0x140e4f636: jl     0x140e4f5a1
0x140e4f63c: mov    r15,QWORD PTR [rbp+0x60]
0x140e4f640: mov    edx,esi
0x140e4f642: lea    rcx,[rip+0x1563ad7]        # 0x1423b3120
0x140e4f649: call   0x14007f460
0x140e4f64e: test   al,al
0x140e4f650: je     0x140e4f6d0
0x140e4f652: lea    rdx,[rip+0x900047]        # 0x14174f6a0
0x140e4f659: lea    rcx,[rbp+0x120]
0x140e4f660: call   0x140069780
0x140e4f665: nop
0x140e4f666: mov    r8,QWORD PTR [r15+0x20]
0x140e4f66a: xor    r9d,r9d
0x140e4f66d: mov    r8d,DWORD PTR [r8]
0x140e4f670: lea    rdx,[rbp+0x120]
0x140e4f677: call   0x140baa5c0
0x140e4f67c: lea    rdx,[rip+0x900075]        # 0x14174f6f8
0x140e4f683: lea    rcx,[rbp+0x120]
0x140e4f68a: call   0x140070b90
0x140e4f68f: lea    rcx,[rbp-0x50]
0x140e4f693: call   0x14007f210
0x140e4f698: mov    DWORD PTR [rbp-0x50],0x30148
0x140e4f69f: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4f6a3: mov    eax,0x7d0
0x140e4f6a8: mov    WORD PTR [rbp-0x34],ax
0x140e4f6ac: lea    r8,[rbp-0x50]
0x140e4f6b0: lea    rdx,[rbp+0x120]
0x140e4f6b7: lea    rcx,[rip+0x16b6612]        # 0x142505cd0
0x140e4f6be: call   0x1400e5250
0x140e4f6c3: nop
0x140e4f6c4: lea    rcx,[rbp+0x120]
0x140e4f6cb: call   0x140070e80
0x140e4f6d0: mov    ebx,DWORD PTR [rsp+0x40]
0x140e4f6d4: mov    r13d,0x1
0x140e4f6da: add    rdi,0x8
0x140e4f6de: mov    QWORD PTR [rsp+0x58],rdi
0x140e4f6e3: lea    r8,[rbp-0x60]
0x140e4f6e7: lea    rdx,[rsp+0x6a]
0x140e4f6ec: lea    rcx,[rsp+0x58]
0x140e4f6f1: call   0x140070450
0x140e4f6f6: cmp    BYTE PTR [rax],0x0
0x140e4f6f9: jl     0x140e4f4b0
0x140e4f6ff: test   bl,bl
0x140e4f701: mov    rsi,QWORD PTR [rbp-0x70]
0x140e4f705: mov    r14,QWORD PTR [rbp+0x0]
0x140e4f709: je     0x140e4f827
0x140e4f70f: cmp    DWORD PTR [r12+0xc],0x2
0x140e4f715: jne    0x140e4f821
0x140e4f71b: mov    rax,QWORD PTR [r15+0x28]
0x140e4f71f: sub    rax,QWORD PTR [r15+0x20]
0x140e4f723: sar    rax,0x2
0x140e4f727: test   rax,rax
0x140e4f72a: je     0x140e4f821
0x140e4f730: mov    ebx,0x149
0x140e4f735: mov    edx,ebx
0x140e4f737: lea    rcx,[rip+0x15639e2]        # 0x1423b3120
0x140e4f73e: call   0x14007f460
0x140e4f743: test   al,al
0x140e4f745: je     0x140e4f821
0x140e4f74b: lea    rcx,[rbp+0x120]
0x140e4f752: call   0x140070cc0
0x140e4f757: nop
0x140e4f758: cmp    DWORD PTR [r12+0x1c],0x1
0x140e4f75e: jne    0x140e4f79c
0x140e4f760: lea    rdx,[rip+0x8fff79]        # 0x14174f6e0
0x140e4f767: lea    rcx,[rbp+0x120]
0x140e4f76e: call   0x140070bb0
0x140e4f773: mov    r8,QWORD PTR [r15+0x20]
0x140e4f777: xor    r9d,r9d
0x140e4f77a: mov    r8d,DWORD PTR [r8]
0x140e4f77d: lea    rdx,[rbp+0x120]
0x140e4f784: call   0x140baa5c0
0x140e4f789: lea    rdx,[rip+0x8ff130]        # 0x14174e8c0
0x140e4f790: lea    rcx,[rbp+0x120]
0x140e4f797: call   0x140070b90
0x140e4f79c: cmp    DWORD PTR [r12+0x1c],0x2
0x140e4f7a2: jne    0x140e4f7e0
0x140e4f7a4: lea    rdx,[rip+0x8ff0f5]        # 0x14174e8a0
0x140e4f7ab: lea    rcx,[rbp+0x120]
0x140e4f7b2: call   0x140070bb0
0x140e4f7b7: mov    r8,QWORD PTR [r15+0x20]
0x140e4f7bb: xor    r9d,r9d
0x140e4f7be: mov    r8d,DWORD PTR [r8]
0x140e4f7c1: lea    rdx,[rbp+0x120]
0x140e4f7c8: call   0x140baa5c0
0x140e4f7cd: lea    rdx,[rip+0x8ff0ec]        # 0x14174e8c0
0x140e4f7d4: lea    rcx,[rbp+0x120]
0x140e4f7db: call   0x140070b90
0x140e4f7e0: lea    rcx,[rbp-0x50]
0x140e4f7e4: call   0x14007f210
0x140e4f7e9: mov    DWORD PTR [rbp-0x50],0x30149
0x140e4f7f0: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4f7f4: mov    eax,0x7d0
0x140e4f7f9: mov    WORD PTR [rbp-0x34],ax
0x140e4f7fd: lea    r8,[rbp-0x50]
0x140e4f801: lea    rdx,[rbp+0x120]
0x140e4f808: lea    rcx,[rip+0x16b64c1]        # 0x142505cd0
0x140e4f80f: call   0x1400e5250
0x140e4f814: nop
0x140e4f815: lea    rcx,[rbp+0x120]
0x140e4f81c: call   0x140070e80
0x140e4f821: or     DWORD PTR [r12+0x20],0x1
0x140e4f827: mov    r13,QWORD PTR [rbp+0xb8]
0x140e4f82e: mov    rdi,QWORD PTR [rsp+0x48]
0x140e4f833: jmp    0x140e4f87c
0x140e4f835: mov    rcx,QWORD PTR [rdi]
0x140e4f838: mov    eax,DWORD PTR [r12+0x10]
0x140e4f83d: cmp    DWORD PTR [rcx+0xb8],eax
0x140e4f843: jne    0x140e4f6da
0x140e4f849: mov    eax,DWORD PTR [r12+0x14]
0x140e4f84e: cmp    DWORD PTR [rcx+0xbc],eax
0x140e4f854: jne    0x140e4f6da
0x140e4f85a: mov    rax,QWORD PTR [rcx]
0x140e4f85d: call   QWORD PTR [rax+0x18]
0x140e4f860: movzx  ebx,bl
0x140e4f863: mov    ecx,DWORD PTR [r12+0x1c]
0x140e4f868: cmp    DWORD PTR [rax+0x34],ecx
0x140e4f86b: cmovge ebx,r13d
0x140e4f86f: mov    DWORD PTR [rsp+0x40],ebx
0x140e4f873: jmp    0x140e4f6da
0x140e4f878: lea    rdi,[r13+0x8]
0x140e4f87c: mov    rax,QWORD PTR [r13+0x28]
0x140e4f880: mov    rcx,QWORD PTR [rax]
0x140e4f883: mov    eax,DWORD PTR [rip+0x1317ecb]        # 0x142167754
0x140e4f889: sub    eax,DWORD PTR [rcx+0x4]
0x140e4f88c: imul   edx,eax,0x62700
0x140e4f892: sub    edx,DWORD PTR [rcx+0x8]
0x140e4f895: add    edx,DWORD PTR [rip+0x155aaad]        # 0x1423aa348
0x140e4f89b: test   BYTE PTR [r12+0x20],0x1
0x140e4f8a1: mov    eax,0x7b0c0
0x140e4f8a6: mov    ecx,0x62700
0x140e4f8ab: cmove  eax,ecx
0x140e4f8ae: cmp    edx,eax
0x140e4f8b0: jl     0x140e4f394
0x140e4f8b6: mov    rdx,rsi
0x140e4f8b9: lea    rcx,[rbp+0x68]
0x140e4f8bd: call   0x140070a40
0x140e4f8c2: mov    rax,QWORD PTR [r13+0x28]
0x140e4f8c6: mov    rcx,QWORD PTR [rax]
0x140e4f8c9: mov    rax,QWORD PTR [rcx+0x10]
0x140e4f8cd: mov    ecx,DWORD PTR [rax]
0x140e4f8cf: cmp    ecx,0xffffffff
0x140e4f8d2: je     0x140e4fab8
0x140e4f8d8: cmp    DWORD PTR [rax+0xc],0x2
0x140e4f8dc: jne    0x140e4fab8
0x140e4f8e2: mov    rdx,rdi
0x140e4f8e5: call   0x1400bb3f0
0x140e4f8ea: test   rax,rax
0x140e4f8ed: je     0x140e4fab8
0x140e4f8f3: mov    rdx,QWORD PTR [rax+0x20]
0x140e4f8f7: mov    rax,QWORD PTR [rax+0x28]
0x140e4f8fb: sub    rax,rdx
0x140e4f8fe: sar    rax,0x2
0x140e4f902: test   rax,rax
0x140e4f905: je     0x140e4fab8
0x140e4f90b: mov    edx,DWORD PTR [rdx]
0x140e4f90d: lea    rcx,[rip+0x15a4364]        # 0x1423f3c78
0x140e4f914: call   0x14007f120
0x140e4f919: mov    r15,rax
0x140e4f91c: test   rax,rax
0x140e4f91f: je     0x140e4fab8
0x140e4f925: cmp    WORD PTR [rax],0x5
0x140e4f929: jne    0x140e4fab8
0x140e4f92f: mov    ecx,DWORD PTR [rip+0x1317e1f]        # 0x142167754
0x140e4f935: mov    DWORD PTR [rax+0x1400],ecx
0x140e4f93b: mov    ecx,DWORD PTR [rip+0x155aa07]        # 0x1423aa348
0x140e4f941: mov    DWORD PTR [rax+0x1404],ecx
0x140e4f947: mov    rbx,QWORD PTR [rip+0x15b7bfa]        # 0x142407548
0x140e4f94e: mov    QWORD PTR [rsp+0x58],rbx
0x140e4f953: mov    rcx,QWORD PTR [rip+0x15b7bf6]        # 0x142407550
0x140e4f95a: mov    QWORD PTR [rbp-0x78],rcx
0x140e4f95e: lea    r8,[rbp-0x78]
0x140e4f962: lea    rdx,[rsp+0x69]
0x140e4f967: lea    rcx,[rsp+0x58]
0x140e4f96c: call   0x140070450
0x140e4f971: cmp    BYTE PTR [rax],0x0
0x140e4f974: jge    0x140e4fa1e
0x140e4f97a: nop    WORD PTR [rax+rax*1+0x0]
0x140e4f980: mov    rdi,QWORD PTR [rbx]
0x140e4f983: mov    eax,DWORD PTR [rdi+0x110]
0x140e4f989: and    eax,0x402
0x140e4f98e: cmp    eax,0x2
0x140e4f991: je     0x140e4f9f5
0x140e4f993: mov    rcx,rdi
0x140e4f996: call   0x1413a7620
0x140e4f99b: test   al,al
0x140e4f99d: je     0x140e4f9f5
0x140e4f99f: call   0x1413cc070
0x140e4f9a4: test   rax,rax
0x140e4f9a7: je     0x140e4f9f5
0x140e4f9a9: xor    edx,edx
0x140e4f9ab: mov    r8d,DWORD PTR [r15+0x4]
0x140e4f9af: mov    rcx,rax
0x140e4f9b2: call   0x140baf080
0x140e4f9b7: test   ax,ax
0x140e4f9ba: je     0x140e4f9f5
0x140e4f9bc: lea    rcx,[rbp+0x120]
0x140e4f9c3: call   0x140073b40
0x140e4f9c8: mov    DWORD PTR [rbp+0x120],0x100
0x140e4f9d2: mov    eax,DWORD PTR [r15+0x4]
0x140e4f9d6: mov    DWORD PTR [rbp+0x124],eax
0x140e4f9dc: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4f9e6: lea    rdx,[rbp+0x120]
0x140e4f9ed: mov    rcx,rdi
0x140e4f9f0: call   0x141408f60
0x140e4f9f5: add    rbx,0x8
0x140e4f9f9: mov    QWORD PTR [rsp+0x58],rbx
0x140e4f9fe: lea    r8,[rbp-0x78]
0x140e4fa02: lea    rdx,[rsp+0x69]
0x140e4fa07: lea    rcx,[rsp+0x58]
0x140e4fa0c: call   0x140070450
0x140e4fa11: cmp    BYTE PTR [rax],0x0
0x140e4fa14: jl     0x140e4f980
0x140e4fa1a: lea    rdi,[r13+0x8]
0x140e4fa1e: mov    r12d,0x14a
0x140e4fa24: mov    edx,r12d
0x140e4fa27: lea    rcx,[rip+0x15636f2]        # 0x1423b3120
0x140e4fa2e: call   0x14007f460
0x140e4fa33: test   al,al
0x140e4fa35: je     0x140e4fabe
0x140e4fa3b: lea    rdx,[rip+0x83685e]        # 0x1416862a0
0x140e4fa42: lea    rcx,[rbp+0x120]
0x140e4fa49: call   0x140069780
0x140e4fa4e: nop
0x140e4fa4f: xor    r9d,r9d
0x140e4fa52: mov    r8d,DWORD PTR [r15+0x4]
0x140e4fa56: lea    rdx,[rbp+0x120]
0x140e4fa5d: call   0x140baa5c0
0x140e4fa62: lea    rdx,[rip+0x8feed7]        # 0x14174e940
0x140e4fa69: lea    rcx,[rbp+0x120]
0x140e4fa70: call   0x140070b90
0x140e4fa75: lea    rcx,[rbp-0x50]
0x140e4fa79: call   0x14007f210
0x140e4fa7e: mov    DWORD PTR [rbp-0x50],0x4014a
0x140e4fa85: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4fa89: mov    eax,0x7d0
0x140e4fa8e: mov    WORD PTR [rbp-0x34],ax
0x140e4fa92: lea    r8,[rbp-0x50]
0x140e4fa96: lea    rdx,[rbp+0x120]
0x140e4fa9d: lea    rcx,[rip+0x16b622c]        # 0x142505cd0
0x140e4faa4: call   0x1400e5250
0x140e4faa9: nop
0x140e4faaa: lea    rcx,[rbp+0x120]
0x140e4fab1: call   0x140070e80
0x140e4fab6: jmp    0x140e4fabe
0x140e4fab8: mov    r12d,0x14a
0x140e4fabe: mov    rax,QWORD PTR [r13+0x28]
0x140e4fac2: mov    rcx,QWORD PTR [rax]
0x140e4fac5: mov    rax,QWORD PTR [rcx+0x10]
0x140e4fac9: mov    ecx,DWORD PTR [rax]
0x140e4facb: cmp    ecx,0xffffffff
0x140e4face: je     0x140e4f394
0x140e4fad4: cmp    DWORD PTR [rax+0xc],0xb
0x140e4fad8: jne    0x140e4f394
0x140e4fade: mov    rdx,rdi
0x140e4fae1: call   0x1400bb3f0
0x140e4fae6: test   rax,rax
0x140e4fae9: je     0x140e4f394
0x140e4faef: mov    rdx,QWORD PTR [rax+0x20]
0x140e4faf3: mov    rax,QWORD PTR [rax+0x28]
0x140e4faf7: sub    rax,rdx
0x140e4fafa: sar    rax,0x2
0x140e4fafe: test   rax,rax
0x140e4fb01: je     0x140e4f394
0x140e4fb07: mov    edx,DWORD PTR [rdx]
0x140e4fb09: lea    rcx,[rip+0x15a4168]        # 0x1423f3c78
0x140e4fb10: call   0x14007f120
0x140e4fb15: mov    r15,rax
0x140e4fb18: test   rax,rax
0x140e4fb1b: je     0x140e4f394
0x140e4fb21: cmp    WORD PTR [rax],0xa
0x140e4fb25: jne    0x140e4f394
0x140e4fb2b: mov    ecx,DWORD PTR [rip+0x1317c23]        # 0x142167754
0x140e4fb31: mov    DWORD PTR [rax+0x1400],ecx
0x140e4fb37: mov    ecx,DWORD PTR [rip+0x155a80b]        # 0x1423aa348
0x140e4fb3d: mov    DWORD PTR [rax+0x1404],ecx
0x140e4fb43: mov    rbx,QWORD PTR [rip+0x15b79fe]        # 0x142407548
0x140e4fb4a: mov    QWORD PTR [rsp+0x58],rbx
0x140e4fb4f: mov    rcx,QWORD PTR [rip+0x15b79fa]        # 0x142407550
0x140e4fb56: mov    QWORD PTR [rbp-0x78],rcx
0x140e4fb5a: lea    r8,[rbp-0x78]
0x140e4fb5e: lea    rdx,[rsp+0x68]
0x140e4fb63: lea    rcx,[rsp+0x58]
0x140e4fb68: call   0x140070450
0x140e4fb6d: cmp    BYTE PTR [rax],0x0
0x140e4fb70: jge    0x140e4fc1a
0x140e4fb76: data16 nop WORD PTR [rax+rax*1+0x0]
0x140e4fb80: mov    rdi,QWORD PTR [rbx]
0x140e4fb83: mov    eax,DWORD PTR [rdi+0x110]
0x140e4fb89: and    eax,0x402
0x140e4fb8e: cmp    eax,0x2
0x140e4fb91: je     0x140e4fbf5
0x140e4fb93: mov    rcx,rdi
0x140e4fb96: call   0x1413a7620
0x140e4fb9b: test   al,al
0x140e4fb9d: je     0x140e4fbf5
0x140e4fb9f: call   0x1413cc070
0x140e4fba4: test   rax,rax
0x140e4fba7: je     0x140e4fbf5
0x140e4fba9: xor    edx,edx
0x140e4fbab: mov    r8d,DWORD PTR [r15+0x4]
0x140e4fbaf: mov    rcx,rax
0x140e4fbb2: call   0x140baf080
0x140e4fbb7: test   ax,ax
0x140e4fbba: je     0x140e4fbf5
0x140e4fbbc: lea    rcx,[rbp+0x120]
0x140e4fbc3: call   0x140073b40
0x140e4fbc8: mov    DWORD PTR [rbp+0x120],0x106
0x140e4fbd2: mov    eax,DWORD PTR [r15+0x4]
0x140e4fbd6: mov    DWORD PTR [rbp+0x124],eax
0x140e4fbdc: mov    DWORD PTR [rbp+0x12c],0x64
0x140e4fbe6: lea    rdx,[rbp+0x120]
0x140e4fbed: mov    rcx,rdi
0x140e4fbf0: call   0x141408f60
0x140e4fbf5: add    rbx,0x8
0x140e4fbf9: mov    QWORD PTR [rsp+0x58],rbx
0x140e4fbfe: lea    r8,[rbp-0x78]
0x140e4fc02: lea    rdx,[rsp+0x68]
0x140e4fc07: lea    rcx,[rsp+0x58]
0x140e4fc0c: call   0x140070450
0x140e4fc11: cmp    BYTE PTR [rax],0x0
0x140e4fc14: jl     0x140e4fb80
0x140e4fc1a: mov    edx,r12d
0x140e4fc1d: lea    rcx,[rip+0x15634fc]        # 0x1423b3120
0x140e4fc24: call   0x14007f460
0x140e4fc29: test   al,al
0x140e4fc2b: je     0x140e4f394
0x140e4fc31: lea    rdx,[rip+0x836608]        # 0x141686240
0x140e4fc38: lea    rcx,[rbp+0x120]
0x140e4fc3f: call   0x140069780
0x140e4fc44: nop
0x140e4fc45: xor    r9d,r9d
0x140e4fc48: mov    r8d,DWORD PTR [r15+0x4]
0x140e4fc4c: lea    rdx,[rbp+0x120]
0x140e4fc53: call   0x140baa5c0
0x140e4fc58: lea    rdx,[rip+0x8fece1]        # 0x14174e940
0x140e4fc5f: lea    rcx,[rbp+0x120]
0x140e4fc66: call   0x140070b90
0x140e4fc6b: lea    rcx,[rbp-0x50]
0x140e4fc6f: call   0x14007f210
0x140e4fc74: mov    DWORD PTR [rbp-0x50],0x4014a
0x140e4fc7b: mov    BYTE PTR [rbp-0x4c],0x1
0x140e4fc7f: mov    eax,0x7d0
0x140e4fc84: mov    WORD PTR [rbp-0x34],ax
0x140e4fc88: lea    r8,[rbp-0x50]
0x140e4fc8c: lea    rdx,[rbp+0x120]
0x140e4fc93: lea    rcx,[rip+0x16b6036]        # 0x142505cd0
0x140e4fc9a: call   0x1400e5250
0x140e4fc9f: nop
0x140e4fca0: lea    rcx,[rbp+0x120]
0x140e4fca7: call   0x140070e80
0x140e4fcac: add    rsi,0x4
0x140e4fcb0: jmp    0x140e4f2be
0x140e4fcb5: mov    rbx,QWORD PTR [rbp+0x68]
0x140e4fcb9: mov    rsi,QWORD PTR [rbp+0x70]
0x140e4fcbd: mov    rdi,QWORD PTR [rip+0x156c1ec]        # 0x1423bbeb0
0x140e4fcc4: mov    rcx,rbx
0x140e4fcc7: mov    rax,rbx
0x140e4fcca: cmp    rbx,rsi
0x140e4fccd: je     0x140e4fd2c
0x140e4fccf: cmp    rbx,rsi
0x140e4fcd2: jae    0x140e4fd2c
0x140e4fcd4: mov    r8d,DWORD PTR [rbx]
0x140e4fcd7: lea    rdx,[rip+0x156c1ca]        # 0x1423bbea8
0x140e4fcde: lea    rcx,[rbp+0x80]
0x140e4fce5: call   0x1400bc210
0x140e4fcea: cmp    BYTE PTR [rbp+0x88],0x0
0x140e4fcf1: je     0x140e4fd26
0x140e4fcf3: movsxd rcx,DWORD PTR [rbp+0x80]
0x140e4fcfa: mov    rax,QWORD PTR [rip+0x156c1a7]        # 0x1423bbea8
0x140e4fd01: lea    rcx,[rax+rcx*4]
0x140e4fd05: lea    rdx,[rcx+0x4]
0x140e4fd09: sub    rdi,rdx
0x140e4fd0c: mov    r8,rdi
0x140e4fd0f: call   0x14155486a
0x140e4fd14: mov    rdi,QWORD PTR [rip+0x156c195]        # 0x1423bbeb0
0x140e4fd1b: sub    rdi,0x4
0x140e4fd1f: mov    QWORD PTR [rip+0x156c18a],rdi        # 0x1423bbeb0
0x140e4fd26: add    rbx,0x4
0x140e4fd2a: jmp    0x140e4fcc4
0x140e4fd2c: call   0x140ece790
0x140e4fd31: mov    r8d,eax
0x140e4fd34: mov    eax,0x3
0x140e4fd39: mul    r8d
0x140e4fd3c: mov    ecx,r8d
0x140e4fd3f: sub    ecx,edx
0x140e4fd41: shr    ecx,1
0x140e4fd43: add    ecx,edx
0x140e4fd45: shr    ecx,0x1e
0x140e4fd48: imul   ecx,ecx,0x7fffffff
0x140e4fd4e: sub    r8d,ecx
0x140e4fd51: mov    r12d,0x2
0x140e4fd57: cmp    r8d,0xccccccd
0x140e4fd5e: jae    0x140e50527
0x140e4fd64: xorps  xmm0,xmm0
0x140e4fd67: movdqu XMMWORD PTR [rbp+0x28],xmm0
0x140e4fd6c: xor    r13d,r13d
0x140e4fd6f: mov    QWORD PTR [rbp+0x38],r13
0x140e4fd73: mov    rsi,QWORD PTR [rip+0x15b77ce]        # 0x142407548
0x140e4fd7a: mov    r14,QWORD PTR [rip+0x15b77cf]        # 0x142407550
0x140e4fd81: cmp    rsi,r14
0x140e4fd84: jae    0x140e4fe5e
0x140e4fd8a: mov    rcx,QWORD PTR [rsi]
0x140e4fd8d: test   BYTE PTR [rcx+0x110],0x2
0x140e4fd94: jne    0x140e4fe55
0x140e4fd9a: call   0x1413a7620
0x140e4fd9f: test   al,al
0x140e4fda1: je     0x140e4fe55
0x140e4fda7: lea    r8,[rcx+0x1274]
0x140e4fdae: mov    edx,DWORD PTR [rcx+0xc30]
0x140e4fdb4: lea    rcx,[rip+0x16cc37d]        # 0x14251c138
0x140e4fdbb: call   0x140b6ad70
0x140e4fdc0: test   rax,rax
0x140e4fdc3: je     0x140e4fe55
0x140e4fdc9: mov    rbx,QWORD PTR [rax+0xe8]
0x140e4fdd0: mov    rdi,QWORD PTR [rax+0xf0]
0x140e4fdd7: cmp    rbx,rdi
0x140e4fdda: jae    0x140e4fe55
0x140e4fddc: mov    rcx,QWORD PTR [rbx]
0x140e4fddf: mov    rax,QWORD PTR [rcx]
0x140e4fde2: call   QWORD PTR [rax]
0x140e4fde4: test   ax,ax
0x140e4fde7: jne    0x140e4fe4f
0x140e4fde9: mov    rax,QWORD PTR [rbx]
0x140e4fdec: mov    ecx,DWORD PTR [rax+0x8]
0x140e4fdef: mov    rax,QWORD PTR [rip+0x15a3e8a]        # 0x1423f3c80
0x140e4fdf6: sub    rax,QWORD PTR [rip+0x15a3e7b]        # 0x1423f3c78
0x140e4fdfd: test   rax,0xfffffffffffffff8
0x140e4fe03: je     0x140e4fe4f
0x140e4fe05: cmp    ecx,0xffffffff
0x140e4fe08: je     0x140e4fe4f
0x140e4fe0a: lea    rdx,[rip+0x15a3e67]        # 0x1423f3c78
0x140e4fe11: call   0x1400bb6d0
0x140e4fe16: mov    r15,rax
0x140e4fe19: test   rax,rax
0x140e4fe1c: je     0x140e4fe4f
0x140e4fe1e: cmp    WORD PTR [rax],0x5
0x140e4fe22: jne    0x140e4fe4f
0x140e4fe24: lea    rdx,[rbp+0x28]
0x140e4fe28: mov    ecx,DWORD PTR [rax+0x4]
0x140e4fe2b: call   0x140e8ca00
0x140e4fe30: cmp    eax,0xffffffff
0x140e4fe33: jne    0x140e4fe3c
0x140e4fe35: mov    DWORD PTR [r15+0x208c],r13d
0x140e4fe3c: lea    rdx,[rbp+0x28]
0x140e4fe40: mov    rcx,r15
0x140e4fe43: call   0x14013e3a0
0x140e4fe48: inc    DWORD PTR [r15+0x208c]
0x140e4fe4f: add    rbx,0x8
0x140e4fe53: jmp    0x140e4fdd7
0x140e4fe55: add    rsi,0x8
0x140e4fe59: jmp    0x140e4fd81
0x140e4fe5e: mov    r14,QWORD PTR [rbp+0x30]
0x140e4fe62: mov    QWORD PTR [rbp+0x0],r14
0x140e4fe66: mov    rax,r14
0x140e4fe69: mov    rsi,QWORD PTR [rbp+0x28]
0x140e4fe6d: sub    rax,rsi
0x140e4fe70: sar    rax,0x3
0x140e4fe74: test   rax,rax
0x140e4fe77: je     0x140e5051e
0x140e4fe7d: xorps  xmm0,xmm0
0x140e4fe80: movdqu XMMWORD PTR [rsp+0x70],xmm0
0x140e4fe86: mov    QWORD PTR [rbp-0x80],r13
0x140e4fe8a: movdqu XMMWORD PTR [rbp+0x40],xmm0
0x140e4fe8f: mov    QWORD PTR [rbp+0x50],r13
0x140e4fe93: mov    r12d,DWORD PTR [rip+0x1565c5a]        # 0x1423b5af4
0x140e4fe9a: mov    r9,QWORD PTR [rsp+0x78]
0x140e4fe9f: mov    QWORD PTR [rsp+0x48],r9
0x140e4fea4: cmp    rsi,r14
0x140e4fea7: jae    0x140e50327
0x140e4fead: mov    r13,QWORD PTR [rsi]
0x140e4feb0: mov    QWORD PTR [rbp+0x60],r13
0x140e4feb4: mov    eax,DWORD PTR [rip+0x156c786]        # 0x1423bc640
0x140e4feba: cmp    DWORD PTR [r13+0x208c],eax
0x140e4fec1: jl     0x140e50319
0x140e4fec7: mov    ecx,DWORD PTR [r13+0x1400]
0x140e4fece: cmp    ecx,0xffffffff
0x140e4fed1: je     0x140e4fefa
0x140e4fed3: mov    eax,DWORD PTR [rip+0x131787b]        # 0x142167754
0x140e4fed9: sub    eax,ecx
0x140e4fedb: imul   ecx,eax,0x62700
0x140e4fee1: sub    ecx,DWORD PTR [r13+0x1404]
0x140e4fee8: add    ecx,DWORD PTR [rip+0x155a45a]        # 0x1423aa348
0x140e4feee: cmp    ecx,0xc4e00
0x140e4fef4: jl     0x140e50319
0x140e4fefa: xor    edi,edi
0x140e4fefc: mov    rdx,QWORD PTR [r13+0x10c0]
0x140e4ff03: mov    r8,QWORD PTR [r13+0x10c8]
0x140e4ff0a: movabs r15,0x4952505f48474948
0x140e4ff14: mov    r14d,0x1
0x140e4ff1a: mov    r11d,0x2
0x140e4ff20: cmp    rdx,r8
0x140e4ff23: jae    0x140e5000e
0x140e4ff29: mov    rbx,QWORD PTR [rdx]
0x140e4ff2c: mov    rax,rbx
0x140e4ff2f: cmp    QWORD PTR [rbx+0x18],0xf
0x140e4ff34: jbe    0x140e4ff39
0x140e4ff36: mov    rax,QWORD PTR [rbx]
0x140e4ff39: cmp    QWORD PTR [rbx+0x10],0x6
0x140e4ff3e: jne    0x140e4ff97
0x140e4ff40: cmp    DWORD PTR [rax],0x45495250
0x140e4ff46: jne    0x140e4ff97
0x140e4ff48: cmp    WORD PTR [rax+0x4],0x5453
0x140e4ff4e: jne    0x140e4ff97
0x140e4ff50: cmp    edi,r14d
0x140e4ff53: jge    0x140e4ff97
0x140e4ff55: xor    r10b,r10b
0x140e4ff58: mov    rax,QWORD PTR [r13+0x1110]
0x140e4ff5f: mov    rcx,QWORD PTR [r13+0x1118]
0x140e4ff66: cmp    rax,rcx
0x140e4ff69: jae    0x140e4ff8a
0x140e4ff6b: mov    r11,QWORD PTR [rax]
0x140e4ff6e: mov    r9d,DWORD PTR [rbx+0x20]
0x140e4ff72: cmp    DWORD PTR [r11+0xc],r9d
0x140e4ff76: jne    0x140e4ff84
0x140e4ff78: movzx  r10d,r10b
0x140e4ff7c: cmp    DWORD PTR [r11+0x2c],r12d
0x140e4ff80: cmove  r10d,r14d
0x140e4ff84: add    rax,0x8
0x140e4ff88: jmp    0x140e4ff66
0x140e4ff8a: test   r10b,r10b
0x140e4ff8d: cmovne edi,r14d
0x140e4ff91: mov    r11d,0x2
0x140e4ff97: mov    rax,rbx
0x140e4ff9a: cmp    QWORD PTR [rbx+0x18],0xf
0x140e4ff9f: jbe    0x140e4ffa4
0x140e4ffa1: mov    rax,QWORD PTR [rbx]
0x140e4ffa4: cmp    QWORD PTR [rbx+0x10],0xb
0x140e4ffa9: jne    0x140e50005
0x140e4ffab: cmp    QWORD PTR [rax],r15
0x140e4ffae: jne    0x140e50005
0x140e4ffb0: cmp    WORD PTR [rax+0x8],0x5345
0x140e4ffb6: jne    0x140e50005
0x140e4ffb8: cmp    BYTE PTR [rax+0xa],0x54
0x140e4ffbc: jne    0x140e50005
0x140e4ffbe: cmp    edi,0x2
0x140e4ffc1: jge    0x140e50005
0x140e4ffc3: xor    r10b,r10b
0x140e4ffc6: mov    rax,QWORD PTR [r13+0x1110]
0x140e4ffcd: mov    rcx,QWORD PTR [r13+0x1118]
0x140e4ffd4: cmp    rax,rcx
0x140e4ffd7: jae    0x140e4fff8
0x140e4ffd9: mov    r11,QWORD PTR [rax]
0x140e4ffdc: mov    r9d,DWORD PTR [rbx+0x20]
0x140e4ffe0: cmp    DWORD PTR [r11+0xc],r9d
0x140e4ffe4: jne    0x140e4fff2
0x140e4ffe6: movzx  r10d,r10b
0x140e4ffea: cmp    DWORD PTR [r11+0x2c],r12d
0x140e4ffee: cmove  r10d,r14d
0x140e4fff2: add    rax,0x8
0x140e4fff6: jmp    0x140e4ffd4
0x140e4fff8: test   r10b,r10b
0x140e4fffb: mov    r11d,0x2
0x140e50001: cmovne edi,r11d
0x140e50005: add    rdx,0x8
0x140e50009: jmp    0x140e4ff20
0x140e5000e: cmp    edi,0x2
0x140e50011: mov    r14,QWORD PTR [rbp+0x0]
0x140e50015: mov    r15,QWORD PTR [rip+0x16ba2fc]        # 0x14250a318
0x140e5001c: jge    0x140e50319
0x140e50022: cmp    edi,0x1
0x140e50025: jne    0x140e5003d
0x140e50027: mov    eax,DWORD PTR [rip+0x156c617]        # 0x1423bc644
0x140e5002d: cmp    DWORD PTR [r13+0x208c],eax
0x140e50034: jl     0x140e5003d
0x140e50036: mov    DWORD PTR [rsp+0x40],r11d
0x140e5003b: jmp    0x140e5004e
0x140e5003d: mov    eax,0x1
0x140e50042: mov    DWORD PTR [rsp+0x40],eax
0x140e50046: cmp    edi,eax
0x140e50048: jge    0x140e50319
0x140e5004e: mov    BYTE PTR [rsp+0x51],0x0
0x140e50053: mov    rbx,QWORD PTR [rip+0x156be36]        # 0x1423bbe90
0x140e5005a: mov    rdi,QWORD PTR [rip+0x156be37]        # 0x1423bbe98
0x140e50061: xor    r9d,r9d
0x140e50064: cmp    rbx,rdi
0x140e50067: jae    0x140e50173
0x140e5006d: mov    r11d,DWORD PTR [rbx]
0x140e50070: mov    r10,QWORD PTR [rip+0x16ba2a9]        # 0x14250a320
0x140e50077: sub    r10,r15
0x140e5007a: sar    r10,0x3
0x140e5007e: test   r10d,r10d
0x140e50081: jne    0x140e5008d
0x140e50083: mov    eax,0xffffffff
0x140e50088: mov    r9d,eax
0x140e5008b: jmp    0x140e500bb
0x140e5008d: cmp    r10d,0x40
0x140e50091: jle    0x140e500b7
0x140e50093: mov    r8d,r10d
0x140e50096: shr    r8d,1
0x140e50099: lea    edx,[r8+r9*1]
0x140e5009d: movsxd rax,edx
0x140e500a0: mov    rcx,QWORD PTR [r15+rax*8]
0x140e500a4: cmp    r11d,DWORD PTR [rcx]
0x140e500a7: cmovl  edx,r9d
0x140e500ab: mov    r9d,edx
0x140e500ae: sub    r10d,r8d
0x140e500b1: cmp    r10d,0x40
0x140e500b5: jg     0x140e50093
0x140e500b7: lea    eax,[r9+r10*1]
0x140e500bb: cmp    eax,0xffffffff
0x140e500be: je     0x140e500e4
0x140e500c0: cmp    r9d,eax
0x140e500c3: jge    0x140e500e4
0x140e500c5: movsxd rcx,r9d
0x140e500c8: movsxd rdx,eax
0x140e500cb: nop    DWORD PTR [rax+rax*1+0x0]
0x140e500d0: mov    rax,QWORD PTR [r15+rcx*8]
0x140e500d4: cmp    r11d,DWORD PTR [rax]
0x140e500d7: je     0x140e500f0
0x140e500d9: inc    r9d
0x140e500dc: inc    rcx
0x140e500df: cmp    rcx,rdx
0x140e500e2: jl     0x140e500d0
0x140e500e4: xor    r9d,r9d
0x140e500e7: add    rbx,0x4
0x140e500eb: jmp    0x140e50064
0x140e500f0: movsxd rax,r9d
0x140e500f3: mov    rdx,QWORD PTR [r15+rax*8]
0x140e500f7: test   rdx,rdx
0x140e500fa: je     0x140e500e4
0x140e500fc: mov    rax,QWORD PTR [rdx+0x30]
0x140e50100: sub    rax,QWORD PTR [rdx+0x28]
0x140e50104: sar    rax,0x3
0x140e50108: test   rax,rax
0x140e5010b: je     0x140e500e4
0x140e5010d: mov    rax,QWORD PTR [rdx+0x28]
0x140e50111: mov    rcx,QWORD PTR [rax]
0x140e50114: cmp    DWORD PTR [rcx+0x18],0xc
0x140e50118: jne    0x140e500e4
0x140e5011a: add    rdx,0x8
0x140e5011e: mov    rcx,QWORD PTR [rcx+0x10]
0x140e50122: mov    ecx,DWORD PTR [rcx]
0x140e50124: call   0x1400bb3f0
0x140e50129: test   rax,rax
0x140e5012c: je     0x140e500e4
0x140e5012e: lea    rdx,[rax+0x20]
0x140e50132: mov    r8d,DWORD PTR [r13+0x4]
0x140e50136: lea    rcx,[rbp+0x80]
0x140e5013d: call   0x1400bc210
0x140e50142: mov    ecx,0xffffffff
0x140e50147: mov    DWORD PTR [rbp-0x78],ecx
0x140e5014a: xor    r9d,r9d
0x140e5014d: mov    DWORD PTR [rbp-0x74],r9d
0x140e50151: mov    rax,QWORD PTR [rbp-0x78]
0x140e50155: cmp    BYTE PTR [rbp+0x88],r9b
0x140e5015c: cmovne rax,QWORD PTR [rbp+0x80]
0x140e50164: cmp    eax,ecx
0x140e50166: je     0x140e500e7
0x140e5016c: mov    BYTE PTR [rsp+0x51],0x1
0x140e50171: jmp    0x140e50178
0x140e50173: mov    ecx,0xffffffff
0x140e50178: mov    rbx,QWORD PTR [rip+0x156bd29]        # 0x1423bbea8
0x140e5017f: mov    rdi,QWORD PTR [rip+0x156bd2a]        # 0x1423bbeb0
0x140e50186: cmp    rbx,rdi
0x140e50189: jae    0x140e50294
0x140e5018f: mov    r11d,DWORD PTR [rbx]
0x140e50192: mov    r10,QWORD PTR [rip+0x16ba187]        # 0x14250a320
0x140e50199: sub    r10,r15
0x140e5019c: sar    r10,0x3
0x140e501a0: test   r10d,r10d
0x140e501a3: jne    0x140e501ac
0x140e501a5: mov    r9d,ecx
0x140e501a8: mov    eax,ecx
0x140e501aa: jmp    0x140e501df
0x140e501ac: cmp    r10d,0x40
0x140e501b0: jle    0x140e501d6
0x140e501b2: mov    r8d,r10d
0x140e501b5: shr    r8d,1
0x140e501b8: lea    edx,[r8+r9*1]
0x140e501bc: movsxd rax,edx
0x140e501bf: mov    rcx,QWORD PTR [r15+rax*8]
0x140e501c3: cmp    r11d,DWORD PTR [rcx]
0x140e501c6: cmovl  edx,r9d
0x140e501ca: mov    r9d,edx
0x140e501cd: sub    r10d,r8d
0x140e501d0: cmp    r10d,0x40
0x140e501d4: jg     0x140e501b2
0x140e501d6: lea    eax,[r10+r9*1]
0x140e501da: mov    ecx,0xffffffff
0x140e501df: cmp    eax,0xffffffff
0x140e501e2: je     0x140e50209
0x140e501e4: cmp    r9d,eax
0x140e501e7: jge    0x140e50209
0x140e501e9: movsxd rcx,r9d
0x140e501ec: movsxd rdx,eax
0x140e501ef: nop
0x140e501f0: mov    rax,QWORD PTR [r15+rcx*8]
0x140e501f4: cmp    r11d,DWORD PTR [rax]
0x140e501f7: je     0x140e50215
0x140e501f9: inc    r9d
0x140e501fc: inc    rcx
0x140e501ff: cmp    rcx,rdx
0x140e50202: jl     0x140e501f0
0x140e50204: mov    ecx,0xffffffff
0x140e50209: xor    r9d,r9d
0x140e5020c: add    rbx,0x4
0x140e50210: jmp    0x140e50186
0x140e50215: movsxd rax,r9d
0x140e50218: mov    rdx,QWORD PTR [r15+rax*8]
0x140e5021c: test   rdx,rdx
0x140e5021f: je     0x140e50204
0x140e50221: mov    rax,QWORD PTR [rdx+0x30]
0x140e50225: sub    rax,QWORD PTR [rdx+0x28]
0x140e50229: sar    rax,0x3
0x140e5022d: test   rax,rax
0x140e50230: je     0x140e50204
0x140e50232: mov    rax,QWORD PTR [rdx+0x28]
0x140e50236: mov    rcx,QWORD PTR [rax]
0x140e50239: cmp    DWORD PTR [rcx+0x18],0xc
0x140e5023d: jne    0x140e50204
0x140e5023f: add    rdx,0x8
0x140e50243: mov    rcx,QWORD PTR [rcx+0x10]
0x140e50247: mov    ecx,DWORD PTR [rcx]
0x140e50249: call   0x1400bb3f0
0x140e5024e: test   rax,rax
0x140e50251: je     0x140e50204
0x140e50253: lea    rdx,[rax+0x20]
0x140e50257: mov    r8d,DWORD PTR [r13+0x4]
0x140e5025b: lea    rcx,[rsp+0x58]
0x140e50260: call   0x1400bc210
0x140e50265: mov    ecx,0xffffffff
0x140e5026a: mov    DWORD PTR [rbp-0x60],ecx
0x140e5026d: xor    r9d,r9d
0x140e50270: mov    DWORD PTR [rbp-0x5c],r9d
0x140e50274: mov    rax,QWORD PTR [rbp-0x60]
0x140e50278: cmp    BYTE PTR [rsp+0x60],r9b
0x140e5027d: cmovne rax,QWORD PTR [rsp+0x58]
0x140e50283: cmp    eax,ecx
0x140e50285: jne    0x140e50319
0x140e5028b: add    rbx,0x4
0x140e5028f: jmp    0x140e50186
0x140e50294: cmp    BYTE PTR [rsp+0x51],0x0
0x140e50299: jne    0x140e50319
0x140e5029b: mov    r9,QWORD PTR [rsp+0x48]
0x140e502a0: cmp    r9,QWORD PTR [rbp-0x80]
0x140e502a4: je     0x140e502b9
0x140e502a6: mov    QWORD PTR [r9],r13
0x140e502a9: add    r9,0x8
0x140e502ad: mov    QWORD PTR [rsp+0x48],r9
0x140e502b2: mov    QWORD PTR [rsp+0x78],r9
0x140e502b7: jmp    0x140e502d4
0x140e502b9: lea    r8,[rbp+0x60]
0x140e502bd: mov    rdx,r9
0x140e502c0: lea    rcx,[rsp+0x70]
0x140e502c5: call   0x1400bc360
0x140e502ca: mov    rcx,QWORD PTR [rsp+0x78]
0x140e502cf: mov    QWORD PTR [rsp+0x48],rcx
0x140e502d4: mov    rcx,QWORD PTR [rbp+0x48]
0x140e502d8: cmp    rcx,QWORD PTR [rbp+0x50]
0x140e502dc: je     0x140e50301
0x140e502de: mov    eax,DWORD PTR [rsp+0x40]
0x140e502e2: mov    DWORD PTR [rcx],eax
0x140e502e4: add    rcx,0x4
0x140e502e8: mov    QWORD PTR [rbp+0x48],rcx
0x140e502ec: mov    r12d,DWORD PTR [rip+0x1565801]        # 0x1423b5af4
0x140e502f3: add    rsi,0x8
0x140e502f7: mov    r9,QWORD PTR [rsp+0x48]
0x140e502fc: jmp    0x140e4fea4
0x140e50301: lea    r8,[rsp+0x40]
0x140e50306: mov    rdx,rcx
0x140e50309: lea    rcx,[rbp+0x40]
0x140e5030d: call   0x140072450
0x140e50312: mov    r12d,DWORD PTR [rip+0x15657db]        # 0x1423b5af4
0x140e50319: add    rsi,0x8
0x140e5031d: mov    r9,QWORD PTR [rsp+0x48]
0x140e50322: jmp    0x140e4fea4
0x140e50327: mov    r14,QWORD PTR [rsp+0x70]
0x140e5032c: sub    r9,r14
0x140e5032f: sar    r9,0x3
0x140e50333: mov    QWORD PTR [rsp+0x48],r9
0x140e50338: test   r9,r9
0x140e5033b: je     0x140e50504
0x140e50341: cmp    r9d,0x1
0x140e50345: ja     0x140e5034f
0x140e50347: xor    r13d,r13d
0x140e5034a: mov    eax,r13d
0x140e5034d: jmp    0x140e5038f
0x140e5034f: call   0x140ece790
0x140e50354: mov    r8d,eax
0x140e50357: mov    eax,0x3
0x140e5035c: mul    r8d
0x140e5035f: mov    ecx,r8d
0x140e50362: sub    ecx,edx
0x140e50364: shr    ecx,1
0x140e50366: add    ecx,edx
0x140e50368: shr    ecx,0x1e
0x140e5036b: imul   ecx,ecx,0x80000001
0x140e50371: add    r8d,ecx
0x140e50374: xor    edx,edx
0x140e50376: mov    eax,0x7fffffff
0x140e5037b: mov    rcx,QWORD PTR [rsp+0x48]
0x140e50380: div    ecx
0x140e50382: lea    ecx,[rax+0x1]
0x140e50385: xor    edx,edx
0x140e50387: mov    eax,r8d
0x140e5038a: div    ecx
0x140e5038c: xor    r13d,r13d
0x140e5038f: movsxd rcx,eax
0x140e50392: mov    r14,QWORD PTR [r14+rcx*8]
0x140e50396: mov    rax,QWORD PTR [rbp+0x40]
0x140e5039a: mov    r15d,DWORD PTR [rax+rcx*4]
0x140e5039e: mov    ecx,0x50
0x140e503a3: call   0x1415530e0
0x140e503a8: mov    r12,rax
0x140e503ab: mov    QWORD PTR [rbp+0x0],rax
0x140e503af: mov    QWORD PTR [rax+0x8],r13
0x140e503b3: mov    QWORD PTR [rax+0x10],r13
0x140e503b7: mov    QWORD PTR [rax+0x18],r13
0x140e503bb: mov    QWORD PTR [rax+0x28],r13
0x140e503bf: mov    QWORD PTR [rax+0x30],r13
0x140e503c3: mov    QWORD PTR [rax+0x38],r13
0x140e503c7: mov    eax,DWORD PTR [rip+0x131c1b3]        # 0x14216c580
0x140e503cd: mov    DWORD PTR [r12],eax
0x140e503d1: inc    DWORD PTR [rip+0x131c1a9]        # 0x14216c580
0x140e503d7: lea    rdx,[rip+0x16b9f3a]        # 0x14250a318
0x140e503de: mov    rcx,r12
0x140e503e1: call   0x1400bb5d0
0x140e503e6: mov    DWORD PTR [r12+0x20],r13d
0x140e503eb: mov    DWORD PTR [r12+0x40],r13d
0x140e503f0: mov    DWORD PTR [r12+0x4c],0x1
0x140e503f9: mov    rcx,r12
0x140e503fc: call   0x1400fef00
0x140e50401: mov    rdi,rax
0x140e50404: lea    rdx,[rax+0x20]
0x140e50408: mov    ecx,DWORD PTR [r14+0x4]
0x140e5040c: call   0x1400bb4a0
0x140e50411: mov    rcx,r12
0x140e50414: call   0x1400fef00
0x140e50419: mov    rbx,rax
0x140e5041c: lea    rdx,[rax+0x20]
0x140e50420: mov    ecx,DWORD PTR [rip+0x15656d2]        # 0x1423b5af8
0x140e50426: call   0x1400bb4a0
0x140e5042b: mov    rcx,r12
0x140e5042e: call   0x1400ff020
0x140e50433: mov    rsi,rax
0x140e50436: mov    ecx,DWORD PTR [rip+0x1317318]        # 0x142167754
0x140e5043c: mov    DWORD PTR [rax+0x4],ecx
0x140e5043f: mov    ecx,DWORD PTR [rip+0x1559f03]        # 0x1423aa348
0x140e50445: mov    DWORD PTR [rax+0x8],ecx
0x140e50448: mov    rcx,rax
0x140e5044b: call   0x1400e3280
0x140e50450: mov    DWORD PTR [rsi+0x18],0xc
0x140e50457: mov    ecx,0x24
0x140e5045c: call   0x1415530e0
0x140e50461: mov    rcx,rax
0x140e50464: mov    QWORD PTR [rbp+0x0],rax
0x140e50468: mov    r13d,0xffffffff
0x140e5046e: mov    QWORD PTR [rax],0xffffffffffffffff
0x140e50475: mov    QWORD PTR [rax+0x8],0xffffffffffffffff
0x140e5047d: mov    QWORD PTR [rax+0x10],0xffffffffffffffff
0x140e50485: mov    WORD PTR [rax+0x18],r13w
0x140e5048a: xor    eax,eax
0x140e5048c: mov    QWORD PTR [rcx+0x1c],rax
0x140e50490: mov    QWORD PTR [rsi+0x10],rcx
0x140e50494: mov    eax,DWORD PTR [rdi]
0x140e50496: mov    DWORD PTR [rcx],eax
0x140e50498: mov    rcx,QWORD PTR [rsi+0x10]
0x140e5049c: mov    eax,DWORD PTR [rbx]
0x140e5049e: mov    DWORD PTR [rcx+0x4],eax
0x140e504a1: mov    rcx,QWORD PTR [rsi+0x10]
0x140e504a5: mov    eax,DWORD PTR [rip+0x1565649]        # 0x1423b5af4
0x140e504ab: mov    DWORD PTR [rcx+0x8],eax
0x140e504ae: mov    rax,QWORD PTR [rsi+0x10]
0x140e504b2: mov    DWORD PTR [rax+0xc],0x2
0x140e504b9: mov    rax,QWORD PTR [rsi+0x10]
0x140e504bd: mov    DWORD PTR [rax+0x10],0x1
0x140e504c4: mov    rcx,QWORD PTR [rsi+0x10]
0x140e504c8: mov    eax,DWORD PTR [r14+0x4]
0x140e504cc: mov    DWORD PTR [rcx+0x14],eax
0x140e504cf: mov    rax,QWORD PTR [rsi+0x10]
0x140e504d3: mov    DWORD PTR [rax+0x1c],r15d
0x140e504d7: mov    eax,DWORD PTR [rip+0x16ba08b]        # 0x14250a568
0x140e504dd: lea    ecx,[rax+rax*2]
0x140e504e0: mov    DWORD PTR [r12+0x44],ecx
0x140e504e5: mov    eax,DWORD PTR [rip+0x16ba081]        # 0x14250a56c
0x140e504eb: lea    ecx,[rax+rax*2]
0x140e504ee: mov    DWORD PTR [r12+0x48],ecx
0x140e504f3: lea    rdx,[rip+0x156b996]        # 0x1423bbe90
0x140e504fa: mov    ecx,DWORD PTR [r12]
0x140e504fe: call   0x1400bb4a0
0x140e50503: nop
0x140e50504: lea    rcx,[rbp+0x40]
0x140e50508: call   0x140070d80
0x140e5050d: nop
0x140e5050e: lea    rcx,[rsp+0x70]
0x140e50513: call   0x1400681a0
0x140e50518: mov    r12d,0x2
0x140e5051e: lea    rcx,[rbp+0x28]
0x140e50522: call   0x1400681a0
0x140e50527: xor    edx,edx
0x140e50529: mov    r8d,0x21c
0x140e5052f: lea    rcx,[rbp+0x3b0]
0x140e50536: call   0x141554566
0x140e5053b: mov    r10,QWORD PTR [rip+0x15b7006]        # 0x142407548
0x140e50542: mov    r11,QWORD PTR [rip+0x15b7007]        # 0x142407550
0x140e50549: mov    esi,0x87
0x140e5054e: mov    ebx,0x86
0x140e50553: cmp    r10,r11
0x140e50556: jae    0x140e505a6
0x140e50558: mov    rcx,QWORD PTR [r10]
0x140e5055b: test   BYTE PTR [rcx+0x110],0x2
0x140e50562: jne    0x140e505a0
0x140e50564: call   0x1413a7620
0x140e50569: test   al,al
0x140e5056b: je     0x140e505a0
0x140e5056d: movsx  rcx,WORD PTR [rcx+0xa0]
0x140e50575: test   cx,cx
0x140e50578: js     0x140e50586
0x140e5057a: cmp    cx,si
0x140e5057d: jge    0x140e50586
0x140e5057f: inc    DWORD PTR [rbp+rcx*4+0x3b0]
0x140e50586: call   0x14075b6a0
0x140e5058b: cmp    ax,cx
0x140e5058e: je     0x140e505a0
0x140e50590: cmp    ax,bx
0x140e50593: ja     0x140e505a0
0x140e50595: movsx  rax,ax
0x140e50599: inc    DWORD PTR [rbp+rax*4+0x3b0]
0x140e505a0: add    r10,0x8
0x140e505a4: jmp    0x140e50553
0x140e505a6: xor    r14d,r14d
0x140e505a9: mov    edx,r14d
0x140e505ac: mov    QWORD PTR [rsp+0x48],rdx
0x140e505b1: mov    esi,r14d
0x140e505b4: mov    DWORD PTR [rbp-0x70],r14d
0x140e505b8: mov    edi,0x33
0x140e505bd: mov    r15d,0xf
0x140e505c3: lea    r8,[rip+0xffffffffff1afa36]        # 0x140000000
0x140e505ca: movsxd rcx,esi
0x140e505cd: mov    eax,DWORD PTR [rip+0x156c07d]        # 0x1423bc650
0x140e505d3: cmp    DWORD PTR [rbp+rcx*4+0x3b0],eax
0x140e505da: jl     0x140e50a85
0x140e505e0: cmp    esi,0x49
0x140e505e3: ja     0x140e50a85
0x140e505e9: movsxd rax,esi
0x140e505ec: movzx  eax,BYTE PTR [r8+rax*1+0xe516e0]
0x140e505f5: mov    ecx,DWORD PTR [r8+rax*4+0xe516d8]
0x140e505fd: add    rcx,r8
0x140e50600: jmp    rcx
0x140e50602: test   rdx,rdx
0x140e50605: jne    0x140e5064d
0x140e50607: mov    rax,QWORD PTR [rip+0x15a3672]        # 0x1423f3c80
0x140e5060e: sub    rax,QWORD PTR [rip+0x15a3663]        # 0x1423f3c78
0x140e50615: test   rax,0xfffffffffffffff8
0x140e5061b: je     0x140e50781
0x140e50621: mov    ecx,DWORD PTR [rip+0x15654c9]        # 0x1423b5af0
0x140e50627: cmp    ecx,0xffffffff
0x140e5062a: je     0x140e50781
0x140e50630: lea    rdx,[rip+0x15a3641]        # 0x1423f3c78
0x140e50637: call   0x1400bb6d0
0x140e5063c: mov    rdx,rax
0x140e5063f: mov    QWORD PTR [rsp+0x48],rax
0x140e50644: test   rax,rax
0x140e50647: je     0x140e50a85
0x140e5064d: movsxd rcx,esi
0x140e50650: mov    rax,QWORD PTR [rdx+0x8]
0x140e50654: cmp    BYTE PTR [rax+rcx*1+0x3b28],0x0
0x140e5065c: je     0x140e50a85
0x140e50662: movzx  edx,si
0x140e50665: call   0x1402ba030
0x140e5066a: mov    r13,rax
0x140e5066d: test   rax,rax
0x140e50670: je     0x140e50c02
0x140e50676: call   0x140ece790
0x140e5067b: mov    r8d,eax
0x140e5067e: mov    eax,0x3
0x140e50683: mul    r8d
0x140e50686: mov    ecx,r8d
0x140e50689: sub    ecx,edx
0x140e5068b: shr    ecx,1
0x140e5068d: add    ecx,edx
0x140e5068f: shr    ecx,0x1e
0x140e50692: imul   ecx,ecx,0x7fffffff
0x140e50698: sub    r8d,ecx
0x140e5069b: cmp    r8d,0xccccccd
0x140e506a2: jae    0x140e50a80
0x140e506a8: mov    ecx,DWORD PTR [r13+0x1400]
0x140e506af: cmp    ecx,0xffffffff
0x140e506b2: je     0x140e506db
0x140e506b4: mov    eax,DWORD PTR [rip+0x131709a]        # 0x142167754
0x140e506ba: sub    eax,ecx
0x140e506bc: imul   ecx,eax,0x62700
0x140e506c2: sub    ecx,DWORD PTR [r13+0x1404]
0x140e506c9: add    ecx,DWORD PTR [rip+0x1559c79]        # 0x1423aa348
0x140e506cf: cmp    ecx,0xc4e00
0x140e506d5: jl     0x140e50a80
0x140e506db: lea    rdx,[r13+0xd0]
0x140e506e2: mov    ecx,DWORD PTR [rip+0x156540c]        # 0x1423b5af4
0x140e506e8: call   0x1400bb3f0
0x140e506ed: test   rax,rax
0x140e506f0: je     0x140e5079e
0x140e506f6: mov    rbx,QWORD PTR [rax+0x30]
0x140e506fa: mov    rdi,QWORD PTR [rax+0x38]
0x140e506fe: mov    r15d,0x3
0x140e50704: cmp    rbx,rdi
0x140e50707: jae    0x140e5078e
0x140e5070d: mov    rcx,QWORD PTR [rbx]
0x140e50710: test   BYTE PTR [rcx+0x4],0x1
0x140e50714: je     0x140e5077b
0x140e50716: mov    rdx,QWORD PTR [rip+0x156bf53]        # 0x1423bc670
0x140e5071d: add    rdx,0x2b0
0x140e50724: mov    ecx,DWORD PTR [rcx]
0x140e50726: call   0x140071530
0x140e5072b: mov    rsi,rax
0x140e5072e: test   rax,rax
0x140e50731: je     0x140e5077b
0x140e50733: mov    rdx,QWORD PTR [rax]
0x140e50736: mov    rcx,rax
0x140e50739: call   QWORD PTR [rdx]
0x140e5073b: cmp    ax,0xb
0x140e5073f: jne    0x140e5077b
0x140e50741: lea    rcx,[rsi+0x28]
0x140e50745: cmp    DWORD PTR [rcx+0x8],0x0
0x140e50749: jle    0x140e50758
0x140e5074b: mov    rax,QWORD PTR [rcx]
0x140e5074e: test   BYTE PTR [rax],0x2
0x140e50751: jne    0x140e5077b
0x140e50753: test   BYTE PTR [rax],0x1
0x140e50756: jne    0x140e5077b
0x140e50758: mov    edx,r15d
0x140e5075b: call   0x1400735c0
0x140e50760: test   al,al
0x140e50762: jne    0x140e5077b
0x140e50764: mov    rax,QWORD PTR [rsi]
0x140e50767: mov    rcx,rsi
0x140e5076a: call   QWORD PTR [rax+0x18]
0x140e5076d: test   rax,rax
0x140e50770: je     0x140e5077b
0x140e50772: cmp    DWORD PTR [rax+0x34],r14d
0x140e50776: cmovg  r14d,DWORD PTR [rax+0x34]
0x140e5077b: add    rbx,0x8
0x140e5077f: jmp    0x140e50704
0x140e50781: mov    rdx,r14
0x140e50784: mov    QWORD PTR [rsp+0x48],rdx
0x140e50789: jmp    0x140e50a85
0x140e5078e: cmp    r14d,0x2
0x140e50792: mov    r15d,0xf
0x140e50798: jge    0x140e50a75
0x140e5079e: xor    r15d,r15d
0x140e507a1: mov    rbx,QWORD PTR [rip+0x15b6da0]        # 0x142407548
0x140e507a8: mov    rdi,QWORD PTR [rip+0x15b6da1]        # 0x142407550
0x140e507af: nop
0x140e507b0: cmp    rbx,rdi
0x140e507b3: jae    0x140e50807
0x140e507b5: mov    rcx,QWORD PTR [rbx]
0x140e507b8: test   BYTE PTR [rcx+0x110],0x2
0x140e507bf: jne    0x140e50801
0x140e507c1: call   0x1413a7620
0x140e507c6: test   al,al
0x140e507c8: je     0x140e50801
0x140e507ca: mov    esi,DWORD PTR [r13+0x4]
0x140e507ce: lea    r8,[rcx+0x1274]
0x140e507d5: mov    edx,DWORD PTR [rcx+0xc30]
0x140e507db: lea    rcx,[rip+0x16cb956]        # 0x14251c138
0x140e507e2: call   0x140b6ad70
0x140e507e7: test   rax,rax
0x140e507ea: je     0x140e50801
0x140e507ec: xor    edx,edx
0x140e507ee: mov    r8d,esi
0x140e507f1: mov    rcx,rax
0x140e507f4: call   0x140baf080
0x140e507f9: test   ax,ax
0x140e507fc: je     0x140e50801
0x140e507fe: inc    r15d
0x140e50801: add    rbx,0x8
0x140e50805: jmp    0x140e507b0
0x140e50807: cmp    r14d,0x1
0x140e5080b: jne    0x140e50816
0x140e5080d: cmp    r15d,DWORD PTR [rip+0x156be40]        # 0x1423bc654
0x140e50814: jge    0x140e50825
0x140e50816: mov    r12d,0x1
0x140e5081c: cmp    r14d,r12d
0x140e5081f: jge    0x140e50a6f
0x140e50825: xor    r15b,r15b
0x140e50828: mov    rbx,QWORD PTR [rip+0x156b661]        # 0x1423bbe90
0x140e5082f: mov    rdi,QWORD PTR [rip+0x156b662]        # 0x1423bbe98
0x140e50836: mov    r14,QWORD PTR [rip+0x16b9ae3]        # 0x14250a320
0x140e5083d: mov    rsi,QWORD PTR [rip+0x16b9ad4]        # 0x14250a318
0x140e50844: xor    edx,edx
0x140e50846: cmp    rbx,rdi
0x140e50849: jae    0x140e50958
0x140e5084f: mov    r11d,DWORD PTR [rbx]
0x140e50852: mov    r10,r14
0x140e50855: sub    r10,rsi
0x140e50858: sar    r10,0x3
0x140e5085c: test   r10d,r10d
0x140e5085f: jne    0x140e5086b
0x140e50861: mov    eax,0xffffffff
0x140e50866: mov    r9d,eax
0x140e50869: jmp    0x140e508aa
0x140e5086b: mov    r9d,edx
0x140e5086e: cmp    r10d,0x40
0x140e50872: jle    0x140e508a6
0x140e50874: nop    DWORD PTR [rax+0x0]
0x140e50878: nop    DWORD PTR [rax+rax*1+0x0]
0x140e50880: mov    r8d,r10d
0x140e50883: shr    r8d,1
0x140e50886: lea    edx,[r9+r8*1]
0x140e5088a: movsxd rax,edx
0x140e5088d: mov    rcx,QWORD PTR [rsi+rax*8]
0x140e50891: cmp    r11d,DWORD PTR [rcx]
0x140e50894: cmovl  edx,r9d
0x140e50898: mov    r9d,edx
0x140e5089b: sub    r10d,r8d
0x140e5089e: cmp    r10d,0x40
0x140e508a2: jg     0x140e50880
0x140e508a4: xor    edx,edx
0x140e508a6: lea    eax,[r9+r10*1]
0x140e508aa: cmp    eax,0xffffffff
0x140e508ad: je     0x140e508d6
0x140e508af: cmp    r9d,eax
0x140e508b2: jge    0x140e508d6
0x140e508b4: movsxd rcx,r9d
0x140e508b7: movsxd rdx,eax
0x140e508ba: nop    WORD PTR [rax+rax*1+0x0]
0x140e508c0: mov    rax,QWORD PTR [rsi+rcx*8]
0x140e508c4: cmp    r11d,DWORD PTR [rax]
0x140e508c7: je     0x140e508df
0x140e508c9: inc    r9d
0x140e508cc: inc    rcx
0x140e508cf: cmp    rcx,rdx
0x140e508d2: jl     0x140e508c0
0x140e508d4: xor    edx,edx
0x140e508d6: add    rbx,0x4
0x140e508da: jmp    0x140e50846
0x140e508df: movsxd rax,r9d
0x140e508e2: mov    rdx,QWORD PTR [rsi+rax*8]
0x140e508e6: test   rdx,rdx
0x140e508e9: je     0x140e508d4
0x140e508eb: mov    rcx,QWORD PTR [rdx+0x28]
0x140e508ef: mov    rax,QWORD PTR [rdx+0x30]
0x140e508f3: sub    rax,rcx
0x140e508f6: sar    rax,0x3
0x140e508fa: test   rax,rax
0x140e508fd: je     0x140e508d4
0x140e508ff: mov    rcx,QWORD PTR [rcx]
0x140e50902: cmp    DWORD PTR [rcx+0x18],0xc
0x140e50906: jne    0x140e508d4
0x140e50908: add    rdx,0x8
0x140e5090c: mov    rcx,QWORD PTR [rcx+0x10]
0x140e50910: mov    ecx,DWORD PTR [rcx]
0x140e50912: call   0x1400bb3f0
0x140e50917: test   rax,rax
0x140e5091a: je     0x140e508d4
0x140e5091c: lea    rdx,[rax+0x20]
0x140e50920: mov    r8d,DWORD PTR [r13+0x4]
0x140e50924: lea    rcx,[rbp+0xb0]
0x140e5092b: call   0x1400bc210
0x140e50930: mov    ecx,0xffffffff
0x140e50935: mov    DWORD PTR [rbp-0x78],ecx
0x140e50938: xor    edx,edx
0x140e5093a: mov    DWORD PTR [rbp-0x74],edx
0x140e5093d: mov    rax,QWORD PTR [rbp-0x78]
0x140e50941: cmp    BYTE PTR [rbp+0xb8],dl
0x140e50947: cmovne rax,QWORD PTR [rbp+0xb0]
0x140e5094f: cmp    eax,ecx
0x140e50951: je     0x140e508d6
0x140e50953: mov    r15b,0x1
0x140e50956: jmp    0x140e5095d
0x140e50958: mov    ecx,0xffffffff
0x140e5095d: mov    rbx,QWORD PTR [rip+0x156b544]        # 0x1423bbea8
0x140e50964: mov    rdi,QWORD PTR [rip+0x156b545]        # 0x1423bbeb0
0x140e5096b: nop    DWORD PTR [rax+rax*1+0x0]
0x140e50970: cmp    rbx,rdi
0x140e50973: jae    0x140e50aa1
0x140e50979: mov    r11d,DWORD PTR [rbx]
0x140e5097c: mov    r10,r14
0x140e5097f: sub    r10,rsi
0x140e50982: sar    r10,0x3
0x140e50986: test   r10d,r10d
0x140e50989: jne    0x140e50992
0x140e5098b: mov    r9d,ecx
0x140e5098e: mov    eax,ecx
0x140e50990: jmp    0x140e509cf
0x140e50992: mov    r9d,edx
0x140e50995: cmp    r10d,0x40
0x140e50999: jle    0x140e509c6
0x140e5099b: nop    DWORD PTR [rax+rax*1+0x0]
0x140e509a0: mov    r8d,r10d
0x140e509a3: shr    r8d,1
0x140e509a6: lea    edx,[r9+r8*1]
0x140e509aa: movsxd rax,edx
0x140e509ad: mov    rcx,QWORD PTR [rsi+rax*8]
0x140e509b1: cmp    r11d,DWORD PTR [rcx]
0x140e509b4: cmovl  edx,r9d
0x140e509b8: mov    r9d,edx
0x140e509bb: sub    r10d,r8d
0x140e509be: cmp    r10d,0x40
0x140e509c2: jg     0x140e509a0
0x140e509c4: xor    edx,edx
0x140e509c6: lea    eax,[r10+r9*1]
0x140e509ca: mov    ecx,0xffffffff
0x140e509cf: cmp    eax,0xffffffff
0x140e509d2: je     0x140e509fb
0x140e509d4: cmp    r9d,eax
0x140e509d7: jge    0x140e509fb
0x140e509d9: movsxd rcx,r9d
0x140e509dc: movsxd rdx,eax
0x140e509df: nop
0x140e509e0: mov    rax,QWORD PTR [rsi+rcx*8]
0x140e509e4: cmp    r11d,DWORD PTR [rax]
0x140e509e7: je     0x140e50a04
0x140e509e9: inc    r9d
0x140e509ec: inc    rcx
0x140e509ef: cmp    rcx,rdx
0x140e509f2: jl     0x140e509e0
0x140e509f4: mov    ecx,0xffffffff
0x140e509f9: xor    edx,edx
0x140e509fb: add    rbx,0x4
0x140e509ff: jmp    0x140e50970
0x140e50a04: movsxd rax,r9d
0x140e50a07: mov    rdx,QWORD PTR [rsi+rax*8]
0x140e50a0b: test   rdx,rdx
0x140e50a0e: je     0x140e509f4
0x140e50a10: mov    rcx,QWORD PTR [rdx+0x28]
0x140e50a14: mov    rax,QWORD PTR [rdx+0x30]
0x140e50a18: sub    rax,rcx
0x140e50a1b: sar    rax,0x3
0x140e50a1f: test   rax,rax
0x140e50a22: je     0x140e509f4
0x140e50a24: mov    rcx,QWORD PTR [rcx]
0x140e50a27: cmp    DWORD PTR [rcx+0x18],0xc
0x140e50a2b: jne    0x140e509f4
0x140e50a2d: add    rdx,0x8
0x140e50a31: mov    rcx,QWORD PTR [rcx+0x10]
0x140e50a35: mov    ecx,DWORD PTR [rcx]
0x140e50a37: call   0x1400bb3f0
0x140e50a3c: test   rax,rax
0x140e50a3f: je     0x140e509f4
0x140e50a41: lea    rdx,[rax+0x20]
0x140e50a45: mov    r8d,DWORD PTR [r13+0x4]
0x140e50a49: lea    rcx,[rbp+0x40]
0x140e50a4d: call   0x1400bc210
0x140e50a52: mov    ecx,0xffffffff
0x140e50a57: mov    DWORD PTR [rbp-0x60],ecx
0x140e50a5a: xor    edx,edx
0x140e50a5c: mov    DWORD PTR [rbp-0x5c],edx
0x140e50a5f: mov    rax,QWORD PTR [rbp-0x60]
0x140e50a63: cmp    BYTE PTR [rbp+0x48],dl
0x140e50a66: cmovne rax,QWORD PTR [rbp+0x40]
0x140e50a6b: cmp    eax,ecx
0x140e50a6d: je     0x140e509fb
0x140e50a6f: mov    r15d,0xf
0x140e50a75: mov    esi,DWORD PTR [rbp-0x70]
0x140e50a78: xor    r14d,r14d
0x140e50a7b: mov    edi,0x33
0x140e50a80: mov    rdx,QWORD PTR [rsp+0x48]
0x140e50a85: inc    esi
0x140e50a87: mov    DWORD PTR [rbp-0x70],esi
0x140e50a8a: cmp    esi,0x87
0x140e50a90: jge    0x140e5169e
0x140e50a96: mov    r12d,0x2
0x140e50a9c: jmp    0x140e505c3
0x140e50aa1: test   r15b,r15b
0x140e50aa4: jne    0x140e50a6f
0x140e50aa6: mov    ecx,0x50
0x140e50aab: call   0x1415530e0
0x140e50ab0: mov    r14,rax
0x140e50ab3: mov    QWORD PTR [rbp+0x80],rax
0x140e50aba: xor    r15d,r15d
0x140e50abd: mov    QWORD PTR [rax+0x8],r15
0x140e50ac1: mov    QWORD PTR [rax+0x10],r15
0x140e50ac5: mov    QWORD PTR [rax+0x18],r15
0x140e50ac9: mov    QWORD PTR [rax+0x28],r15
0x140e50acd: mov    QWORD PTR [rax+0x30],r15
0x140e50ad1: mov    QWORD PTR [rax+0x38],r15
0x140e50ad5: mov    eax,DWORD PTR [rip+0x131baa5]        # 0x14216c580
0x140e50adb: mov    DWORD PTR [r14],eax
0x140e50ade: inc    DWORD PTR [rip+0x131ba9c]        # 0x14216c580
0x140e50ae4: lea    rdx,[rip+0x16b982d]        # 0x14250a318
0x140e50aeb: mov    rcx,r14
0x140e50aee: call   0x1400bb5d0
0x140e50af3: mov    DWORD PTR [r14+0x20],r15d
0x140e50af7: mov    DWORD PTR [r14+0x40],r15d
0x140e50afb: mov    DWORD PTR [r14+0x4c],0x1
0x140e50b03: mov    rcx,r14
0x140e50b06: call   0x1400fef00
0x140e50b0b: mov    rdi,rax
0x140e50b0e: lea    rdx,[rax+0x20]
0x140e50b12: mov    ecx,DWORD PTR [r13+0x4]
0x140e50b16: call   0x1400bb4a0
0x140e50b1b: mov    rcx,r14
0x140e50b1e: call   0x1400fef00
0x140e50b23: mov    rbx,rax
0x140e50b26: lea    rdx,[rax+0x20]
0x140e50b2a: mov    ecx,DWORD PTR [rip+0x1564fc8]        # 0x1423b5af8
0x140e50b30: call   0x1400bb4a0
0x140e50b35: mov    rcx,r14
0x140e50b38: call   0x1400ff020
0x140e50b3d: mov    rsi,rax
0x140e50b40: mov    ecx,DWORD PTR [rip+0x1316c0e]        # 0x142167754
0x140e50b46: mov    DWORD PTR [rax+0x4],ecx
0x140e50b49: mov    ecx,DWORD PTR [rip+0x15597f9]        # 0x1423aa348
0x140e50b4f: mov    DWORD PTR [rax+0x8],ecx
0x140e50b52: mov    rcx,rax
0x140e50b55: call   0x1400e3280
0x140e50b5a: mov    DWORD PTR [rsi+0x18],0xc
0x140e50b61: mov    ecx,0x24
0x140e50b66: call   0x1415530e0
0x140e50b6b: mov    rcx,rax
0x140e50b6e: mov    QWORD PTR [rbp+0x0],rax
0x140e50b72: mov    eax,0xffffffff
0x140e50b77: mov    QWORD PTR [rcx],0xffffffffffffffff
0x140e50b7e: mov    QWORD PTR [rcx+0x8],0xffffffffffffffff
0x140e50b86: mov    QWORD PTR [rcx+0x10],0xffffffffffffffff
0x140e50b8e: mov    WORD PTR [rcx+0x18],ax
0x140e50b92: mov    QWORD PTR [rcx+0x1c],r15
0x140e50b96: mov    QWORD PTR [rsi+0x10],rcx
0x140e50b9a: mov    eax,DWORD PTR [rdi]
0x140e50b9c: mov    DWORD PTR [rcx],eax
0x140e50b9e: mov    rcx,QWORD PTR [rsi+0x10]
0x140e50ba2: mov    eax,DWORD PTR [rbx]
0x140e50ba4: mov    DWORD PTR [rcx+0x4],eax
0x140e50ba7: mov    rcx,QWORD PTR [rsi+0x10]
0x140e50bab: mov    eax,DWORD PTR [rip+0x1564f43]        # 0x1423b5af4
0x140e50bb1: mov    DWORD PTR [rcx+0x8],eax
0x140e50bb4: mov    rax,QWORD PTR [rsi+0x10]
0x140e50bb8: mov    DWORD PTR [rax+0xc],0xb
0x140e50bbf: mov    rax,QWORD PTR [rsi+0x10]
0x140e50bc3: mov    r15d,DWORD PTR [rbp-0x70]
0x140e50bc7: mov    WORD PTR [rax+0x18],r15w
0x140e50bcc: mov    rax,QWORD PTR [rsi+0x10]
0x140e50bd0: mov    DWORD PTR [rax+0x1c],r12d
0x140e50bd4: mov    eax,DWORD PTR [rip+0x16b998e]        # 0x14250a568
0x140e50bda: lea    ecx,[rax+rax*2]
0x140e50bdd: mov    DWORD PTR [r14+0x44],ecx
0x140e50be1: mov    eax,DWORD PTR [rip+0x16b9985]        # 0x14250a56c
0x140e50be7: lea    ecx,[rax+rax*2]
0x140e50bea: mov    DWORD PTR [r14+0x48],ecx
0x140e50bee: lea    rdx,[rip+0x156b29b]        # 0x1423bbe90
0x140e50bf5: mov    ecx,DWORD PTR [r14]
0x140e50bf8: call   0x1400bb4a0
0x140e50bfd: jmp    0x140e50a6f
0x140e50c02: mov    r12,QWORD PTR [rip+0x156ba67]        # 0x1423bc670
0x140e50c09: mov    QWORD PTR [rbp+0x60],r12
0x140e50c0d: mov    rcx,QWORD PTR [rip+0x156ba54]        # 0x1423bc668
0x140e50c14: call   0x1409568e0
0x140e50c19: mov    rbx,rax
0x140e50c1c: call   0x1407a67d0
0x140e50c21: mov    r14,rax
0x140e50c24: mov    QWORD PTR [rsp+0x58],rax
0x140e50c29: mov    ecx,DWORD PTR [rip+0x153f211]        # 0x14238fe40
0x140e50c2f: mov    DWORD PTR [rax+0x14],ecx
0x140e50c32: inc    DWORD PTR [rip+0x153f208]        # 0x14238fe40
0x140e50c38: xor    r13d,r13d
0x140e50c3b: mov    WORD PTR [rax+0x18],r13w
0x140e50c40: mov    ecx,DWORD PTR [rip+0x153f1ca]        # 0x14238fe10
0x140e50c46: mov    DWORD PTR [rax+0x4],ecx
0x140e50c49: inc    DWORD PTR [rip+0x153f1c1]        # 0x14238fe10
0x140e50c4f: lea    rdx,[rip+0x15a3022]        # 0x1423f3c78
0x140e50c56: mov    rcx,rax
0x140e50c59: call   0x14013e3a0
0x140e50c5e: mov    WORD PTR [r14],0xa
0x140e50c64: or     DWORD PTR [r14+0x9c],0x400
0x140e50c6f: xor    r9d,r9d
0x140e50c72: xor    r8d,r8d
0x140e50c75: mov    rdx,rbx
0x140e50c78: mov    rcx,r14
0x140e50c7b: call   0x140950e70
0x140e50c80: mov    eax,DWORD PTR [rip+0x1564e72]        # 0x1423b5af8
0x140e50c86: mov    DWORD PTR [r14+0x1378],eax
0x140e50c8d: mov    ecx,0x8
0x140e50c92: call   0x1415530e0
0x140e50c97: mov    QWORD PTR [rbp+0x0],rax
0x140e50c9b: mov    DWORD PTR [rax],r13d
0x140e50c9e: mov    DWORD PTR [rax+0x4],esi
0x140e50ca1: lea    rcx,[r14+0xa0]
0x140e50ca8: mov    rdx,QWORD PTR [rcx+0x8]
0x140e50cac: cmp    rdx,QWORD PTR [rcx+0x10]
0x140e50cb0: je     0x140e50cbc
0x140e50cb2: mov    QWORD PTR [rdx],rax
0x140e50cb5: add    QWORD PTR [rcx+0x8],0x8
0x140e50cba: jmp    0x140e50cc5
0x140e50cbc: lea    r8,[rbp+0x0]
0x140e50cc0: call   0x1400bc360
0x140e50cc5: movsx  rax,WORD PTR [r14+0x98]
0x140e50ccd: test   ax,ax
0x140e50cd0: js     0x140e50d27
0x140e50cd2: mov    rcx,rax
0x140e50cd5: mov    rax,QWORD PTR [rip+0x16be214]        # 0x14250eef0
0x140e50cdc: mov    rdx,QWORD PTR [rip+0x16be205]        # 0x14250eee8
0x140e50ce3: sub    rax,rdx
0x140e50ce6: sar    rax,0x3
0x140e50cea: cmp    rcx,rax
0x140e50ced: jae    0x140e50d27
0x140e50cef: mov    rax,QWORD PTR [rdx+rcx*8]
0x140e50cf3: cmp    DWORD PTR [rax+0x1b0],0xb
0x140e50cfa: jle    0x140e50d0d
0x140e50cfc: mov    rax,QWORD PTR [rax+0x1a8]
0x140e50d03: test   BYTE PTR [rax+0xb],0x1
0x140e50d07: je     0x140e50d0d
0x140e50d09: mov    al,0x1
0x140e50d0b: jmp    0x140e50d0f
0x140e50d0d: xor    al,al
0x140e50d0f: test   al,al
0x140e50d11: je     0x140e50d27
0x140e50d13: mov    r8d,edi
0x140e50d16: lea    rdx,[r14+0x20]
0x140e50d1a: mov    rcx,r14
0x140e50d1d: call   0x14094b310
0x140e50d22: jmp    0x140e5137a
0x140e50d27: mov    rdi,QWORD PTR [r14+0x8]
0x140e50d2b: cmp    QWORD PTR [rdi+0x3c0],r13
0x140e50d32: je     0x140e50db3
0x140e50d34: mov    rsi,QWORD PTR [rip+0x16beeed]        # 0x14250fc28
0x140e50d3b: mov    rbx,QWORD PTR [rip+0x16beede]        # 0x14250fc20
0x140e50d42: sub    rsi,rbx
0x140e50d45: sar    rsi,0x3
0x140e50d49: test   rsi,rsi
0x140e50d4c: je     0x140e50da2
0x140e50d4e: mov    r14,QWORD PTR [rdi+0x3c8]
0x140e50d55: mov    r15,QWORD PTR [rdi+0x3c0]
0x140e50d5c: nop    DWORD PTR [rax+0x0]
0x140e50d60: mov    rcx,QWORD PTR [rbx]
0x140e50d63: lea    rdx,[rdi+0x3b0]
0x140e50d6a: cmp    r14,0xf
0x140e50d6e: jbe    0x140e50d77
0x140e50d70: mov    rdx,QWORD PTR [rdi+0x3b0]
0x140e50d77: mov    r8,QWORD PTR [rcx+0x10]
0x140e50d7b: cmp    QWORD PTR [rcx+0x18],0xf
0x140e50d80: jbe    0x140e50d85
0x140e50d82: mov    rcx,QWORD PTR [rcx]
0x140e50d85: cmp    r8,r15
0x140e50d88: jne    0x140e50d93
0x140e50d8a: call   0x141554864
0x140e50d8f: test   eax,eax
0x140e50d91: je     0x140e50da8
0x140e50d93: inc    r13d
0x140e50d96: add    rbx,0x8
0x140e50d9a: movsxd rax,r13d
0x140e50d9d: cmp    rax,rsi
0x140e50da0: jb     0x140e50d60
0x140e50da2: mov    r13d,0xffffffff
0x140e50da8: mov    esi,DWORD PTR [rbp-0x70]
0x140e50dab: mov    r15d,0xf
0x140e50db1: jmp    0x140e50db9
0x140e50db3: mov    r13d,0xffffffff
0x140e50db9: lea    rdi,[rip+0xffffffffff216390]        # 0x140067150
0x140e50dc0: mov    QWORD PTR [rsp+0x20],rdi
0x140e50dc5: lea    r9,[rip+0xffffffffff216364]        # 0x140067130
0x140e50dcc: mov    ebx,0x6
0x140e50dd1: mov    r8d,ebx
0x140e50dd4: mov    edx,0x18
0x140e50dd9: lea    rcx,[rbp+0x170]
0x140e50de0: call   0x141553708
0x140e50de5: lea    r14,[rip+0xffffffffff216364]        # 0x140067150
0x140e50dec: mov    QWORD PTR [rsp+0x20],r14
0x140e50df1: lea    r9,[rip+0xffffffffff216338]        # 0x140067130
0x140e50df8: mov    r8d,ebx
0x140e50dfb: mov    edx,0x18
0x140e50e00: lea    rcx,[rbp+0x200]
0x140e50e07: call   0x141553708
0x140e50e0c: nop
0x140e50e0d: mov    QWORD PTR [rsp+0x20],rdi
0x140e50e12: lea    r9,[rip+0xffffffffff216317]        # 0x140067130
0x140e50e19: mov    r8d,ebx
0x140e50e1c: mov    edx,0x18
0x140e50e21: lea    rcx,[rbp+0x290]
0x140e50e28: call   0x141553708
0x140e50e2d: mov    QWORD PTR [rsp+0x20],r14
0x140e50e32: lea    r9,[rip+0xffffffffff2162f7]        # 0x140067130
0x140e50e39: mov    r8d,ebx
0x140e50e3c: mov    edx,0x18
0x140e50e41: lea    rcx,[rbp+0x320]
0x140e50e48: call   0x141553708
0x140e50e4d: nop
0x140e50e4e: xorps  xmm0,xmm0
0x140e50e51: movdqu XMMWORD PTR [rbp+0x90],xmm0
0x140e50e59: xor    ebx,ebx
0x140e50e5b: mov    QWORD PTR [rbp+0xa0],rbx
0x140e50e62: movdqu XMMWORD PTR [rbp+0xc0],xmm0
0x140e50e6a: mov    QWORD PTR [rbp+0xd0],rbx
0x140e50e71: movdqu XMMWORD PTR [rbp+0x28],xmm0
0x140e50e76: mov    QWORD PTR [rbp+0x38],rbx
0x140e50e7a: movdqu XMMWORD PTR [rbp+0x108],xmm0
0x140e50e82: mov    QWORD PTR [rbp+0x118],rbx
0x140e50e89: movdqu XMMWORD PTR [rbp+0xf0],xmm0
0x140e50e91: mov    QWORD PTR [rbp+0x100],rbx
0x140e50e98: movdqu XMMWORD PTR [rsp+0x70],xmm0
0x140e50e9e: mov    QWORD PTR [rbp-0x80],rbx
0x140e50ea2: movsxd rax,esi
0x140e50ea5: lea    rdx,[rip+0xffffffffff1af154]        # 0x140000000
0x140e50eac: movzx  eax,BYTE PTR [rdx+rax*1+0xe5179c]
0x140e50eb4: mov    ecx,DWORD PTR [rdx+rax*4+0xe5172c]
0x140e50ebb: add    rcx,rdx
0x140e50ebe: jmp    rcx
0x140e50ec0: mov    eax,0x43
0x140e50ec5: mov    WORD PTR [rsp+0x40],ax
0x140e50eca: lea    rdx,[rsp+0x40]
0x140e50ecf: lea    rcx,[rsp+0x70]
0x140e50ed4: call   0x140070b20
0x140e50ed9: mov    eax,0x47
0x140e50ede: mov    WORD PTR [rsp+0x40],ax
0x140e50ee3: lea    rdx,[rsp+0x40]
0x140e50ee8: lea    rcx,[rsp+0x70]
0x140e50eed: call   0x140070b20
0x140e50ef2: mov    eax,0x8
0x140e50ef7: mov    WORD PTR [rsp+0x40],ax
0x140e50efc: lea    rdx,[rsp+0x40]
0x140e50f01: lea    rcx,[rsp+0x70]
0x140e50f06: call   0x140070b20
0x140e50f0b: jmp    0x140e5117b
0x140e50f10: mov    WORD PTR [rsp+0x40],r15w
0x140e50f16: lea    rdx,[rsp+0x40]
0x140e50f1b: lea    rcx,[rsp+0x70]
0x140e50f20: call   0x140070b20
0x140e50f25: mov    eax,0x73
0x140e50f2a: jmp    0x140e50ef7
0x140e50f2c: mov    eax,0x7a
0x140e50f31: mov    WORD PTR [rsp+0x40],ax
0x140e50f36: lea    rdx,[rsp+0x40]
0x140e50f3b: lea    rcx,[rsp+0x70]
0x140e50f40: call   0x140070b20
0x140e50f45: mov    eax,0x30
0x140e50f4a: jmp    0x140e50ef7
0x140e50f4c: mov    eax,0x43
0x140e50f51: mov    WORD PTR [rsp+0x40],ax
0x140e50f56: lea    rdx,[rsp+0x40]
0x140e50f5b: lea    rcx,[rsp+0x70]
0x140e50f60: call   0x140070b20
0x140e50f65: mov    eax,0x47
0x140e50f6a: jmp    0x140e50ef7
0x140e50f6c: mov    eax,0x42
0x140e50f71: mov    WORD PTR [rsp+0x40],ax
0x140e50f76: lea    rdx,[rsp+0x40]
0x140e50f7b: lea    rcx,[rsp+0x70]
0x140e50f80: call   0x140070b20
0x140e50f85: mov    eax,0x43
0x140e50f8a: jmp    0x140e50ef7
0x140e50f8f: mov    eax,0x42
0x140e50f94: mov    WORD PTR [rsp+0x40],ax
0x140e50f99: lea    rdx,[rsp+0x40]
0x140e50f9e: lea    rcx,[rsp+0x70]
0x140e50fa3: call   0x140070b20
0x140e50fa8: mov    eax,0x7a
0x140e50fad: jmp    0x140e50ef7
0x140e50fb2: mov    eax,0x42
0x140e50fb7: mov    WORD PTR [rsp+0x40],ax
0x140e50fbc: lea    rdx,[rsp+0x40]
0x140e50fc1: lea    rcx,[rsp+0x70]
0x140e50fc6: call   0x140070b20
0x140e50fcb: mov    eax,0x28
0x140e50fd0: jmp    0x140e50ef7
0x140e50fd5: mov    eax,0x42
0x140e50fda: mov    WORD PTR [rsp+0x40],ax
0x140e50fdf: lea    rdx,[rsp+0x40]
0x140e50fe4: lea    rcx,[rsp+0x70]
0x140e50fe9: call   0x140070b20
0x140e50fee: mov    WORD PTR [rsp+0x40],r15w
0x140e50ff4: lea    rdx,[rsp+0x40]
0x140e50ff9: lea    rcx,[rsp+0x70]
0x140e50ffe: call   0x140070b20
0x140e51003: jmp    0x140e5117b
0x140e51008: mov    eax,0x33
0x140e5100d: jmp    0x140e50ef7
0x140e51012: mov    WORD PTR [rsp+0x40],r15w
0x140e51018: jmp    0x140e50f76
0x140e5101d: mov    WORD PTR [rsp+0x40],r15w
0x140e51023: lea    rdx,[rsp+0x40]
0x140e51028: lea    rcx,[rsp+0x70]
0x140e5102d: call   0x140070b20
0x140e51032: mov    eax,0x1
0x140e51037: jmp    0x140e50ef7
0x140e5103c: mov    WORD PTR [rsp+0x40],r15w
0x140e51042: lea    rdx,[rsp+0x40]
0x140e51047: lea    rcx,[rsp+0x70]
0x140e5104c: call   0x140070b20
0x140e51051: mov    eax,0x15
0x140e51056: jmp    0x140e50ef7
0x140e5105b: mov    WORD PTR [rsp+0x40],r15w
0x140e51061: lea    rdx,[rsp+0x40]
0x140e51066: lea    rcx,[rsp+0x70]
0x140e5106b: call   0x140070b20
0x140e51070: mov    eax,0x42
0x140e51075: jmp    0x140e50ef7
0x140e5107a: mov    eax,0x24
0x140e5107f: mov    WORD PTR [rsp+0x40],ax
0x140e51084: lea    rdx,[rsp+0x40]
0x140e51089: lea    rcx,[rsp+0x70]
0x140e5108e: call   0x140070b20
0x140e51093: mov    eax,0x4f
0x140e51098: mov    WORD PTR [rsp+0x40],ax
0x140e5109d: lea    rdx,[rsp+0x40]
0x140e510a2: lea    rcx,[rsp+0x70]
0x140e510a7: call   0x140070b20
0x140e510ac: mov    eax,0x5c
0x140e510b1: mov    WORD PTR [rsp+0x40],ax
0x140e510b6: lea    rdx,[rsp+0x40]
0x140e510bb: lea    rcx,[rsp+0x70]
0x140e510c0: call   0x140070b20
0x140e510c5: mov    eax,0x36
0x140e510ca: jmp    0x140e50ef7
0x140e510cf: mov    eax,0x26
0x140e510d4: mov    WORD PTR [rsp+0x40],ax
0x140e510d9: lea    rdx,[rsp+0x40]
0x140e510de: lea    rcx,[rsp+0x70]
0x140e510e3: call   0x140070b20
0x140e510e8: mov    WORD PTR [rsp+0x40],bx
0x140e510ed: lea    rdx,[rsp+0x40]
0x140e510f2: lea    rcx,[rsp+0x70]
0x140e510f7: call   0x140070b20
0x140e510fc: jmp    0x140e5117b
0x140e510fe: mov    eax,0x26
0x140e51103: mov    WORD PTR [rsp+0x40],ax
0x140e51108: lea    rdx,[rsp+0x40]
0x140e5110d: lea    rcx,[rsp+0x70]
0x140e51112: call   0x140070b20
0x140e51117: mov    eax,0x1
0x140e5111c: jmp    0x140e510d4
0x140e5111e: mov    eax,0x26
0x140e51123: mov    WORD PTR [rsp+0x40],ax
0x140e51128: jmp    0x140e51023
0x140e5112d: mov    eax,0x26
0x140e51132: jmp    0x140e50ef7
0x140e51137: mov    eax,0x22
0x140e5113c: jmp    0x140e50ef7
0x140e51141: mov    eax,0x2e
0x140e51146: mov    WORD PTR [rsp+0x40],ax
0x140e5114b: lea    rdx,[rsp+0x40]
0x140e51150: lea    rcx,[rsp+0x70]
0x140e51155: call   0x140070b20
0x140e5115a: mov    eax,0x3b
0x140e5115f: jmp    0x140e50ef7
0x140e51164: mov    WORD PTR [rsp+0x40],r15w
0x140e5116a: lea    r8,[rsp+0x40]
0x140e5116f: xor    edx,edx
0x140e51171: lea    rcx,[rsp+0x70]
0x140e51176: call   0x140072670
0x140e5117b: mov    rax,QWORD PTR [rsp+0x78]
0x140e51180: mov    rdi,QWORD PTR [rsp+0x70]
0x140e51185: sub    rax,rdi
0x140e51188: sar    rax,1
0x140e5118b: sub    eax,0x1
0x140e5118e: movsxd rbx,eax
0x140e51191: js     0x140e511e0
0x140e51193: nop    DWORD PTR [rax+0x0]
0x140e51197: nop    WORD PTR [rax+rax*1+0x0]
0x140e511a0: lea    r8,[rbp+0xf0]
0x140e511a7: lea    rdx,[rbp+0x108]
0x140e511ae: movzx  ecx,WORD PTR [rdi+rbx*2]
0x140e511b2: call   0x14076ca80
0x140e511b7: lea    rdx,[rbp+0x108]
0x140e511be: lea    rcx,[rbp+0x90]
0x140e511c5: call   0x1403d06d0
0x140e511ca: lea    rdx,[rbp+0xf0]
0x140e511d1: lea    rcx,[rbp+0x28]
0x140e511d5: call   0x1403d06d0
0x140e511da: sub    rbx,0x1
0x140e511de: jns    0x140e511a0
0x140e511e0: mov    rsi,QWORD PTR [rbp+0x30]
0x140e511e4: mov    r14,rsi
0x140e511e7: mov    rcx,QWORD PTR [rbp+0x28]
0x140e511eb: sub    r14,rcx
0x140e511ee: sar    r14,0x2
0x140e511f2: sub    r14d,0x1
0x140e511f6: js     0x140e5125e
0x140e511f8: movsxd rax,r14d
0x140e511fb: mov    rbx,QWORD PTR [rbp+0x98]
0x140e51202: lea    r15,[rcx+rax*4]
0x140e51206: lea    rdi,[r15+0x4]
0x140e5120a: mov    r12,QWORD PTR [rbp+0x90]
0x140e51211: mov    ecx,DWORD PTR [r15]
0x140e51214: mov    rax,r12
0x140e51217: cmp    rax,rbx
0x140e5121a: jae    0x140e51248
0x140e5121c: cmp    DWORD PTR [rax],ecx
0x140e5121e: je     0x140e51226
0x140e51220: add    rax,0x4
0x140e51224: jmp    0x140e51217
0x140e51226: sub    rax,r12
0x140e51229: sar    rax,0x2
0x140e5122d: cmp    eax,0xffffffff
0x140e51230: je     0x140e51248
0x140e51232: mov    r8,rsi
0x140e51235: sub    r8,rdi
0x140e51238: lea    rcx,[rdi-0x4]
0x140e5123c: mov    rdx,rdi
0x140e5123f: call   0x14155486a
0x140e51244: sub    rsi,0x4
0x140e51248: sub    rdi,0x4
0x140e5124c: sub    r15,0x4
0x140e51250: sub    r14d,0x1
0x140e51254: jns    0x140e51211
0x140e51256: mov    QWORD PTR [rbp+0x30],rsi
0x140e5125a: mov    r12,QWORD PTR [rbp+0x60]
0x140e5125e: lea    rax,[rbp+0x28]
0x140e51262: mov    QWORD PTR [rsp+0x28],rax
0x140e51267: lea    rax,[rbp+0xc0]
0x140e5126e: mov    QWORD PTR [rsp+0x20],rax
0x140e51273: lea    r9,[rbp+0x90]
0x140e5127a: lea    r8,[rbp+0x290]
0x140e51281: lea    rdx,[rbp+0x170]
0x140e51288: call   0x140d4eb70
0x140e5128d: mov    r14,QWORD PTR [rsp+0x58]
0x140e51292: mov    r9,QWORD PTR [r14+0x8]
0x140e51296: add    r9,0x16f0
0x140e5129d: mov    r8d,0x33
0x140e512a3: lea    rcx,[r14+0x20]
0x140e512a7: lea    rax,[rbp+0x170]
0x140e512ae: mov    QWORD PTR [rsp+0x20],rax
0x140e512b3: mov    edx,r13d
0x140e512b6: call   0x140aac300
0x140e512bb: nop
0x140e512bc: lea    rcx,[rsp+0x70]
0x140e512c1: call   0x140070de0
0x140e512c6: nop
0x140e512c7: lea    rcx,[rbp+0xf0]
0x140e512ce: call   0x140070d80
0x140e512d3: nop
0x140e512d4: lea    rcx,[rbp+0x108]
0x140e512db: call   0x140070d80
0x140e512e0: nop
0x140e512e1: lea    rcx,[rbp+0x28]
0x140e512e5: call   0x140070d80
0x140e512ea: nop
0x140e512eb: lea    rcx,[rbp+0xc0]
0x140e512f2: call   0x140070d80
0x140e512f7: nop
0x140e512f8: lea    rcx,[rbp+0x90]
0x140e512ff: call   0x140070d80
0x140e51304: nop
0x140e51305: lea    rdi,[rip+0xffffffffff215e44]        # 0x140067150
0x140e5130c: mov    r9,rdi
0x140e5130f: mov    r13d,0x6
0x140e51315: mov    r8d,r13d
0x140e51318: mov    edx,0x18
0x140e5131d: lea    rcx,[rbp+0x320]
0x140e51324: call   0x14155311c
0x140e51329: lea    rbx,[rip+0xffffffffff215e20]        # 0x140067150
0x140e51330: mov    r9,rbx
0x140e51333: mov    r8d,r13d
0x140e51336: mov    edx,0x18
0x140e5133b: lea    rcx,[rbp+0x290]
0x140e51342: call   0x14155311c
0x140e51347: nop
0x140e51348: mov    r9,rdi
0x140e5134b: mov    r8d,r13d
0x140e5134e: mov    edx,0x18
0x140e51353: lea    rcx,[rbp+0x200]
0x140e5135a: call   0x14155311c
0x140e5135f: mov    r9,rbx
0x140e51362: mov    r8d,r13d
0x140e51365: mov    edx,0x18
0x140e5136a: lea    rcx,[rbp+0x170]
0x140e51371: call   0x14155311c
0x140e51376: nop
0x140e51377: mov    esi,DWORD PTR [rbp-0x70]
0x140e5137a: mov    rcx,r14
0x140e5137d: call   0x1409527c0
0x140e51382: call   0x1405db3b0
0x140e51387: mov    ecx,DWORD PTR [r14+0x4]
0x140e5138b: mov    DWORD PTR [rax+0x28],ecx
0x140e5138e: mov    ecx,DWORD PTR [r12+0x88]
0x140e51396: mov    DWORD PTR [rax+0x2c],ecx
0x140e51399: mov    ecx,DWORD PTR [rip+0x13163b5]        # 0x142167754
0x140e5139f: mov    DWORD PTR [rax+0x8],ecx
0x140e513a2: mov    ecx,DWORD PTR [rip+0x1558fa0]        # 0x1423aa348
0x140e513a8: mov    DWORD PTR [rax+0xc],ecx
0x140e513ab: mov    rdx,QWORD PTR [rax]
0x140e513ae: mov    rcx,rax
0x140e513b1: call   QWORD PTR [rdx+0x128]
0x140e513b7: mov    rbx,QWORD PTR [rip+0x15b618a]        # 0x142407548
0x140e513be: mov    rdi,QWORD PTR [rip+0x15b618b]        # 0x142407550
0x140e513c5: cmp    rbx,rdi
0x140e513c8: jae    0x140e5141a
0x140e513ca: mov    r10,QWORD PTR [rbx]
0x140e513cd: test   BYTE PTR [r10+0x110],0x2
0x140e513d5: jne    0x140e51414
0x140e513d7: mov    rcx,r10
0x140e513da: call   0x1413a7620
0x140e513df: test   al,al
0x140e513e1: je     0x140e51414
0x140e513e3: movsx  ecx,WORD PTR [r10+0xa0]
0x140e513eb: cmp    ecx,esi
0x140e513ed: je     0x140e513fb
0x140e513ef: call   0x14075b6a0
0x140e513f4: movsx  edx,ax
0x140e513f7: cmp    edx,esi
0x140e513f9: jne    0x140e51414
0x140e513fb: xor    edx,edx
0x140e513fd: mov    r9d,0x64
0x140e51403: mov    BYTE PTR [rsp+0x20],0x1
0x140e51408: mov    r8d,DWORD PTR [r14+0x4]
0x140e5140c: mov    rcx,r10
0x140e5140f: call   0x1413a7b50
0x140e51414: add    rbx,0x8
0x140e51418: jmp    0x140e513c5
0x140e5141a: mov    r8b,0x1
0x140e5141d: mov    edx,DWORD PTR [r12+0x88]
0x140e51425: mov    rcx,r14
0x140e51428: call   0x14094ff80
0x140e5142d: mov    rsi,rax
0x140e51430: or     DWORD PTR [rax+0x1c],0x2
0x140e51434: mov    DWORD PTR [rax+0x10],0x4
0x140e5143b: mov    rbx,QWORD PTR [r12+0x2b0]
0x140e51443: mov    rdi,QWORD PTR [r12+0x2b8]
0x140e5144b: mov    r15d,DWORD PTR [rbp-0x70]
0x140e5144f: nop
0x140e51450: cmp    rbx,rdi
0x140e51453: jae    0x140e514ad
0x140e51455: mov    rdx,QWORD PTR [rbx]
0x140e51458: mov    eax,DWORD PTR [rdx+0x30]
0x140e5145b: test   eax,eax
0x140e5145d: jle    0x140e51472
0x140e5145f: mov    rax,QWORD PTR [rdx+0x28]
0x140e51463: test   BYTE PTR [rax],0x2
0x140e51466: jne    0x140e514a7
0x140e51468: test   BYTE PTR [rax],0x1
0x140e5146b: jne    0x140e514a7
0x140e5146d: test   BYTE PTR [rax],0x8
0x140e51470: jne    0x140e514a7
0x140e51472: mov    rax,QWORD PTR [rdx]
0x140e51475: mov    rcx,rdx
0x140e51478: call   QWORD PTR [rax]
0x140e5147a: cmp    ax,0xb
0x140e5147e: jne    0x140e514a7
0x140e51480: mov    rcx,QWORD PTR [rbx]
0x140e51483: mov    rax,QWORD PTR [rcx]
0x140e51486: call   QWORD PTR [rax+0x18]
0x140e51489: movsx  ecx,WORD PTR [rax+0x4]
0x140e5148d: cmp    ecx,r15d
0x140e51490: jne    0x140e514a7
0x140e51492: mov    rdx,QWORD PTR [rbx]
0x140e51495: mov    r8b,0x1
0x140e51498: mov    edx,DWORD PTR [rdx+0x8]
0x140e5149b: mov    rcx,rsi
0x140e5149e: call   0x140313e00
0x140e514a3: or     DWORD PTR [rax+0x4],0x5
0x140e514a7: add    rbx,0x8
0x140e514ab: jmp    0x140e51450
0x140e514ad: cmp    DWORD PTR [rip+0xa6cd84],0x0        # 0x1418be238
0x140e514b4: jne    0x140e514c4
0x140e514b6: test   BYTE PTR [rip+0x156218f],0x70        # 0x1423b364c
0x140e514bd: jne    0x140e514d1
0x140e514bf: jmp    0x140e50a6f
0x140e514c4: test   BYTE PTR [rip+0x1562181],0x8        # 0x1423b364c
0x140e514cb: je     0x140e50a6f
0x140e514d1: xorps  xmm0,xmm0
0x140e514d4: movups XMMWORD PTR [rbp+0x120],xmm0
0x140e514db: xor    eax,eax
0x140e514dd: mov    QWORD PTR [rbp+0x130],rax
0x140e514e4: mov    r15d,0xf
0x140e514ea: mov    QWORD PTR [rbp+0x138],r15
0x140e514f1: mov    BYTE PTR [rbp+0x120],al
0x140e514f7: lea    rcx,[r14+0x20]
0x140e514fb: xor    r9d,r9d
0x140e514fe: mov    r8b,0x1
0x140e51501: lea    rdx,[rbp+0x120]
0x140e51508: call   0x140aae180
0x140e5150d: lea    rcx,[rbp+0x120]
0x140e51514: call   0x140546b30
0x140e51519: mov    r8d,0x4
0x140e5151f: lea    rdx,[rip+0x7c7a7a]        # 0x141618fa0
0x140e51526: lea    rcx,[rbp+0x120]
0x140e5152d: call   0x140071040
0x140e51532: xorps  xmm0,xmm0
0x140e51535: movups XMMWORD PTR [rbp+0x150],xmm0
0x140e5153c: xor    r14d,r14d
0x140e5153f: mov    QWORD PTR [rbp+0x160],r14
0x140e51546: mov    QWORD PTR [rbp+0x168],r15
0x140e5154d: mov    BYTE PTR [rbp+0x150],r14b
0x140e51554: mov    r9d,0x1
0x140e5155a: mov    WORD PTR [rsp+0x30],0xfffe
0x140e51561: mov    BYTE PTR [rsp+0x28],r14b
0x140e51566: mov    BYTE PTR [rsp+0x20],r9b
0x140e5156b: movzx  r8d,WORD PTR [rip+0x1564589]        # 0x1423b5afc
0x140e51573: mov    esi,DWORD PTR [rbp-0x70]
0x140e51576: movzx  edx,si
0x140e51579: lea    rcx,[rbp+0x150]
0x140e51580: call   0x1413469d0
0x140e51585: lea    rdx,[rbp+0x150]
0x140e5158c: cmp    QWORD PTR [rbp+0x168],r15
0x140e51593: cmova  rdx,QWORD PTR [rbp+0x150]
0x140e5159b: mov    r8,QWORD PTR [rbp+0x160]
0x140e515a2: lea    rcx,[rbp+0x120]
0x140e515a9: call   0x140071040
0x140e515ae: mov    r8d,0x1d
0x140e515b4: lea    rdx,[rip+0x8fd365]        # 0x14174e920
0x140e515bb: lea    rcx,[rbp+0x120]
0x140e515c2: call   0x140071040
0x140e515c7: mov    ebx,0xffff8ad0
0x140e515cc: mov    DWORD PTR [rbp-0x4a],0x8ad08ad0
0x140e515d3: mov    WORD PTR [rbp-0x46],bx
0x140e515d7: mov    DWORD PTR [rbp-0x44],r14d
0x140e515db: mov    DWORD PTR [rbp-0x40],0x8ad08ad0
0x140e515e2: mov    WORD PTR [rbp-0x3c],bx
0x140e515e6: mov    DWORD PTR [rbp-0x38],r14d
0x140e515ea: xorps  xmm0,xmm0
0x140e515ed: movdqa XMMWORD PTR [rbp-0x30],xmm0
0x140e515f2: mov    eax,0xffffffff
0x140e515f7: mov    QWORD PTR [rbp-0x20],0xffffffffffffffff
0x140e515ff: mov    DWORD PTR [rbp-0x18],eax
0x140e51602: mov    DWORD PTR [rbp-0x14],r14d
0x140e51606: mov    DWORD PTR [rbp-0x10],eax
0x140e51609: mov    DWORD PTR [rbp-0x50],0x6014b
0x140e51610: mov    BYTE PTR [rbp-0x4c],0x1
0x140e51614: mov    eax,0x7d0
0x140e51619: mov    WORD PTR [rbp-0x34],ax
0x140e5161d: lea    r8,[rbp-0x50]
0x140e51621: lea    rdx,[rbp+0x120]
0x140e51628: lea    rcx,[rip+0x16b46a1]        # 0x142505cd0
0x140e5162f: call   0x1400e5250
0x140e51634: nop
0x140e51635: mov    rdx,QWORD PTR [rbp+0x168]
0x140e5163c: cmp    rdx,r15
0x140e5163f: jbe    0x140e51671
0x140e51641: inc    rdx
0x140e51644: mov    rcx,QWORD PTR [rbp+0x150]
0x140e5164b: mov    rax,rcx
0x140e5164e: cmp    rdx,0x1000
0x140e51655: jb     0x140e5166c
0x140e51657: add    rdx,0x27
0x140e5165b: mov    rcx,QWORD PTR [rcx-0x8]
0x140e5165f: sub    rax,rcx
0x140e51662: add    rax,0xfffffffffffffff8
0x140e51666: cmp    rax,0x1f
0x140e5166a: ja     0x140e51697
0x140e5166c: call   0x1415530d0
0x140e51671: mov    QWORD PTR [rbp+0x160],r14
0x140e51678: mov    QWORD PTR [rbp+0x168],r15
0x140e5167f: mov    BYTE PTR [rbp+0x150],0x0
0x140e51686: lea    rcx,[rbp+0x120]
0x140e5168d: call   0x140070e80
0x140e51692: jmp    0x140e50a7b
0x140e51697: call   QWORD PTR [rip+0x7af4a3]        # 0x141600b40
0x140e5169d: nop
0x140e5169e: lea    rcx,[rbp+0x68]
0x140e516a2: call   0x140070d80
0x140e516a7: mov    rcx,QWORD PTR [rbp+0x5d0]
0x140e516ae: xor    rcx,rsp
0x140e516b1: call   0x1415530b0
0x140e516b6: lea    r11,[rsp+0x6e0]
0x140e516be: mov    rbx,QWORD PTR [r11+0x30]
0x140e516c2: mov    rsi,QWORD PTR [r11+0x38]
0x140e516c6: mov    rdi,QWORD PTR [r11+0x40]
0x140e516ca: mov    rsp,r11
0x140e516cd: pop    r15
0x140e516cf: pop    r14
0x140e516d1: pop    r13
0x140e516d3: pop    r12
0x140e516d5: pop    rbp
0x140e516d6: ret
0x140e516d7: nop
0x140e516d8: add    al,BYTE PTR [rsi]
0x140e516da: in     eax,0x0
0x140e516dc: test   DWORD PTR [rdx],ecx
0x140e516de: in     eax,0x0
0x140e51720: add    BYTE PTR [rax],al
0x140e51722: add    DWORD PTR [rcx],eax
0x140e51724: add    DWORD PTR [rax],eax
0x140e51726: add    BYTE PTR [rax],al
0x140e51728: add    BYTE PTR [rax],al
0x140e5172a: xchg   ax,ax
0x140e5172c: ror    BYTE PTR [rsi],0xe5
0x140e5172f: add    BYTE PTR [rax],dl
0x140e51731: pmulhw mm0,QWORD PTR [rax]
0x140e51734: sub    al,0xf
0x140e51736: in     eax,0x0
0x140e51738: and    eax,0x4c00e50f
0x140e5173d: pmulhw mm0,QWORD PTR [rax]
0x140e51740: rex.RB pmulhw mm0,QWORD PTR [r8]
0x140e51744: jo     0x140e51756
0x140e51746: in     eax,0x0
0x140e51748: ins    BYTE PTR [rdi],dx
0x140e51749: pmulhw mm0,QWORD PTR [rax]
0x140e5174c: (bad)
0x140e5174d: pmulhw mm0,QWORD PTR [rax]
0x140e51750: mov    dl,0xf
0x140e51752: in     eax,0x0
0x140e51754: (bad)
0x140e51757: add    BYTE PTR [rax],cl
0x140e51759: adc    ch,ah
0x140e5175b: add    dh,ch
0x140e5175d: pmulhw mm0,QWORD PTR [rax]
0x140e51760: adc    dl,BYTE PTR [rax]
0x140e51762: in     eax,0x0
0x140e51764: sbb    eax,0x3c00e510
0x140e51769: adc    ch,ah
0x140e5176b: add    BYTE PTR [rbx+0x10],bl
0x140e5176e: in     eax,0x0
0x140e51770: jp     0x140e51782
0x140e51772: in     eax,0x0
0x140e51774: iret
0x140e51775: adc    ch,ah
0x140e51777: add    dh,bh
0x140e51779: adc    ch,ah
0x140e5177b: add    BYTE PTR [rip+0x3200e511],ch        # 0x172e5fc92
0x140e51781: adc    ch,ah
0x140e51783: add    al,ch
0x140e51785: adc    ch,ah
0x140e51787: add    BYTE PTR [rdi],dh
0x140e51789: adc    ebp,esp
0x140e5178b: add    BYTE PTR [rsi],bl
0x140e5178d: adc    ebp,esp
0x140e5178f: add    bl,cl
0x140e51791: pmulhw mm0,QWORD PTR [rax]
0x140e51794: adc    r13d,esp
0x140e51797: add    BYTE PTR [rcx+rdx*1-0x1b],ah
0x140e5179b: add    BYTE PTR [rax],al
0x140e5179d: add    DWORD PTR [rcx],eax
0x140e5179f: add    al,BYTE PTR [rbx]
0x140e517a1: add    al,0x4
0x140e517a3: add    al,0x4
0x140e517a5: add    al,0x5
0x140e517a7: add    eax,0x5050505
0x140e517ac: (bad)
0x140e517ad: (bad)
0x140e517ae: or     BYTE PTR [rcx],cl
0x140e517b0: or     cl,BYTE PTR [rdx]
0x140e517b2: or     ecx,DWORD PTR [rbx]
0x140e517b4: or     ecx,DWORD PTR [rcx+rax*1]
0x140e517b7: or     eax,0xc0c0f0e
0x140e517bc: or     al,0xc
0x140e517be: or     al,0xc
0x140e517c0: adc    BYTE PTR [rcx],dl
0x140e517c2: adc    DWORD PTR [rcx],edx
0x140e517c4: adc    DWORD PTR [rdx],edx
0x140e517c6: adc    edx,DWORD PTR [rbx]
0x140e517c8: adc    al,0x12
0x140e517ca: adc    dl,BYTE PTR [rbx]
0x140e517cc: adc    eax,0x17121216
0x140e517d1: (bad)
0x140e517d2: add    eax,DWORD PTR [rbx]
0x140e517d4: add    edx,DWORD PTR [rip+0x1918120c]        # 0x159fd29e6
0x140e517da: sbb    DWORD PTR [rcx],ebx
0x140e517dc: sbb    DWORD PTR [rcx],ebx
0x140e517de: sbb    ebx,DWORD PTR [rbx]
0x140e517e0: sbb    ebx,DWORD PTR [rdx]
0x140e517e2: sbb    bl,BYTE PTR [rdx]
0x140e517e4: sbb    bl,BYTE PTR [rdx]
