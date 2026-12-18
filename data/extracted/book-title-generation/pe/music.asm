0x140f00010: mov    QWORD PTR [rsp+0x8],rbx
0x140f00015: mov    QWORD PTR [rsp+0x10],rsi
0x140f0001a: mov    QWORD PTR [rsp+0x20],rdi
0x140f0001f: push   rbp
0x140f00020: push   r14
0x140f00022: push   r15
0x140f00024: lea    rbp,[rsp-0x47]
0x140f00029: sub    rsp,0x90
0x140f00030: mov    rax,QWORD PTR [rip+0x9c4009]        # 0x1418c4040
0x140f00037: xor    rax,rsp
0x140f0003a: mov    QWORD PTR [rbp+0x37],rax
0x140f0003e: mov    rsi,r8
0x140f00041: mov    r14d,edx
0x140f00044: xor    ebx,ebx
0x140f00046: mov    QWORD PTR [r8+0x10],rbx
0x140f0004a: mov    rax,r8
0x140f0004d: cmp    QWORD PTR [r8+0x18],0xf
0x140f00052: jbe    0x140f00057
0x140f00054: mov    rax,QWORD PTR [r8]
0x140f00057: mov    BYTE PTR [rax],bl
0x140f00059: mov    edi,DWORD PTR [rcx+0x8]
0x140f0005c: mov    r11,QWORD PTR [rip+0x1610cf5]        # 0x142510d58
0x140f00063: mov    r10,QWORD PTR [rip+0x1610cf6]        # 0x142510d60
0x140f0006a: sub    r10,r11
0x140f0006d: sar    r10,0x3
0x140f00071: test   r10d,r10d
0x140f00074: je     0x140f00348
0x140f0007a: mov    r9d,ebx
0x140f0007d: cmp    r10d,0x40
0x140f00081: jle    0x140f000a6
0x140f00083: mov    r8d,r10d
0x140f00086: shr    r8d,1
0x140f00089: lea    edx,[r8+r9*1]
0x140f0008d: movsxd rax,edx
0x140f00090: mov    rcx,QWORD PTR [r11+rax*8]
0x140f00094: cmp    edi,DWORD PTR [rcx]
0x140f00096: cmovl  edx,r9d
0x140f0009a: mov    r9d,edx
0x140f0009d: sub    r10d,r8d
0x140f000a0: cmp    r10d,0x40
0x140f000a4: jg     0x140f00083
0x140f000a6: lea    eax,[r9+r10*1]
0x140f000aa: cmp    eax,0xffffffff
0x140f000ad: je     0x140f00348
0x140f000b3: cmp    r9d,eax
0x140f000b6: jge    0x140f00348
0x140f000bc: movsxd rcx,r9d
0x140f000bf: movsxd rdx,eax
0x140f000c2: mov    rax,QWORD PTR [r11+rcx*8]
0x140f000c6: cmp    edi,DWORD PTR [rax]
0x140f000c8: je     0x140f000da
0x140f000ca: inc    r9d
0x140f000cd: inc    rcx
0x140f000d0: cmp    rcx,rdx
0x140f000d3: jl     0x140f000c2
0x140f000d5: jmp    0x140f00348
0x140f000da: movsxd rax,r9d
0x140f000dd: mov    rdi,QWORD PTR [r11+rax*8]
0x140f000e1: test   rdi,rdi
0x140f000e4: je     0x140f00348
0x140f000ea: xorps  xmm0,xmm0
0x140f000ed: movups XMMWORD PTR [rbp-0x29],xmm0
0x140f000f1: mov    QWORD PTR [rbp-0x19],rbx
0x140f000f5: mov    r15d,0xf
0x140f000fb: mov    QWORD PTR [rbp-0x11],r15
0x140f000ff: mov    BYTE PTR [rbp-0x29],bl
0x140f00102: movups XMMWORD PTR [rbp+0x17],xmm0
0x140f00106: movdqa xmm1,XMMWORD PTR [rip+0x8b0d12]        # 0x1417b0e20
0x140f0010e: movdqu XMMWORD PTR [rbp+0x27],xmm1
0x140f00113: mov    BYTE PTR [rbp+0x17],0x0
0x140f00117: call   0x140ed1c30
0x140f0011c: mov    r8d,eax
0x140f0011f: mov    eax,0x3
0x140f00124: mul    r8d
0x140f00127: mov    ecx,r8d
0x140f0012a: sub    ecx,edx
0x140f0012c: shr    ecx,1
0x140f0012e: add    ecx,edx
0x140f00130: shr    ecx,0x1e
0x140f00133: imul   ecx,ecx,0x80000001
0x140f00139: add    r8d,ecx
0x140f0013c: cmp    r8d,0x40000000
0x140f00143: jb     0x140f001ea
0x140f00149: xorps  xmm0,xmm0
0x140f0014c: movups XMMWORD PTR [rbp-0x9],xmm0
0x140f00150: mov    QWORD PTR [rbp+0x7],rbx
0x140f00154: mov    QWORD PTR [rbp+0xf],r15
0x140f00158: mov    BYTE PTR [rbp-0x9],0x0
0x140f0015c: lea    rcx,[rdi+0x8]
0x140f00160: xor    r9d,r9d
0x140f00163: mov    r8b,0x1
0x140f00166: lea    rdx,[rbp-0x9]
0x140f0016a: call   0x140ab0eb0
0x140f0016f: lea    rdx,[rbp-0x9]
0x140f00173: cmp    QWORD PTR [rbp+0xf],r15
0x140f00177: cmova  rdx,QWORD PTR [rbp-0x9]
0x140f0017c: mov    r8,QWORD PTR [rbp+0x7]
0x140f00180: lea    rcx,[rbp-0x29]
0x140f00184: call   0x140070e90
0x140f00189: lea    rdx,[rbp-0x9]
0x140f0018d: cmp    QWORD PTR [rbp+0xf],r15
0x140f00191: cmova  rdx,QWORD PTR [rbp-0x9]
0x140f00196: mov    r8,QWORD PTR [rbp+0x7]
0x140f0019a: lea    rcx,[rbp+0x17]
0x140f0019e: call   0x140070e90
0x140f001a3: nop
0x140f001a4: mov    rdx,QWORD PTR [rbp+0xf]
0x140f001a8: cmp    rdx,r15
0x140f001ab: jbe    0x140f0029e
0x140f001b1: inc    rdx
0x140f001b4: mov    rcx,QWORD PTR [rbp-0x9]
0x140f001b8: mov    rax,rcx
0x140f001bb: cmp    rdx,0x1000
0x140f001c2: jb     0x140f001e0
0x140f001c4: add    rdx,0x27
0x140f001c8: mov    rcx,QWORD PTR [rcx-0x8]
0x140f001cc: sub    rax,rcx
0x140f001cf: add    rax,0xfffffffffffffff8
0x140f001d3: cmp    rax,0x1f
0x140f001d7: jbe    0x140f001e0
0x140f001d9: call   QWORD PTR [rip+0x705959]        # 0x141605b38
0x140f001df: int3
0x140f001e0: call   0x1415575f0
0x140f001e5: jmp    0x140f0029e
0x140f001ea: call   0x140ed1c30
0x140f001ef: mov    r8d,eax
0x140f001f2: mov    eax,0x3
0x140f001f7: mul    r8d
0x140f001fa: mov    ecx,r8d
0x140f001fd: sub    ecx,edx
0x140f001ff: shr    ecx,1
0x140f00201: add    ecx,edx
0x140f00203: shr    ecx,0x1e
0x140f00206: imul   ecx,ecx,0x80000001
0x140f0020c: add    r8d,ecx
0x140f0020f: shr    r8d,0x1d
0x140f00213: test   r8d,r8d
0x140f00216: je     0x140f0026a
0x140f00218: sub    r8d,0x1
0x140f0021c: je     0x140f00259
0x140f0021e: sub    r8d,0x1
0x140f00222: je     0x140f0023b
0x140f00224: cmp    r8d,0x1
0x140f00228: jne    0x140f0028e
0x140f0022a: movsd  xmm0,QWORD PTR [rip+0x860abe]        # 0x141760cf0 ; the Voice
0x140f00232: movzx  eax,BYTE PTR [rip+0x860abf]        # 0x141760cf8 ; e
0x140f00239: jmp    0x140f00279
0x140f0023b: mov    ebx,0xa
0x140f00240: movsd  xmm0,QWORD PTR [rip+0x860ad8]        # 0x141760d20 ; the Rhythm
0x140f00248: movzx  eax,WORD PTR [rip+0x860ad9]        # 0x141760d28 ; hm
0x140f0024f: mov    WORD PTR [rbp-0x21],ax
0x140f00253: mov    BYTE PTR [rbp-0x1f],0x0
0x140f00257: jmp    0x140f00285
0x140f00259: movsd  xmm0,QWORD PTR [rip+0x860aaf]        # 0x141760d10 ; the Notes
0x140f00261: movzx  eax,BYTE PTR [rip+0x860ab0]        # 0x141760d18 ; s
0x140f00268: jmp    0x140f00279
0x140f0026a: movsd  xmm0,QWORD PTR [rip+0x860ace]        # 0x141760d40 ; the Music
0x140f00272: movzx  eax,BYTE PTR [rip+0x860acf]        # 0x141760d48 ; c
0x140f00279: mov    BYTE PTR [rbp-0x21],al
0x140f0027c: mov    BYTE PTR [rbp-0x20],0x0
0x140f00280: mov    ebx,0x9
0x140f00285: movsd  QWORD PTR [rbp-0x29],xmm0
0x140f0028a: mov    QWORD PTR [rbp-0x19],rbx
0x140f0028e: lea    rdx,[rbp-0x29]
0x140f00292: mov    r8,rbx
0x140f00295: lea    rcx,[rbp+0x17]
0x140f00299: call   0x140070e90
0x140f0029e: lea    rcx,[rbp+0x17]
0x140f002a2: call   0x140ef96d0
0x140f002a7: lea    r9,[rbp+0x17]
0x140f002ab: lea    r8,[rbp-0x29]
0x140f002af: mov    edx,r14d
0x140f002b2: mov    rcx,rsi
0x140f002b5: call   0x140effbf0
0x140f002ba: nop
0x140f002bb: mov    rdx,QWORD PTR [rbp+0x2f]
0x140f002bf: cmp    rdx,0xf
0x140f002c3: jbe    0x140f002f9
0x140f002c5: inc    rdx
0x140f002c8: mov    rcx,QWORD PTR [rbp+0x17]
0x140f002cc: mov    rax,rcx
0x140f002cf: cmp    rdx,0x1000
0x140f002d6: jb     0x140f002f4
0x140f002d8: add    rdx,0x27
0x140f002dc: mov    rcx,QWORD PTR [rcx-0x8]
0x140f002e0: sub    rax,rcx
0x140f002e3: add    rax,0xfffffffffffffff8
0x140f002e7: cmp    rax,0x1f
0x140f002eb: jbe    0x140f002f4
0x140f002ed: call   QWORD PTR [rip+0x705845]        # 0x141605b38
0x140f002f3: int3
0x140f002f4: call   0x1415575f0
0x140f002f9: movdqa xmm0,XMMWORD PTR [rip+0x8b0b1f]        # 0x1417b0e20
0x140f00301: movdqu XMMWORD PTR [rbp+0x27],xmm0
0x140f00306: mov    BYTE PTR [rbp+0x17],0x0
0x140f0030a: mov    rdx,QWORD PTR [rbp-0x11]
0x140f0030e: cmp    rdx,0xf
0x140f00312: jbe    0x140f00348
0x140f00314: inc    rdx
0x140f00317: mov    rcx,QWORD PTR [rbp-0x29]
0x140f0031b: mov    rax,rcx
0x140f0031e: cmp    rdx,0x1000
0x140f00325: jb     0x140f00343
0x140f00327: add    rdx,0x27
0x140f0032b: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0032f: sub    rax,rcx
0x140f00332: add    rax,0xfffffffffffffff8
0x140f00336: cmp    rax,0x1f
0x140f0033a: jbe    0x140f00343
0x140f0033c: call   QWORD PTR [rip+0x7057f6]        # 0x141605b38
0x140f00342: int3
0x140f00343: call   0x1415575f0
0x140f00348: mov    rcx,QWORD PTR [rbp+0x37]
0x140f0034c: xor    rcx,rsp
0x140f0034f: call   0x1415575d0
0x140f00354: lea    r11,[rsp+0x90]
0x140f0035c: mov    rbx,QWORD PTR [r11+0x20]
0x140f00360: mov    rsi,QWORD PTR [r11+0x28]
0x140f00364: mov    rdi,QWORD PTR [r11+0x38]
0x140f00368: mov    rsp,r11
0x140f0036b: pop    r15
0x140f0036d: pop    r14
0x140f0036f: pop    rbp
0x140f00370: ret
