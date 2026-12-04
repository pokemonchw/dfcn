0x140c68660: mov    QWORD PTR [rsp+0x10],rbx
0x140c68665: push   rbp
0x140c68666: push   rsi
0x140c68667: push   rdi
0x140c68668: push   r12
0x140c6866a: push   r13
0x140c6866c: push   r14
0x140c6866e: push   r15
0x140c68670: mov    rbp,rsp
0x140c68673: sub    rsp,0x80
0x140c6867a: mov    rax,QWORD PTR [rip+0xc559bf]        # 0x1418be040
0x140c68681: xor    rax,rsp
0x140c68684: mov    QWORD PTR [rbp-0x8],rax
0x140c68688: mov    rbx,r9
0x140c6868b: mov    r13,r8
0x140c6868e: mov    QWORD PTR [rbp-0x30],r8
0x140c68692: mov    rdi,rdx
0x140c68695: mov    QWORD PTR [rbp-0x48],rcx
0x140c68699: movzx  eax,BYTE PTR [rbp+0x68]
0x140c6869d: mov    BYTE PTR [rsp+0x28],al
0x140c686a1: mov    rax,QWORD PTR [rbp+0x60]
0x140c686a5: mov    QWORD PTR [rsp+0x20],rax
0x140c686aa: call   0x140c5ff80
0x140c686af: test   al,al
0x140c686b1: jne    0x140c68bfb
0x140c686b7: mov    rsi,QWORD PTR [rdi+0x10]
0x140c686bb: mov    rcx,rdi
0x140c686be: mov    r14,QWORD PTR [rdi+0x18]
0x140c686c2: cmp    r14,0xf
0x140c686c6: jbe    0x140c686cb
0x140c686c8: mov    rcx,QWORD PTR [rdi]
0x140c686cb: cmp    rsi,0xe
0x140c686cf: jne    0x140c688f0
0x140c686d5: mov    r8,rsi
0x140c686d8: lea    rdx,[rip+0xaa53c9]        # 0x14170daa8
0x140c686df: call   0x141554864
0x140c686e4: test   eax,eax
0x140c686e6: jne    0x140c688f0
0x140c686ec: xorps  xmm0,xmm0
0x140c686ef: movups XMMWORD PTR [rbp-0x28],xmm0
0x140c686f3: mov    esi,0xf
0x140c686f8: mov    QWORD PTR [rbp-0x10],rsi
0x140c686fc: xor    r14d,r14d
0x140c686ff: mov    QWORD PTR [rbp-0x18],r14
0x140c68703: mov    BYTE PTR [rbp-0x28],r14b
0x140c68707: cmp    QWORD PTR [rbx+0x10],r14
0x140c6870b: je     0x140c688ae
0x140c68711: mov    eax,DWORD PTR [r13+0x0]
0x140c68715: inc    eax
0x140c68717: mov    DWORD PTR [r13+0x0],eax
0x140c6871b: movsxd rdx,eax
0x140c6871e: mov    rcx,QWORD PTR [rbx+0x10]
0x140c68722: cmp    rdx,rcx
0x140c68725: ja     0x140c688ae
0x140c6872b: mov    rax,rbx
0x140c6872e: cmp    QWORD PTR [rbx+0x18],rsi
0x140c68732: jbe    0x140c6873a
0x140c68734: mov    rax,QWORD PTR [rbx]
0x140c68737: mov    rbx,rax
0x140c6873a: lea    rdi,[rcx+rbx*1]
0x140c6873e: lea    rbx,[rax+rdx*1]
0x140c68742: movabs r12,0x7fffffffffffffff
0x140c6874c: nop    DWORD PTR [rax+0x0]
0x140c68750: cmp    rbx,rdi
0x140c68753: jae    0x140c68888
0x140c68759: movzx  r13d,BYTE PTR [rbx]
0x140c6875d: cmp    r13b,0x3a
0x140c68761: je     0x140c68888
0x140c68767: cmp    r13b,0x5d
0x140c6876b: je     0x140c68888
0x140c68771: cmp    r14,rsi
0x140c68774: jae    0x140c6879a
0x140c68776: lea    rax,[r14+0x1]
0x140c6877a: mov    QWORD PTR [rbp-0x18],rax
0x140c6877e: lea    rax,[rbp-0x28]
0x140c68782: cmp    rsi,0xf
0x140c68786: cmova  rax,QWORD PTR [rbp-0x28]
0x140c6878b: mov    BYTE PTR [rax+r14*1],r13b
0x140c6878f: mov    BYTE PTR [rax+r14*1+0x1],0x0
0x140c68795: jmp    0x140c68869
0x140c6879a: mov    rax,r12
0x140c6879d: sub    rax,r14
0x140c687a0: cmp    rax,0x1
0x140c687a4: jb     0x140c68c2e
0x140c687aa: lea    r15,[r14+0x1]
0x140c687ae: or     r15,0xf
0x140c687b2: cmp    r15,r12
0x140c687b5: jbe    0x140c687bc
0x140c687b7: mov    r15,r12
0x140c687ba: jmp    0x140c687dd
0x140c687bc: mov    rcx,rsi
0x140c687bf: shr    rcx,1
0x140c687c2: mov    rax,r12
0x140c687c5: sub    rax,rcx
0x140c687c8: cmp    rsi,rax
0x140c687cb: jbe    0x140c687d2
0x140c687cd: mov    r15,r12
0x140c687d0: jmp    0x140c687dd
0x140c687d2: lea    rax,[rcx+rsi*1]
0x140c687d6: cmp    r15,rax
0x140c687d9: cmovb  r15,rax
0x140c687dd: lea    rcx,[r15+0x1]
0x140c687e1: call   0x140071e00
0x140c687e6: mov    QWORD PTR [rbp-0x50],rax
0x140c687ea: lea    rcx,[r14+0x1]
0x140c687ee: mov    QWORD PTR [rbp-0x18],rcx
0x140c687f2: mov    QWORD PTR [rbp-0x10],r15
0x140c687f6: lea    r15,[r14+rax*1]
0x140c687fa: mov    QWORD PTR [rbp-0x38],r15
0x140c687fe: mov    r8,r14
0x140c68801: mov    rcx,rax
0x140c68804: cmp    rsi,0xf
0x140c68808: jbe    0x140c68850
0x140c6880a: mov    r15,QWORD PTR [rbp-0x28]
0x140c6880e: mov    rdx,r15
0x140c68811: call   0x14155454e
0x140c68816: mov    rax,QWORD PTR [rbp-0x38]
0x140c6881a: mov    BYTE PTR [rax],r13b
0x140c6881d: mov    BYTE PTR [rax+0x1],0x0
0x140c68821: lea    rdx,[rsi+0x1]
0x140c68825: cmp    rdx,0x1000
0x140c6882c: jb     0x140c68846
0x140c6882e: add    rdx,0x27
0x140c68832: mov    rcx,QWORD PTR [r15-0x8]
0x140c68836: sub    r15,rcx
0x140c68839: lea    rax,[r15-0x8]
0x140c6883d: cmp    rax,0x1f
0x140c68841: ja     0x140c68881
0x140c68843: mov    r15,rcx
0x140c68846: mov    rcx,r15
0x140c68849: call   0x1415530d0
0x140c6884e: jmp    0x140c68861
0x140c68850: lea    rdx,[rbp-0x28]
0x140c68854: call   0x14155454e
0x140c68859: mov    BYTE PTR [r15],r13b
0x140c6885c: mov    BYTE PTR [r15+0x1],0x0
0x140c68861: mov    rax,QWORD PTR [rbp-0x50]
0x140c68865: mov    QWORD PTR [rbp-0x28],rax
0x140c68869: mov    r13,QWORD PTR [rbp-0x30]
0x140c6886d: inc    DWORD PTR [r13+0x0]
0x140c68871: inc    rbx
0x140c68874: mov    rsi,QWORD PTR [rbp-0x10]
0x140c68878: mov    r14,QWORD PTR [rbp-0x18]
0x140c6887c: jmp    0x140c68750
0x140c68881: call   QWORD PTR [rip+0x9982b9]        # 0x141600b40
0x140c68887: int3
0x140c68888: test   r14,r14
0x140c6888b: je     0x140c688ae
0x140c6888d: lea    rcx,[rbp-0x28]
0x140c68891: cmp    rsi,0xf
0x140c68895: cmova  rcx,QWORD PTR [rbp-0x28]
0x140c6889a: call   QWORD PTR [rip+0x998080]        # 0x141600920
0x140c688a0: mov    rcx,QWORD PTR [rbp-0x48]
0x140c688a4: mov    DWORD PTR [rcx+0x8c],eax
0x140c688aa: mov    rsi,QWORD PTR [rbp-0x10]
0x140c688ae: cmp    rsi,0xf
0x140c688b2: jbe    0x140c68bfb
0x140c688b8: lea    rdx,[rsi+0x1]
0x140c688bc: mov    rcx,QWORD PTR [rbp-0x28]
0x140c688c0: mov    rax,rcx
0x140c688c3: cmp    rdx,0x1000
0x140c688ca: jb     0x140c68bf6
0x140c688d0: add    rdx,0x27
0x140c688d4: mov    rcx,QWORD PTR [rcx-0x8]
0x140c688d8: sub    rax,rcx
0x140c688db: add    rax,0xfffffffffffffff8
0x140c688df: cmp    rax,0x1f
0x140c688e3: jbe    0x140c68bf6
0x140c688e9: call   QWORD PTR [rip+0x998251]        # 0x141600b40
0x140c688ef: int3
0x140c688f0: cmp    r14,0xf
0x140c688f4: jbe    0x140c688f9
0x140c688f6: mov    rdi,QWORD PTR [rdi]
0x140c688f9: cmp    rsi,0xf
0x140c688fd: jne    0x140c68c24
0x140c68903: mov    r8,rsi
0x140c68906: lea    rdx,[rip+0xaa518b]        # 0x14170da98
0x140c6890d: mov    rcx,rdi
0x140c68910: call   0x141554864
0x140c68915: test   eax,eax
0x140c68917: jne    0x140c68c24
0x140c6891d: xorps  xmm0,xmm0
0x140c68920: movups XMMWORD PTR [rbp-0x28],xmm0
0x140c68924: mov    QWORD PTR [rbp-0x10],rsi
0x140c68928: xor    r14d,r14d
0x140c6892b: mov    QWORD PTR [rbp-0x18],r14
0x140c6892f: mov    BYTE PTR [rbp-0x28],r14b
0x140c68933: cmp    QWORD PTR [rbx+0x10],r14
0x140c68937: je     0x140c68bbd
0x140c6893d: mov    eax,DWORD PTR [r13+0x0]
0x140c68941: inc    eax
0x140c68943: mov    DWORD PTR [r13+0x0],eax
0x140c68947: movsxd rdx,eax
0x140c6894a: mov    rcx,QWORD PTR [rbx+0x10]
0x140c6894e: cmp    rdx,rcx
0x140c68951: ja     0x140c68bbd
0x140c68957: mov    rax,rbx
0x140c6895a: cmp    QWORD PTR [rbx+0x18],rsi
0x140c6895e: jbe    0x140c68966
0x140c68960: mov    rax,QWORD PTR [rbx]
0x140c68963: mov    rbx,rax
0x140c68966: lea    rdi,[rcx+rbx*1]
0x140c6896a: lea    rbx,[rax+rdx*1]
0x140c6896e: movabs r12,0x7fffffffffffffff
0x140c68978: mov    r15,QWORD PTR [rbp-0x28]
0x140c6897c: nop    DWORD PTR [rax+0x0]
0x140c68980: cmp    rbx,rdi
0x140c68983: jae    0x140c68acc
0x140c68989: movzx  r13d,BYTE PTR [rbx]
0x140c6898d: cmp    r13b,0x3a
0x140c68991: je     0x140c68acc
0x140c68997: cmp    r13b,0x5d
0x140c6899b: je     0x140c68acc
0x140c689a1: cmp    r14,rsi
0x140c689a4: jae    0x140c689db
0x140c689a6: lea    rax,[r14+0x1]
0x140c689aa: mov    QWORD PTR [rbp-0x18],rax
0x140c689ae: lea    rax,[rbp-0x28]
0x140c689b2: cmp    rsi,0xf
0x140c689b6: cmova  rax,r15
0x140c689ba: mov    BYTE PTR [rax+r14*1],r13b
0x140c689be: mov    BYTE PTR [rax+r14*1+0x1],0x0
0x140c689c4: mov    rsi,QWORD PTR [rbp-0x10]
0x140c689c8: mov    r14,QWORD PTR [rbp-0x18]
0x140c689cc: mov    r15,QWORD PTR [rbp-0x28]
0x140c689d0: mov    rax,QWORD PTR [rbp-0x30]
0x140c689d4: inc    DWORD PTR [rax]
0x140c689d6: inc    rbx
0x140c689d9: jmp    0x140c68980
0x140c689db: mov    QWORD PTR [rbp-0x40],r14
0x140c689df: mov    rax,r12
0x140c689e2: sub    rax,r14
0x140c689e5: cmp    rax,0x1
0x140c689e9: jb     0x140c68c28
0x140c689ef: inc    r14
0x140c689f2: mov    rdx,rsi
0x140c689f5: mov    QWORD PTR [rbp-0x50],rdx
0x140c689f9: mov    rsi,r14
0x140c689fc: or     rsi,0xf
0x140c68a00: cmp    rsi,r12
0x140c68a03: jbe    0x140c68a0a
0x140c68a05: mov    rsi,r12
0x140c68a08: jmp    0x140c68a2b
0x140c68a0a: mov    rcx,rdx
0x140c68a0d: shr    rcx,1
0x140c68a10: mov    rax,r12
0x140c68a13: sub    rax,rcx
0x140c68a16: cmp    rdx,rax
0x140c68a19: jbe    0x140c68a20
0x140c68a1b: mov    rsi,r12
0x140c68a1e: jmp    0x140c68a2b
0x140c68a20: lea    rax,[rdx+rcx*1]
0x140c68a24: cmp    rsi,rax
0x140c68a27: cmovb  rsi,rax
0x140c68a2b: lea    rcx,[rsi+0x1]
0x140c68a2f: call   0x140071e00
0x140c68a34: mov    QWORD PTR [rbp-0x38],rax
0x140c68a38: mov    QWORD PTR [rbp-0x18],r14
0x140c68a3c: mov    QWORD PTR [rbp-0x10],rsi
0x140c68a40: mov    r8,QWORD PTR [rbp-0x40]
0x140c68a44: lea    rcx,[r8+rax*1]
0x140c68a48: mov    QWORD PTR [rbp-0x40],rcx
0x140c68a4c: mov    rcx,rax
0x140c68a4f: cmp    QWORD PTR [rbp-0x50],0xf
0x140c68a54: jbe    0x140c68a9b
0x140c68a56: mov    rdx,r15
0x140c68a59: call   0x14155454e
0x140c68a5e: mov    rax,QWORD PTR [rbp-0x40]
0x140c68a62: mov    BYTE PTR [rax],r13b
0x140c68a65: mov    BYTE PTR [rax+0x1],0x0
0x140c68a69: mov    rdx,QWORD PTR [rbp-0x50]
0x140c68a6d: inc    rdx
0x140c68a70: mov    rax,r15
0x140c68a73: cmp    rdx,0x1000
0x140c68a7a: jb     0x140c68a91
0x140c68a7c: add    rdx,0x27
0x140c68a80: mov    r15,QWORD PTR [r15-0x8]
0x140c68a84: sub    rax,r15
0x140c68a87: add    rax,0xfffffffffffffff8
0x140c68a8b: cmp    rax,0x1f
0x140c68a8f: ja     0x140c68ac5
0x140c68a91: mov    rcx,r15
0x140c68a94: call   0x1415530d0
0x140c68a99: jmp    0x140c68aaf
0x140c68a9b: lea    rdx,[rbp-0x28]
0x140c68a9f: call   0x14155454e
0x140c68aa4: mov    rax,QWORD PTR [rbp-0x40]
0x140c68aa8: mov    BYTE PTR [rax],r13b
0x140c68aab: mov    BYTE PTR [rax+0x1],0x0
0x140c68aaf: mov    r15,QWORD PTR [rbp-0x38]
0x140c68ab3: mov    QWORD PTR [rbp-0x28],r15
0x140c68ab7: mov    rax,QWORD PTR [rbp-0x30]
0x140c68abb: inc    DWORD PTR [rax]
0x140c68abd: inc    rbx
0x140c68ac0: jmp    0x140c68980
0x140c68ac5: call   QWORD PTR [rip+0x998075]        # 0x141600b40
0x140c68acb: int3
0x140c68acc: test   r14,r14
0x140c68acf: je     0x140c68bc1
0x140c68ad5: lea    rcx,[rbp-0x28]
0x140c68ad9: cmp    rsi,0xf
0x140c68add: cmova  rcx,r15
0x140c68ae1: cmp    r14,0xc
0x140c68ae5: jne    0x140c68b07
0x140c68ae7: mov    r8,r14
0x140c68aea: lea    rdx,[rip+0xaa4797]        # 0x14170d288
0x140c68af1: call   0x141554864
0x140c68af6: mov    rbx,QWORD PTR [rbp-0x48]
0x140c68afa: test   eax,eax
0x140c68afc: jne    0x140c68b0b
0x140c68afe: or     DWORD PTR [rbx+0x90],0x1
0x140c68b05: jmp    0x140c68b0b
0x140c68b07: mov    rbx,QWORD PTR [rbp-0x48]
0x140c68b0b: lea    rcx,[rbp-0x28]
0x140c68b0f: cmp    rsi,0xf
0x140c68b13: cmova  rcx,r15
0x140c68b17: cmp    r14,0xb
0x140c68b1b: jne    0x140c68b37
0x140c68b1d: mov    r8,r14
0x140c68b20: lea    rdx,[rip+0xaa4751]        # 0x14170d278
0x140c68b27: call   0x141554864
0x140c68b2c: test   eax,eax
0x140c68b2e: jne    0x140c68b37
0x140c68b30: or     DWORD PTR [rbx+0x90],0x2
0x140c68b37: lea    rcx,[rbp-0x28]
0x140c68b3b: cmp    rsi,0xf
0x140c68b3f: cmova  rcx,r15
0x140c68b43: cmp    r14,0xb
0x140c68b47: jne    0x140c68b63
0x140c68b49: mov    r8,r14
0x140c68b4c: lea    rdx,[rip+0xaa4715]        # 0x14170d268
0x140c68b53: call   0x141554864
0x140c68b58: test   eax,eax
0x140c68b5a: jne    0x140c68b63
0x140c68b5c: or     DWORD PTR [rbx+0x90],0x4
0x140c68b63: lea    rcx,[rbp-0x28]
0x140c68b67: cmp    rsi,0xf
0x140c68b6b: cmova  rcx,r15
0x140c68b6f: cmp    r14,0xc
0x140c68b73: jne    0x140c68b8f
0x140c68b75: mov    r8,r14
0x140c68b78: lea    rdx,[rip+0xaa46d9]        # 0x14170d258
0x140c68b7f: call   0x141554864
0x140c68b84: test   eax,eax
0x140c68b86: jne    0x140c68b8f
0x140c68b88: or     DWORD PTR [rbx+0x90],0x10
0x140c68b8f: lea    rcx,[rbp-0x28]
0x140c68b93: cmp    rsi,0xf
0x140c68b97: cmova  rcx,r15
0x140c68b9b: cmp    r14,0xf
0x140c68b9f: jne    0x140c68bc1
0x140c68ba1: mov    r8,r14
0x140c68ba4: lea    rdx,[rip+0xaa469d]        # 0x14170d248
0x140c68bab: call   0x141554864
0x140c68bb0: test   eax,eax
0x140c68bb2: jne    0x140c68bc1
0x140c68bb4: or     DWORD PTR [rbx+0x90],0x20
0x140c68bbb: jmp    0x140c68bc1
0x140c68bbd: mov    r15,QWORD PTR [rbp-0x28]
0x140c68bc1: cmp    rsi,0xf
0x140c68bc5: jbe    0x140c68bfb
0x140c68bc7: lea    rdx,[rsi+0x1]
0x140c68bcb: mov    rax,r15
0x140c68bce: cmp    rdx,0x1000
0x140c68bd5: jb     0x140c68bf3
0x140c68bd7: add    rdx,0x27
0x140c68bdb: mov    r15,QWORD PTR [r15-0x8]
0x140c68bdf: sub    rax,r15
0x140c68be2: add    rax,0xfffffffffffffff8
0x140c68be6: cmp    rax,0x1f
0x140c68bea: jbe    0x140c68bf3
0x140c68bec: call   QWORD PTR [rip+0x997f4e]        # 0x141600b40
0x140c68bf2: int3
0x140c68bf3: mov    rcx,r15
0x140c68bf6: call   0x1415530d0
0x140c68bfb: mov    al,0x1
0x140c68bfd: mov    rcx,QWORD PTR [rbp-0x8]
0x140c68c01: xor    rcx,rsp
0x140c68c04: call   0x1415530b0
0x140c68c09: mov    rbx,QWORD PTR [rsp+0xc8]
0x140c68c11: add    rsp,0x80
0x140c68c18: pop    r15
0x140c68c1a: pop    r14
0x140c68c1c: pop    r13
0x140c68c1e: pop    r12
0x140c68c20: pop    rdi
0x140c68c21: pop    rsi
0x140c68c22: pop    rbp
0x140c68c23: ret
0x140c68c24: xor    al,al
0x140c68c26: jmp    0x140c68bfd
0x140c68c28: call   0x140066ec0
0x140c68c2d: nop
0x140c68c2e: call   0x140066ec0
0x140c68c33: int3
