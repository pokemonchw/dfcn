0x140f0be10: mov    rax,rsp
0x140f0be13: mov    QWORD PTR [rax+0x8],rbx
0x140f0be17: mov    QWORD PTR [rax+0x10],rsi
0x140f0be1b: mov    QWORD PTR [rax+0x20],rdi
0x140f0be1f: push   rbp
0x140f0be20: push   r12
0x140f0be22: push   r13
0x140f0be24: push   r14
0x140f0be26: push   r15
0x140f0be28: lea    rbp,[rax-0x5f]
0x140f0be2c: sub    rsp,0x100
0x140f0be33: movaps XMMWORD PTR [rax-0x38],xmm6
0x140f0be37: movaps XMMWORD PTR [rax-0x48],xmm7
0x140f0be3b: mov    rax,QWORD PTR [rip+0x9b81fe]        # 0x1418c4040
0x140f0be42: xor    rax,rsp
0x140f0be45: mov    QWORD PTR [rbp+0x7],rax
0x140f0be49: mov    QWORD PTR [rsp+0x30],r8
0x140f0be4e: mov    DWORD PTR [rsp+0x20],edx
0x140f0be52: xor    r14d,r14d
0x140f0be55: mov    QWORD PTR [r8+0x10],r14
0x140f0be59: mov    rax,r8
0x140f0be5c: cmp    QWORD PTR [r8+0x18],0xf
0x140f0be61: jbe    0x140f0be66
0x140f0be63: mov    rax,QWORD PTR [r8]
0x140f0be66: mov    BYTE PTR [rax],r14b
0x140f0be69: mov    r10d,DWORD PTR [rcx+0x8]
0x140f0be6d: mov    r8,QWORD PTR [rip+0x1616d0c]        # 0x142522b80
0x140f0be74: mov    r11,QWORD PTR [rip+0x1616cfd]        # 0x142522b78
0x140f0be7b: sub    r8,r11
0x140f0be7e: sar    r8,0x3
0x140f0be82: test   r8,r8
0x140f0be85: je     0x140f0c7da
0x140f0be8b: cmp    r10d,0xffffffff
0x140f0be8f: je     0x140f0c7da
0x140f0be95: mov    edx,r14d
0x140f0be98: sub    r8d,0x1
0x140f0be9c: js     0x140f0c7da
0x140f0bea2: lea    ecx,[r8+rdx*1]
0x140f0bea6: sar    ecx,1
0x140f0bea8: movsxd rax,ecx
0x140f0beab: mov    r13,QWORD PTR [r11+rax*8]
0x140f0beaf: cmp    DWORD PTR [r13+0xe0],r10d
0x140f0beb6: je     0x140f0bed2
0x140f0beb8: lea    eax,[rcx-0x1]
0x140f0bebb: cmovle eax,r8d
0x140f0bebf: mov    r8d,eax
0x140f0bec2: lea    eax,[rcx+0x1]
0x140f0bec5: cmovle edx,eax
0x140f0bec8: cmp    edx,r8d
0x140f0becb: jle    0x140f0bea2
0x140f0becd: jmp    0x140f0c7da
0x140f0bed2: test   r13,r13
0x140f0bed5: je     0x140f0c7da
0x140f0bedb: xorps  xmm0,xmm0
0x140f0bede: movups XMMWORD PTR [rbp-0x59],xmm0
0x140f0bee2: mov    QWORD PTR [rbp-0x49],r14
0x140f0bee6: mov    r15d,0xf
0x140f0beec: mov    QWORD PTR [rbp-0x41],r15
0x140f0bef0: mov    BYTE PTR [rbp-0x59],r14b
0x140f0bef4: movups XMMWORD PTR [rbp-0x19],xmm0
0x140f0bef8: movdqa xmm1,XMMWORD PTR [rip+0x8a4f20]        # 0x1417b0e20
0x140f0bf00: movdqu XMMWORD PTR [rbp-0x9],xmm1
0x140f0bf05: mov    BYTE PTR [rbp-0x19],0x0
0x140f0bf09: cmp    BYTE PTR [r13+0xaa],0x0
0x140f0bf11: je     0x140f0bfe5
0x140f0bf17: call   0x140ed1c30
0x140f0bf1c: mov    ecx,eax
0x140f0bf1e: mov    eax,0x3
0x140f0bf23: mul    ecx
0x140f0bf25: mov    eax,ecx
0x140f0bf27: sub    eax,edx
0x140f0bf29: shr    eax,1
0x140f0bf2b: add    eax,edx
0x140f0bf2d: shr    eax,0x1e
0x140f0bf30: imul   eax,eax,0x7fffffff
0x140f0bf36: sub    ecx,eax
0x140f0bf38: cmp    ecx,0x2aaaaaab
0x140f0bf3e: jae    0x140f0bfe5
0x140f0bf44: xorps  xmm0,xmm0
0x140f0bf47: movups XMMWORD PTR [rbp-0x79],xmm0
0x140f0bf4b: mov    QWORD PTR [rbp-0x69],r14
0x140f0bf4f: mov    QWORD PTR [rbp-0x61],r15
0x140f0bf53: mov    BYTE PTR [rbp-0x79],0x0
0x140f0bf57: lea    rcx,[r13+0x38]
0x140f0bf5b: xor    r9d,r9d
0x140f0bf5e: mov    r8b,0x1
0x140f0bf61: lea    rdx,[rbp-0x79]
0x140f0bf65: call   0x140ab0eb0
0x140f0bf6a: lea    rdx,[rbp-0x79]
0x140f0bf6e: cmp    QWORD PTR [rbp-0x61],r15
0x140f0bf72: cmova  rdx,QWORD PTR [rbp-0x79]
0x140f0bf77: mov    r8,QWORD PTR [rbp-0x69]
0x140f0bf7b: lea    rcx,[rbp-0x59]
0x140f0bf7f: call   0x140070e90
0x140f0bf84: lea    rdx,[rbp-0x79]
0x140f0bf88: cmp    QWORD PTR [rbp-0x61],r15
0x140f0bf8c: cmova  rdx,QWORD PTR [rbp-0x79]
0x140f0bf91: mov    r8,QWORD PTR [rbp-0x69]
0x140f0bf95: lea    rcx,[rbp-0x19]
0x140f0bf99: call   0x140070e90
0x140f0bf9e: nop
0x140f0bf9f: mov    rdx,QWORD PTR [rbp-0x61]
0x140f0bfa3: cmp    rdx,r15
0x140f0bfa6: jbe    0x140f0c72d
0x140f0bfac: inc    rdx
0x140f0bfaf: mov    rcx,QWORD PTR [rbp-0x79]
0x140f0bfb3: mov    rax,rcx
0x140f0bfb6: cmp    rdx,0x1000
0x140f0bfbd: jb     0x140f0bfdb
0x140f0bfbf: add    rdx,0x27
0x140f0bfc3: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0bfc7: sub    rax,rcx
0x140f0bfca: add    rax,0xfffffffffffffff8
0x140f0bfce: cmp    rax,0x1f
0x140f0bfd2: jbe    0x140f0bfdb
0x140f0bfd4: call   QWORD PTR [rip+0x6f9b5e]        # 0x141605b38
0x140f0bfda: int3
0x140f0bfdb: call   0x1415575f0
0x140f0bfe0: jmp    0x140f0c72d
0x140f0bfe5: movsx  rax,WORD PTR [r13+0x2]
0x140f0bfea: test   ax,ax
0x140f0bfed: js     0x140f0c017
0x140f0bfef: mov    rcx,QWORD PTR [rip+0x16098d2]        # 0x1425158c8
0x140f0bff6: mov    rdx,rax
0x140f0bff9: mov    rax,QWORD PTR [rip+0x16098d0]        # 0x1425158d0
0x140f0c000: sub    rax,rcx
0x140f0c003: sar    rax,0x3
0x140f0c007: cmp    rdx,rax
0x140f0c00a: jae    0x140f0c017
0x140f0c00c: mov    rax,QWORD PTR [rcx+rdx*8]
0x140f0c010: mov    QWORD PTR [rsp+0x40],rax
0x140f0c015: jmp    0x140f0c01c
0x140f0c017: mov    QWORD PTR [rsp+0x40],r14
0x140f0c01c: mov    rax,QWORD PTR [r13+0x130]
0x140f0c023: test   rax,rax
0x140f0c026: je     0x140f0c03b
0x140f0c028: mov    rcx,QWORD PTR [rax]
0x140f0c02b: mov    QWORD PTR [rsp+0x38],rcx
0x140f0c030: mov    rax,QWORD PTR [rax+0x48]
0x140f0c034: mov    QWORD PTR [rsp+0x48],rax
0x140f0c039: jmp    0x140f0c045
0x140f0c03b: mov    QWORD PTR [rsp+0x38],r14
0x140f0c040: mov    QWORD PTR [rsp+0x48],r14
0x140f0c045: mov    r12,r14
0x140f0c048: mov    rbx,QWORD PTR [r13+0xe8]
0x140f0c04f: mov    rdi,QWORD PTR [r13+0xf0]
0x140f0c056: mov    r15d,0x7531
0x140f0c05c: nop    DWORD PTR [rax+0x0]
0x140f0c060: cmp    rbx,rdi
0x140f0c063: jae    0x140f0c100
0x140f0c069: mov    rsi,QWORD PTR [rbx]
0x140f0c06c: mov    QWORD PTR [rsp+0x28],rsi
0x140f0c071: mov    rax,QWORD PTR [rsi]
0x140f0c074: mov    rcx,rsi
0x140f0c077: call   QWORD PTR [rax]
0x140f0c079: cmp    ax,0xa
0x140f0c07d: jne    0x140f0c0f7
0x140f0c07f: mov    ecx,DWORD PTR [rsi+0x8]
0x140f0c082: mov    rax,QWORD PTR [rip+0x14ee5d7]        # 0x1423fa660
0x140f0c089: sub    rax,QWORD PTR [rip+0x14ee5c8]        # 0x1423fa658
0x140f0c090: test   rax,0xfffffffffffffff8
0x140f0c096: je     0x140f0c0f7
0x140f0c098: cmp    ecx,0xffffffff
0x140f0c09b: je     0x140f0c0f7
0x140f0c09d: lea    rdx,[rip+0x14ee5b4]        # 0x1423fa658
0x140f0c0a4: call   0x1400bb660
0x140f0c0a9: mov    QWORD PTR [rbp-0x79],rax
0x140f0c0ad: test   rax,rax
0x140f0c0b0: je     0x140f0c0f7
0x140f0c0b2: lea    rsi,[rax+0x1110]
0x140f0c0b9: mov    rcx,QWORD PTR [rsp+0x28]
0x140f0c0be: mov    rax,QWORD PTR [rcx]
0x140f0c0c1: call   QWORD PTR [rax+0x30]
0x140f0c0c4: mov    ecx,eax
0x140f0c0c6: mov    rdx,rsi
0x140f0c0c9: call   0x1400bb380
0x140f0c0ce: test   rax,rax
0x140f0c0d1: je     0x140f0c0f7
0x140f0c0d3: mov    rdx,QWORD PTR [rbp-0x79]
0x140f0c0d7: add    rdx,0x10c0
0x140f0c0de: mov    ecx,DWORD PTR [rax+0xc]
0x140f0c0e1: call   0x1401bca60
0x140f0c0e6: mov    ecx,DWORD PTR [rax+0x2d0]
0x140f0c0ec: cmp    ecx,r15d
0x140f0c0ef: jge    0x140f0c0f7
0x140f0c0f1: mov    r12,rax
0x140f0c0f4: mov    r15d,ecx
0x140f0c0f7: add    rbx,0x8
0x140f0c0fb: jmp    0x140f0c060
0x140f0c100: test   r12,r12
0x140f0c103: mov    r15d,0xf
0x140f0c109: je     0x140f0c245
0x140f0c10f: call   0x140ed1c30
0x140f0c114: mov    ecx,eax
0x140f0c116: mov    eax,0x3
0x140f0c11b: mul    ecx
0x140f0c11d: mov    eax,ecx
0x140f0c11f: sub    eax,edx
0x140f0c121: shr    eax,1
0x140f0c123: add    eax,edx
0x140f0c125: shr    eax,0x1e
0x140f0c128: imul   eax,eax,0x7fffffff
0x140f0c12e: sub    ecx,eax
0x140f0c130: cmp    ecx,0x2aaaaaab
0x140f0c136: jae    0x140f0c245
0x140f0c13c: movsx  ecx,BYTE PTR [r13+0x6]
0x140f0c141: test   ecx,ecx
0x140f0c143: je     0x140f0c173
0x140f0c145: cmp    ecx,0x1
0x140f0c148: je     0x140f0c154
0x140f0c14a: lea    rdx,[r12+0x98]
0x140f0c152: jmp    0x140f0c18e
0x140f0c154: cmp    QWORD PTR [r12+0x128],0x0
0x140f0c15d: jne    0x140f0c169
0x140f0c15f: lea    rdx,[r12+0x98]
0x140f0c167: jmp    0x140f0c18e
0x140f0c169: lea    rdx,[r12+0x118]
0x140f0c171: jmp    0x140f0c18e
0x140f0c173: cmp    QWORD PTR [r12+0xe8],0x0
0x140f0c17c: lea    rdx,[r12+0x98]
0x140f0c184: je     0x140f0c18e
0x140f0c186: lea    rdx,[r12+0xd8]
0x140f0c18e: lea    rcx,[rbp-0x79]
0x140f0c192: call   0x140070b90
0x140f0c197: nop
0x140f0c198: lea    rcx,[rbp-0x79]
0x140f0c19c: call   0x140549370
0x140f0c1a1: movabs rcx,0x7fffffffffffffff
0x140f0c1ab: mov    rax,rcx
0x140f0c1ae: mov    rsi,QWORD PTR [rbp-0x69]
0x140f0c1b2: sub    rax,rsi
0x140f0c1b5: cmp    rax,0x4
0x140f0c1b9: jb     0x140f0c817
0x140f0c1bf: lea    r14,[rbp-0x79]
0x140f0c1c3: cmp    QWORD PTR [rbp-0x61],0xf
0x140f0c1c8: cmova  r14,QWORD PTR [rbp-0x79]
0x140f0c1cd: xorps  xmm0,xmm0
0x140f0c1d0: movups XMMWORD PTR [rbp-0x39],xmm0
0x140f0c1d4: lea    rdi,[rsi+0x4]
0x140f0c1d8: lea    rbx,[rbp-0x39]
0x140f0c1dc: cmp    rdi,0xf
0x140f0c1e0: jbe    0x140f0c20f
0x140f0c1e2: mov    r15,rdi
0x140f0c1e5: or     r15,0xf
0x140f0c1e9: cmp    r15,rcx
0x140f0c1ec: jbe    0x140f0c1f3
0x140f0c1ee: mov    r15,rcx
0x140f0c1f1: jmp    0x140f0c1ff
0x140f0c1f3: mov    eax,0x16
0x140f0c1f8: cmp    r15,rax
0x140f0c1fb: cmovb  r15,rax
0x140f0c1ff: lea    rcx,[r15+0x1]
0x140f0c203: call   0x140071d90
0x140f0c208: mov    rbx,rax
0x140f0c20b: mov    QWORD PTR [rbp-0x39],rax
0x140f0c20f: mov    QWORD PTR [rbp-0x29],rdi
0x140f0c213: mov    QWORD PTR [rbp-0x21],r15
0x140f0c217: mov    DWORD PTR [rbx],0x20656874
0x140f0c21d: lea    rcx,[rbx+0x4]
0x140f0c221: mov    r8,rsi
0x140f0c224: mov    rdx,r14
0x140f0c227: call   0x141558a6e
0x140f0c22c: mov    BYTE PTR [rbx+rdi*1],0x0
0x140f0c230: movups xmm7,XMMWORD PTR [rbp-0x39]
0x140f0c234: movups XMMWORD PTR [rbp-0x59],xmm7
0x140f0c238: movups xmm6,XMMWORD PTR [rbp-0x29]
0x140f0c23c: movups XMMWORD PTR [rbp-0x49],xmm6
0x140f0c240: jmp    0x140f0c6f3
0x140f0c245: mov    rsi,QWORD PTR [rsp+0x38]
0x140f0c24a: test   rsi,rsi
0x140f0c24d: je     0x140f0c307
0x140f0c253: mov    rax,QWORD PTR [rsi+0x8]
0x140f0c257: sub    rax,QWORD PTR [rsi]
0x140f0c25a: sar    rax,1
0x140f0c25d: je     0x140f0c307
0x140f0c263: call   0x140ed1c30
0x140f0c268: mov    ecx,eax
0x140f0c26a: mov    eax,0x3
0x140f0c26f: mul    ecx
0x140f0c271: mov    eax,ecx
0x140f0c273: sub    eax,edx
0x140f0c275: shr    eax,1
0x140f0c277: add    eax,edx
0x140f0c279: shr    eax,0x1e
0x140f0c27c: imul   eax,eax,0x7fffffff
0x140f0c282: sub    ecx,eax
0x140f0c284: cmp    ecx,0x2aaaaaab
0x140f0c28a: jae    0x140f0c307
0x140f0c28c: lea    rax,[rip+0x85cecd]        # 0x141769160
0x140f0c293: mov    QWORD PTR [rbp-0x79],rax
0x140f0c297: mov    rbx,QWORD PTR [rsi+0x8]
0x140f0c29b: sub    rbx,QWORD PTR [rsi]
0x140f0c29e: sar    rbx,1
0x140f0c2a1: cmp    ebx,0x1
0x140f0c2a4: jbe    0x140f0c2e1
0x140f0c2a6: call   0x140ed1c30
0x140f0c2ab: mov    r9d,eax
0x140f0c2ae: mov    eax,0x3
0x140f0c2b3: mul    r9d
0x140f0c2b6: mov    ecx,r9d
0x140f0c2b9: sub    ecx,edx
0x140f0c2bb: shr    ecx,1
0x140f0c2bd: add    ecx,edx
0x140f0c2bf: shr    ecx,0x1e
0x140f0c2c2: imul   ecx,ecx,0x80000001
0x140f0c2c8: add    r9d,ecx
0x140f0c2cb: xor    edx,edx
0x140f0c2cd: mov    eax,0x7fffffff
0x140f0c2d2: div    ebx
0x140f0c2d4: lea    ecx,[rax+0x1]
0x140f0c2d7: xor    edx,edx
0x140f0c2d9: mov    eax,r9d
0x140f0c2dc: div    ecx
0x140f0c2de: mov    r14d,eax
0x140f0c2e1: movsxd rcx,r14d
0x140f0c2e4: mov    rax,QWORD PTR [rsi]
0x140f0c2e7: movzx  ecx,WORD PTR [rax+rcx*2]
0x140f0c2eb: mov    WORD PTR [rbp-0x71],cx
0x140f0c2ef: mov    r8,QWORD PTR [rsp+0x30]
0x140f0c2f4: mov    edx,DWORD PTR [rsp+0x20]
0x140f0c2f8: lea    rcx,[rbp-0x79]
0x140f0c2fc: call   0x140f0c850
0x140f0c301: nop
0x140f0c302: jmp    0x140f0c750
0x140f0c307: mov    rdi,QWORD PTR [rsp+0x40]
0x140f0c30c: test   rdi,rdi
0x140f0c30f: je     0x140f0c3e4
0x140f0c315: mov    rax,QWORD PTR [rdi+0x168]
0x140f0c31c: sub    rax,QWORD PTR [rdi+0x160]
0x140f0c323: sar    rax,1
0x140f0c326: je     0x140f0c3e4
0x140f0c32c: call   0x140ed1c30
0x140f0c331: mov    r8d,eax
0x140f0c334: mov    eax,0x3
0x140f0c339: mul    r8d
0x140f0c33c: mov    ecx,r8d
0x140f0c33f: sub    ecx,edx
0x140f0c341: shr    ecx,1
0x140f0c343: add    ecx,edx
0x140f0c345: shr    ecx,0x1e
0x140f0c348: imul   ecx,ecx,0x7fffffff
0x140f0c34e: sub    r8d,ecx
0x140f0c351: cmp    r8d,0x2aaaaaab
0x140f0c358: jae    0x140f0c3e4
0x140f0c35e: lea    rax,[rip+0x85cdfb]        # 0x141769160
0x140f0c365: mov    QWORD PTR [rbp-0x79],rax
0x140f0c369: mov    rbx,QWORD PTR [rdi+0x168]
0x140f0c370: sub    rbx,QWORD PTR [rdi+0x160]
0x140f0c377: sar    rbx,1
0x140f0c37a: cmp    ebx,0x1
0x140f0c37d: jbe    0x140f0c3ba
0x140f0c37f: call   0x140ed1c30
0x140f0c384: mov    r8d,eax
0x140f0c387: mov    eax,0x3
0x140f0c38c: mul    r8d
0x140f0c38f: mov    ecx,r8d
0x140f0c392: sub    ecx,edx
0x140f0c394: shr    ecx,1
0x140f0c396: add    ecx,edx
0x140f0c398: shr    ecx,0x1e
0x140f0c39b: imul   ecx,ecx,0x80000001
0x140f0c3a1: add    r8d,ecx
0x140f0c3a4: xor    edx,edx
0x140f0c3a6: mov    eax,0x7fffffff
0x140f0c3ab: div    ebx
0x140f0c3ad: lea    ecx,[rax+0x1]
0x140f0c3b0: xor    edx,edx
0x140f0c3b2: mov    eax,r8d
0x140f0c3b5: div    ecx
0x140f0c3b7: mov    r14d,eax
0x140f0c3ba: movsxd rcx,r14d
0x140f0c3bd: mov    rax,QWORD PTR [rdi+0x160]
0x140f0c3c4: movzx  ecx,WORD PTR [rax+rcx*2]
0x140f0c3c8: mov    WORD PTR [rbp-0x71],cx
0x140f0c3cc: mov    r8,QWORD PTR [rsp+0x30]
0x140f0c3d1: mov    edx,DWORD PTR [rsp+0x20]
0x140f0c3d5: lea    rcx,[rbp-0x79]
0x140f0c3d9: call   0x140f0c850
0x140f0c3de: nop
0x140f0c3df: jmp    0x140f0c750
0x140f0c3e4: cmp    DWORD PTR [r13+0xd0],0x0
0x140f0c3ec: jle    0x140f0c4cf
0x140f0c3f2: mov    rax,QWORD PTR [r13+0xc8]
0x140f0c3f9: cmp    BYTE PTR [rax],0x0
0x140f0c3fc: jge    0x140f0c4cf
0x140f0c402: call   0x140ed1c30
0x140f0c407: mov    r8d,eax
0x140f0c40a: mov    eax,0x3
0x140f0c40f: mul    r8d
0x140f0c412: mov    ecx,r8d
0x140f0c415: sub    ecx,edx
0x140f0c417: shr    ecx,1
0x140f0c419: add    ecx,edx
0x140f0c41b: shr    ecx,0x1e
0x140f0c41e: imul   ecx,ecx,0x7fffffff
0x140f0c424: sub    r8d,ecx
0x140f0c427: cmp    r8d,0x2aaaaaab
0x140f0c42e: jae    0x140f0c4cf
0x140f0c434: call   0x140ed1c30
0x140f0c439: mov    r8d,eax
0x140f0c43c: mov    eax,0x3
0x140f0c441: mul    r8d
0x140f0c444: mov    ecx,r8d
0x140f0c447: sub    ecx,edx
0x140f0c449: shr    ecx,1
0x140f0c44b: add    ecx,edx
0x140f0c44d: shr    ecx,0x1e
0x140f0c450: imul   ecx,ecx,0x80000001
0x140f0c456: add    r8d,ecx
0x140f0c459: mov    eax,0xbfffffff
0x140f0c45e: mul    r8d
0x140f0c461: shr    edx,0x1d
0x140f0c464: test   edx,edx
0x140f0c466: je     0x140f0c4a4
0x140f0c468: sub    edx,0x1
0x140f0c46b: je     0x140f0c555
0x140f0c471: cmp    edx,0x1
0x140f0c474: jne    0x140f0c714
0x140f0c47a: mov    r14d,0x9
0x140f0c480: mov    QWORD PTR [rbp-0x49],r14
0x140f0c484: movsd  xmm0,QWORD PTR [rip+0x8582cc]        # 0x141764758 ; the Ghost
0x140f0c48c: movsd  QWORD PTR [rbp-0x59],xmm0
0x140f0c491: movzx  eax,BYTE PTR [rip+0x8582c8]        # 0x141764760 ; t
0x140f0c498: mov    BYTE PTR [rbp-0x51],al
0x140f0c49b: mov    BYTE PTR [rbp-0x50],0x0
0x140f0c49f: jmp    0x140f0c714
0x140f0c4a4: mov    r14d,0xa
0x140f0c4aa: mov    QWORD PTR [rbp-0x49],r14
0x140f0c4ae: movsd  xmm0,QWORD PTR [rip+0x8582c2]        # 0x141764778 ; the Spirit
0x140f0c4b6: movsd  QWORD PTR [rbp-0x59],xmm0
0x140f0c4bb: movzx  eax,WORD PTR [rip+0x8582be]        # 0x141764780 ; it
0x140f0c4c2: mov    WORD PTR [rbp-0x51],ax
0x140f0c4c6: mov    BYTE PTR [rbp-0x4f],0x0
0x140f0c4ca: jmp    0x140f0c714
0x140f0c4cf: mov    rax,QWORD PTR [rsp+0x48]
0x140f0c4d4: test   rax,rax
0x140f0c4d7: je     0x140f0c5a1
0x140f0c4dd: cmp    QWORD PTR [rax+0x160],0x0
0x140f0c4e5: je     0x140f0c5a1
0x140f0c4eb: call   0x140ed1c30
0x140f0c4f0: mov    r8d,eax
0x140f0c4f3: mov    eax,0x3
0x140f0c4f8: mul    r8d
0x140f0c4fb: mov    ecx,r8d
0x140f0c4fe: sub    ecx,edx
0x140f0c500: shr    ecx,1
0x140f0c502: add    ecx,edx
0x140f0c504: shr    ecx,0x1e
0x140f0c507: imul   ecx,ecx,0x7fffffff
0x140f0c50d: sub    r8d,ecx
0x140f0c510: cmp    r8d,0x2aaaaaab
0x140f0c517: jae    0x140f0c5a1
0x140f0c51d: call   0x140ed1c30
0x140f0c522: mov    r8d,eax
0x140f0c525: mov    eax,0x3
0x140f0c52a: mul    r8d
0x140f0c52d: mov    ecx,r8d
0x140f0c530: sub    ecx,edx
0x140f0c532: shr    ecx,1
0x140f0c534: add    ecx,edx
0x140f0c536: shr    ecx,0x1e
0x140f0c539: imul   ecx,ecx,0x80000001
0x140f0c53f: add    r8d,ecx
0x140f0c542: shr    r8d,0x1e
0x140f0c546: test   r8d,r8d
0x140f0c549: je     0x140f0c576
0x140f0c54b: cmp    r8d,0x1
0x140f0c54f: jne    0x140f0c714
0x140f0c555: mov    r14d,0x8
0x140f0c55b: mov    QWORD PTR [rbp-0x49],r14
0x140f0c55f: movabs rax,0x6461654420656874
0x140f0c569: mov    QWORD PTR [rbp-0x59],rax
0x140f0c56d: mov    BYTE PTR [rbp-0x51],0x0
0x140f0c571: jmp    0x140f0c714
0x140f0c576: mov    r14d,0xa
0x140f0c57c: mov    QWORD PTR [rbp-0x49],r14
0x140f0c580: movsd  xmm0,QWORD PTR [rip+0x8581e0]        # 0x141764768 ; the Corpse
0x140f0c588: movsd  QWORD PTR [rbp-0x59],xmm0
0x140f0c58d: movzx  eax,WORD PTR [rip+0x8581dc]        # 0x141764770 ; se
0x140f0c594: mov    WORD PTR [rbp-0x51],ax
0x140f0c598: mov    BYTE PTR [rbp-0x4f],0x0
0x140f0c59c: jmp    0x140f0c714
0x140f0c5a1: xorps  xmm0,xmm0
0x140f0c5a4: movups XMMWORD PTR [rbp-0x79],xmm0
0x140f0c5a8: mov    QWORD PTR [rbp-0x69],r14
0x140f0c5ac: mov    QWORD PTR [rbp-0x61],r15
0x140f0c5b0: mov    BYTE PTR [rbp-0x79],0x0
0x140f0c5b4: call   0x140ed1c30
0x140f0c5b9: mov    r8d,eax
0x140f0c5bc: mov    eax,0x3
0x140f0c5c1: mul    r8d
0x140f0c5c4: mov    ecx,r8d
0x140f0c5c7: sub    ecx,edx
0x140f0c5c9: shr    ecx,1
0x140f0c5cb: add    ecx,edx
0x140f0c5cd: shr    ecx,0x1e
0x140f0c5d0: imul   ecx,ecx,0x80000001
0x140f0c5d6: add    r8d,ecx
0x140f0c5d9: cmp    r8d,0x40000000
0x140f0c5e0: jb     0x140f0c5e9
0x140f0c5e2: movzx  ebx,WORD PTR [r13+0x4]
0x140f0c5e7: jmp    0x140f0c5ee
0x140f0c5e9: mov    ebx,0xffffffff
0x140f0c5ee: call   0x140ed1c30
0x140f0c5f3: mov    r8d,eax
0x140f0c5f6: mov    eax,0x3
0x140f0c5fb: mul    r8d
0x140f0c5fe: mov    ecx,r8d
0x140f0c601: sub    ecx,edx
0x140f0c603: shr    ecx,1
0x140f0c605: add    ecx,edx
0x140f0c607: shr    ecx,0x1e
0x140f0c60a: imul   ecx,ecx,0x7fffffff
0x140f0c610: sub    r8d,ecx
0x140f0c613: cmp    r8d,0x1999999a
0x140f0c61a: setb   r8b
0x140f0c61e: movzx  r9d,bx
0x140f0c622: lea    rdx,[rbp-0x79]
0x140f0c626: movzx  ecx,WORD PTR [r13+0x2]
0x140f0c62b: call   0x140ac03a0
0x140f0c630: lea    rcx,[rbp-0x79]
0x140f0c634: call   0x140549370
0x140f0c639: movabs rcx,0x7fffffffffffffff
0x140f0c643: mov    rax,rcx
0x140f0c646: mov    r14,QWORD PTR [rbp-0x69]
0x140f0c64a: sub    rax,r14
0x140f0c64d: cmp    rax,0x4
0x140f0c651: jb     0x140f0c811
0x140f0c657: lea    rsi,[rbp-0x79]
0x140f0c65b: cmp    QWORD PTR [rbp-0x61],0xf
0x140f0c660: cmova  rsi,QWORD PTR [rbp-0x79]
0x140f0c665: xorps  xmm0,xmm0
0x140f0c668: movups XMMWORD PTR [rbp-0x39],xmm0
0x140f0c66c: lea    rdi,[r14+0x4]
0x140f0c670: lea    rbx,[rbp-0x39]
0x140f0c674: cmp    rdi,0xf
0x140f0c678: jbe    0x140f0c6a7
0x140f0c67a: mov    r15,rdi
0x140f0c67d: or     r15,0xf
0x140f0c681: cmp    r15,rcx
0x140f0c684: jbe    0x140f0c68b
0x140f0c686: mov    r15,rcx
0x140f0c689: jmp    0x140f0c697
0x140f0c68b: mov    eax,0x16
0x140f0c690: cmp    r15,rax
0x140f0c693: cmovb  r15,rax
0x140f0c697: lea    rcx,[r15+0x1]
0x140f0c69b: call   0x140071d90
0x140f0c6a0: mov    rbx,rax
0x140f0c6a3: mov    QWORD PTR [rbp-0x39],rax
0x140f0c6a7: mov    QWORD PTR [rbp-0x29],rdi
0x140f0c6ab: mov    QWORD PTR [rbp-0x21],r15
0x140f0c6af: mov    DWORD PTR [rbx],0x20656874
0x140f0c6b5: lea    rcx,[rbx+0x4]
0x140f0c6b9: mov    r8,r14
0x140f0c6bc: mov    rdx,rsi
0x140f0c6bf: call   0x141558a6e
0x140f0c6c4: mov    BYTE PTR [rbx+rdi*1],0x0
0x140f0c6c8: movups xmm7,XMMWORD PTR [rbp-0x39]
0x140f0c6cc: movups XMMWORD PTR [rbp-0x59],xmm7
0x140f0c6d0: movups xmm6,XMMWORD PTR [rbp-0x29]
0x140f0c6d4: movups XMMWORD PTR [rbp-0x49],xmm6
0x140f0c6d8: movdqa xmm0,XMMWORD PTR [rip+0x8a4740]        # 0x1417b0e20
0x140f0c6e0: movdqu XMMWORD PTR [rbp-0x29],xmm0
0x140f0c6e5: mov    BYTE PTR [rbp-0x39],0x0
0x140f0c6e9: lea    rcx,[rbp-0x39]
0x140f0c6ed: call   0x140070e10
0x140f0c6f2: nop
0x140f0c6f3: lea    rcx,[rbp-0x79]
0x140f0c6f7: call   0x140070e10
0x140f0c6fc: movdqa xmm0,xmm6
0x140f0c700: psrldq xmm0,0x8
0x140f0c705: movq   QWORD PTR [rbp-0x59],xmm7
0x140f0c70a: movq   r14,xmm6
0x140f0c70f: movq   r15,xmm0
0x140f0c714: lea    rdx,[rbp-0x59]
0x140f0c718: cmp    r15,0xf
0x140f0c71c: cmova  rdx,QWORD PTR [rbp-0x59]
0x140f0c721: mov    r8,r14
0x140f0c724: lea    rcx,[rbp-0x19]
0x140f0c728: call   0x140070e90
0x140f0c72d: lea    rcx,[rbp-0x19]
0x140f0c731: call   0x140ef96d0
0x140f0c736: lea    r9,[rbp-0x19]
0x140f0c73a: lea    r8,[rbp-0x59]
0x140f0c73e: mov    edx,DWORD PTR [rsp+0x20]
0x140f0c742: mov    rcx,QWORD PTR [rsp+0x30]
0x140f0c747: call   0x140effbf0
0x140f0c74c: mov    r15,QWORD PTR [rbp-0x41]
0x140f0c750: mov    rdx,QWORD PTR [rbp-0x1]
0x140f0c754: cmp    rdx,0xf
0x140f0c758: jbe    0x140f0c78e
0x140f0c75a: inc    rdx
0x140f0c75d: mov    rcx,QWORD PTR [rbp-0x19]
0x140f0c761: mov    rax,rcx
0x140f0c764: cmp    rdx,0x1000
0x140f0c76b: jb     0x140f0c789
0x140f0c76d: add    rdx,0x27
0x140f0c771: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0c775: sub    rax,rcx
0x140f0c778: add    rax,0xfffffffffffffff8
0x140f0c77c: cmp    rax,0x1f
0x140f0c780: jbe    0x140f0c789
0x140f0c782: call   QWORD PTR [rip+0x6f93b0]        # 0x141605b38
0x140f0c788: int3
0x140f0c789: call   0x1415575f0
0x140f0c78e: movdqa xmm0,XMMWORD PTR [rip+0x8a468a]        # 0x1417b0e20
0x140f0c796: movdqu XMMWORD PTR [rbp-0x9],xmm0
0x140f0c79b: mov    BYTE PTR [rbp-0x19],0x0
0x140f0c79f: cmp    r15,0xf
0x140f0c7a3: jbe    0x140f0c7da
0x140f0c7a5: lea    rdx,[r15+0x1]
0x140f0c7a9: mov    rcx,QWORD PTR [rbp-0x59]
0x140f0c7ad: mov    rax,rcx
0x140f0c7b0: cmp    rdx,0x1000
0x140f0c7b7: jb     0x140f0c7d5
0x140f0c7b9: add    rdx,0x27
0x140f0c7bd: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0c7c1: sub    rax,rcx
0x140f0c7c4: add    rax,0xfffffffffffffff8
0x140f0c7c8: cmp    rax,0x1f
0x140f0c7cc: jbe    0x140f0c7d5
0x140f0c7ce: call   QWORD PTR [rip+0x6f9364]        # 0x141605b38
0x140f0c7d4: int3
0x140f0c7d5: call   0x1415575f0
0x140f0c7da: mov    rcx,QWORD PTR [rbp+0x7]
0x140f0c7de: xor    rcx,rsp
0x140f0c7e1: call   0x1415575d0
0x140f0c7e6: lea    r11,[rsp+0x100]
0x140f0c7ee: mov    rbx,QWORD PTR [r11+0x30]
0x140f0c7f2: mov    rsi,QWORD PTR [r11+0x38]
0x140f0c7f6: mov    rdi,QWORD PTR [r11+0x48]
0x140f0c7fa: movaps xmm6,XMMWORD PTR [r11-0x10]
0x140f0c7ff: movaps xmm7,XMMWORD PTR [r11-0x20]
0x140f0c804: mov    rsp,r11
0x140f0c807: pop    r15
0x140f0c809: pop    r14
0x140f0c80b: pop    r13
0x140f0c80d: pop    r12
0x140f0c80f: pop    rbp
0x140f0c810: ret
0x140f0c811: call   0x140066e50
0x140f0c816: nop
0x140f0c817: call   0x140066e50
0x140f0c81c: int3
