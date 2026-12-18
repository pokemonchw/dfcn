0x140f00380: mov    QWORD PTR [rsp+0x8],rbx
0x140f00385: mov    QWORD PTR [rsp+0x10],rsi
0x140f0038a: mov    QWORD PTR [rsp+0x20],rdi
0x140f0038f: push   rbp
0x140f00390: push   r14
0x140f00392: push   r15
0x140f00394: lea    rbp,[rsp-0x47]
0x140f00399: sub    rsp,0x90
0x140f003a0: mov    rax,QWORD PTR [rip+0x9c3c99]        # 0x1418c4040
0x140f003a7: xor    rax,rsp
0x140f003aa: mov    QWORD PTR [rbp+0x37],rax
0x140f003ae: mov    rsi,r8
0x140f003b1: mov    r14d,edx
0x140f003b4: xor    ebx,ebx
0x140f003b6: mov    QWORD PTR [r8+0x10],rbx
0x140f003ba: mov    rax,r8
0x140f003bd: cmp    QWORD PTR [r8+0x18],0xf
0x140f003c2: jbe    0x140f003c7
0x140f003c4: mov    rax,QWORD PTR [r8]
0x140f003c7: mov    BYTE PTR [rax],bl
0x140f003c9: mov    edi,DWORD PTR [rcx+0x8]
0x140f003cc: mov    r11,QWORD PTR [rip+0x16109b5]        # 0x142510d88
0x140f003d3: mov    r10,QWORD PTR [rip+0x16109b6]        # 0x142510d90
0x140f003da: sub    r10,r11
0x140f003dd: sar    r10,0x3
0x140f003e1: test   r10d,r10d
0x140f003e4: je     0x140f006b8
0x140f003ea: mov    r9d,ebx
0x140f003ed: cmp    r10d,0x40
0x140f003f1: jle    0x140f00416
0x140f003f3: mov    r8d,r10d
0x140f003f6: shr    r8d,1
0x140f003f9: lea    edx,[r8+r9*1]
0x140f003fd: movsxd rax,edx
0x140f00400: mov    rcx,QWORD PTR [r11+rax*8]
0x140f00404: cmp    edi,DWORD PTR [rcx]
0x140f00406: cmovl  edx,r9d
0x140f0040a: mov    r9d,edx
0x140f0040d: sub    r10d,r8d
0x140f00410: cmp    r10d,0x40
0x140f00414: jg     0x140f003f3
0x140f00416: lea    eax,[r9+r10*1]
0x140f0041a: cmp    eax,0xffffffff
0x140f0041d: je     0x140f006b8
0x140f00423: cmp    r9d,eax
0x140f00426: jge    0x140f006b8
0x140f0042c: movsxd rcx,r9d
0x140f0042f: movsxd rdx,eax
0x140f00432: mov    rax,QWORD PTR [r11+rcx*8]
0x140f00436: cmp    edi,DWORD PTR [rax]
0x140f00438: je     0x140f0044a
0x140f0043a: inc    r9d
0x140f0043d: inc    rcx
0x140f00440: cmp    rcx,rdx
0x140f00443: jl     0x140f00432
0x140f00445: jmp    0x140f006b8
0x140f0044a: movsxd rax,r9d
0x140f0044d: mov    rdi,QWORD PTR [r11+rax*8]
0x140f00451: test   rdi,rdi
0x140f00454: je     0x140f006b8
0x140f0045a: xorps  xmm0,xmm0
0x140f0045d: movups XMMWORD PTR [rbp-0x29],xmm0
0x140f00461: mov    QWORD PTR [rbp-0x19],rbx
0x140f00465: mov    r15d,0xf
0x140f0046b: mov    QWORD PTR [rbp-0x11],r15
0x140f0046f: mov    BYTE PTR [rbp-0x29],bl
0x140f00472: movups XMMWORD PTR [rbp+0x17],xmm0
0x140f00476: movdqa xmm1,XMMWORD PTR [rip+0x8b09a2]        # 0x1417b0e20
0x140f0047e: movdqu XMMWORD PTR [rbp+0x27],xmm1
0x140f00483: mov    BYTE PTR [rbp+0x17],0x0
0x140f00487: call   0x140ed1c30
0x140f0048c: mov    r8d,eax
0x140f0048f: mov    eax,0x3
0x140f00494: mul    r8d
0x140f00497: mov    ecx,r8d
0x140f0049a: sub    ecx,edx
0x140f0049c: shr    ecx,1
0x140f0049e: add    ecx,edx
0x140f004a0: shr    ecx,0x1e
0x140f004a3: imul   ecx,ecx,0x80000001
0x140f004a9: add    r8d,ecx
0x140f004ac: cmp    r8d,0x40000000
0x140f004b3: jb     0x140f0055a
0x140f004b9: xorps  xmm0,xmm0
0x140f004bc: movups XMMWORD PTR [rbp-0x9],xmm0
0x140f004c0: mov    QWORD PTR [rbp+0x7],rbx
0x140f004c4: mov    QWORD PTR [rbp+0xf],r15
0x140f004c8: mov    BYTE PTR [rbp-0x9],0x0
0x140f004cc: lea    rcx,[rdi+0x8]
0x140f004d0: xor    r9d,r9d
0x140f004d3: mov    r8b,0x1
0x140f004d6: lea    rdx,[rbp-0x9]
0x140f004da: call   0x140ab0eb0
0x140f004df: lea    rdx,[rbp-0x9]
0x140f004e3: cmp    QWORD PTR [rbp+0xf],r15
0x140f004e7: cmova  rdx,QWORD PTR [rbp-0x9]
0x140f004ec: mov    r8,QWORD PTR [rbp+0x7]
0x140f004f0: lea    rcx,[rbp-0x29]
0x140f004f4: call   0x140070e90
0x140f004f9: lea    rdx,[rbp-0x9]
0x140f004fd: cmp    QWORD PTR [rbp+0xf],r15
0x140f00501: cmova  rdx,QWORD PTR [rbp-0x9]
0x140f00506: mov    r8,QWORD PTR [rbp+0x7]
0x140f0050a: lea    rcx,[rbp+0x17]
0x140f0050e: call   0x140070e90
0x140f00513: nop
0x140f00514: mov    rdx,QWORD PTR [rbp+0xf]
0x140f00518: cmp    rdx,r15
0x140f0051b: jbe    0x140f0060e
0x140f00521: inc    rdx
0x140f00524: mov    rcx,QWORD PTR [rbp-0x9]
0x140f00528: mov    rax,rcx
0x140f0052b: cmp    rdx,0x1000
0x140f00532: jb     0x140f00550
0x140f00534: add    rdx,0x27
0x140f00538: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0053c: sub    rax,rcx
0x140f0053f: add    rax,0xfffffffffffffff8
0x140f00543: cmp    rax,0x1f
0x140f00547: jbe    0x140f00550
0x140f00549: call   QWORD PTR [rip+0x7055e9]        # 0x141605b38
0x140f0054f: int3
0x140f00550: call   0x1415575f0
0x140f00555: jmp    0x140f0060e
0x140f0055a: call   0x140ed1c30
0x140f0055f: mov    r8d,eax
0x140f00562: mov    eax,0x3
0x140f00567: mul    r8d
0x140f0056a: mov    ecx,r8d
0x140f0056d: sub    ecx,edx
0x140f0056f: shr    ecx,1
0x140f00571: add    ecx,edx
0x140f00573: shr    ecx,0x1e
0x140f00576: imul   ecx,ecx,0x80000001
0x140f0057c: add    r8d,ecx
0x140f0057f: shr    r8d,0x1d
0x140f00583: test   r8d,r8d
0x140f00586: je     0x140f005da
0x140f00588: sub    r8d,0x1
0x140f0058c: je     0x140f005c9
0x140f0058e: sub    r8d,0x1
0x140f00592: je     0x140f005b8
0x140f00594: cmp    r8d,0x1
0x140f00598: jne    0x140f005fe
0x140f0059a: mov    ebx,0xa
0x140f0059f: movsd  xmm0,QWORD PTR [rip+0x860779]        # 0x141760d20 ; the Rhythm
0x140f005a7: movzx  eax,WORD PTR [rip+0x86077a]        # 0x141760d28 ; hm
0x140f005ae: mov    WORD PTR [rbp-0x21],ax
0x140f005b2: mov    BYTE PTR [rbp-0x1f],0x0
0x140f005b6: jmp    0x140f005f5
0x140f005b8: movsd  xmm0,QWORD PTR [rip+0x860720]        # 0x141760ce0 ; the Moves
0x140f005c0: movzx  eax,BYTE PTR [rip+0x860721]        # 0x141760ce8 ; s
0x140f005c7: jmp    0x140f005e9
0x140f005c9: movsd  xmm0,QWORD PTR [rip+0x8606ff]        # 0x141760cd0 ; the Steps
0x140f005d1: movzx  eax,BYTE PTR [rip+0x860700]        # 0x141760cd8 ; s
0x140f005d8: jmp    0x140f005e9
0x140f005da: movsd  xmm0,QWORD PTR [rip+0x86071e]        # 0x141760d00 ; the Dance
0x140f005e2: movzx  eax,BYTE PTR [rip+0x86071f]        # 0x141760d08 ; e
0x140f005e9: mov    ebx,0x9
0x140f005ee: mov    BYTE PTR [rbp-0x21],al
0x140f005f1: mov    BYTE PTR [rbp-0x20],0x0
0x140f005f5: movsd  QWORD PTR [rbp-0x29],xmm0
0x140f005fa: mov    QWORD PTR [rbp-0x19],rbx
0x140f005fe: lea    rdx,[rbp-0x29]
0x140f00602: mov    r8,rbx
0x140f00605: lea    rcx,[rbp+0x17]
0x140f00609: call   0x140070e90
0x140f0060e: lea    rcx,[rbp+0x17]
0x140f00612: call   0x140ef96d0
0x140f00617: lea    r9,[rbp+0x17]
0x140f0061b: lea    r8,[rbp-0x29]
0x140f0061f: mov    edx,r14d
0x140f00622: mov    rcx,rsi
0x140f00625: call   0x140effbf0
0x140f0062a: nop
0x140f0062b: mov    rdx,QWORD PTR [rbp+0x2f]
0x140f0062f: cmp    rdx,0xf
0x140f00633: jbe    0x140f00669
0x140f00635: inc    rdx
0x140f00638: mov    rcx,QWORD PTR [rbp+0x17]
0x140f0063c: mov    rax,rcx
0x140f0063f: cmp    rdx,0x1000
0x140f00646: jb     0x140f00664
0x140f00648: add    rdx,0x27
0x140f0064c: mov    rcx,QWORD PTR [rcx-0x8]
0x140f00650: sub    rax,rcx
0x140f00653: add    rax,0xfffffffffffffff8
0x140f00657: cmp    rax,0x1f
0x140f0065b: jbe    0x140f00664
0x140f0065d: call   QWORD PTR [rip+0x7054d5]        # 0x141605b38
0x140f00663: int3
0x140f00664: call   0x1415575f0
0x140f00669: movdqa xmm0,XMMWORD PTR [rip+0x8b07af]        # 0x1417b0e20
0x140f00671: movdqu XMMWORD PTR [rbp+0x27],xmm0
0x140f00676: mov    BYTE PTR [rbp+0x17],0x0
0x140f0067a: mov    rdx,QWORD PTR [rbp-0x11]
0x140f0067e: cmp    rdx,0xf
0x140f00682: jbe    0x140f006b8
0x140f00684: inc    rdx
0x140f00687: mov    rcx,QWORD PTR [rbp-0x29]
0x140f0068b: mov    rax,rcx
0x140f0068e: cmp    rdx,0x1000
0x140f00695: jb     0x140f006b3
0x140f00697: add    rdx,0x27
0x140f0069b: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0069f: sub    rax,rcx
0x140f006a2: add    rax,0xfffffffffffffff8
0x140f006a6: cmp    rax,0x1f
0x140f006aa: jbe    0x140f006b3
0x140f006ac: call   QWORD PTR [rip+0x705486]        # 0x141605b38
0x140f006b2: int3
0x140f006b3: call   0x1415575f0
0x140f006b8: mov    rcx,QWORD PTR [rbp+0x37]
0x140f006bc: xor    rcx,rsp
0x140f006bf: call   0x1415575d0
0x140f006c4: lea    r11,[rsp+0x90]
0x140f006cc: mov    rbx,QWORD PTR [r11+0x20]
0x140f006d0: mov    rsi,QWORD PTR [r11+0x28]
0x140f006d4: mov    rdi,QWORD PTR [r11+0x38]
0x140f006d8: mov    rsp,r11
0x140f006db: pop    r15
0x140f006dd: pop    r14
0x140f006df: pop    rbp
0x140f006e0: ret
