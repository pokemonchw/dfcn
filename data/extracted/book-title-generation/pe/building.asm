0x140f08ba0: mov    QWORD PTR [rsp+0x10],rbx
0x140f08ba5: mov    QWORD PTR [rsp+0x20],rsi
0x140f08baa: push   rbp
0x140f08bab: push   rdi
0x140f08bac: push   r12
0x140f08bae: push   r14
0x140f08bb0: push   r15
0x140f08bb2: lea    rbp,[rsp-0x37]
0x140f08bb7: sub    rsp,0x90
0x140f08bbe: mov    rax,QWORD PTR [rip+0x9bb47b]        # 0x1418c4040
0x140f08bc5: xor    rax,rsp
0x140f08bc8: mov    QWORD PTR [rbp+0x27],rax
0x140f08bcc: mov    rsi,r8
0x140f08bcf: mov    r12d,edx
0x140f08bd2: mov    rdi,rcx
0x140f08bd5: xor    ebx,ebx
0x140f08bd7: mov    QWORD PTR [r8+0x10],rbx
0x140f08bdb: mov    rax,r8
0x140f08bde: cmp    QWORD PTR [r8+0x18],0xf
0x140f08be3: jbe    0x140f08be8
0x140f08be5: mov    rax,QWORD PTR [r8]
0x140f08be8: mov    BYTE PTR [rax],bl
0x140f08bea: mov    edx,DWORD PTR [rcx+0x8]
0x140f08bed: mov    rcx,QWORD PTR [rip+0x160bdc4]        # 0x1425149b8
0x140f08bf4: call   0x14007f0e0
0x140f08bf9: test   rax,rax
0x140f08bfc: je     0x140f09055
0x140f08c02: lea    rdx,[rax+0x2b0]
0x140f08c09: mov    ecx,DWORD PTR [rdi+0xc]
0x140f08c0c: call   0x1400714c0
0x140f08c11: mov    rdi,rax
0x140f08c14: test   rax,rax
0x140f08c17: je     0x140f09055
0x140f08c1d: mov    rdx,QWORD PTR [rax]
0x140f08c20: mov    rcx,rax
0x140f08c23: call   QWORD PTR [rdx+0x10]
0x140f08c26: mov    r15,rax
0x140f08c29: xorps  xmm0,xmm0
0x140f08c2c: movups XMMWORD PTR [rbp-0x39],xmm0
0x140f08c30: mov    QWORD PTR [rbp-0x29],rbx
0x140f08c34: mov    r14d,0xf
0x140f08c3a: mov    QWORD PTR [rbp-0x21],r14
0x140f08c3e: mov    BYTE PTR [rbp-0x39],bl
0x140f08c41: movups XMMWORD PTR [rbp+0x7],xmm0
0x140f08c45: movdqa xmm1,XMMWORD PTR [rip+0x8a81d3]        # 0x1417b0e20
0x140f08c4d: movdqu XMMWORD PTR [rbp+0x17],xmm1
0x140f08c52: mov    BYTE PTR [rbp+0x7],0x0
0x140f08c56: test   rax,rax
0x140f08c59: je     0x140f08d3b
0x140f08c5f: cmp    BYTE PTR [rax+0x72],0x0
0x140f08c63: je     0x140f08d3b
0x140f08c69: call   0x140ed1c30
0x140f08c6e: mov    r8d,eax
0x140f08c71: mov    eax,0x3
0x140f08c76: mul    r8d
0x140f08c79: mov    ecx,r8d
0x140f08c7c: sub    ecx,edx
0x140f08c7e: shr    ecx,1
0x140f08c80: add    ecx,edx
0x140f08c82: shr    ecx,0x1e
0x140f08c85: imul   ecx,ecx,0x7fffffff
0x140f08c8b: sub    r8d,ecx
0x140f08c8e: cmp    r8d,0x2aaaaaab
0x140f08c95: jae    0x140f08d3b
0x140f08c9b: xorps  xmm0,xmm0
0x140f08c9e: movups XMMWORD PTR [rbp-0x19],xmm0
0x140f08ca2: mov    QWORD PTR [rbp-0x9],rbx
0x140f08ca6: mov    QWORD PTR [rbp-0x1],r14
0x140f08caa: mov    BYTE PTR [rbp-0x19],0x0
0x140f08cae: xor    r9d,r9d
0x140f08cb1: mov    r8b,0x1
0x140f08cb4: lea    rdx,[rbp-0x19]
0x140f08cb8: mov    rcx,r15
0x140f08cbb: call   0x140ab0eb0
0x140f08cc0: lea    rdx,[rbp-0x19]
0x140f08cc4: cmp    QWORD PTR [rbp-0x1],r14
0x140f08cc8: cmova  rdx,QWORD PTR [rbp-0x19]
0x140f08ccd: mov    r8,QWORD PTR [rbp-0x9]
0x140f08cd1: lea    rcx,[rbp-0x39]
0x140f08cd5: call   0x140070e90
0x140f08cda: lea    rdx,[rbp-0x19]
0x140f08cde: cmp    QWORD PTR [rbp-0x1],r14
0x140f08ce2: cmova  rdx,QWORD PTR [rbp-0x19]
0x140f08ce7: mov    r8,QWORD PTR [rbp-0x9]
0x140f08ceb: lea    rcx,[rbp+0x7]
0x140f08cef: call   0x140070e90
0x140f08cf4: nop
0x140f08cf5: mov    rdx,QWORD PTR [rbp-0x1]
0x140f08cf9: cmp    rdx,r14
0x140f08cfc: jbe    0x140f08fab
0x140f08d02: inc    rdx
0x140f08d05: mov    rcx,QWORD PTR [rbp-0x19]
0x140f08d09: mov    rax,rcx
0x140f08d0c: cmp    rdx,0x1000
0x140f08d13: jb     0x140f08d31
0x140f08d15: add    rdx,0x27
0x140f08d19: mov    rcx,QWORD PTR [rcx-0x8]
0x140f08d1d: sub    rax,rcx
0x140f08d20: add    rax,0xfffffffffffffff8
0x140f08d24: cmp    rax,0x1f
0x140f08d28: jbe    0x140f08d31
0x140f08d2a: call   QWORD PTR [rip+0x6fce08]        # 0x141605b38
0x140f08d30: int3
0x140f08d31: call   0x1415575f0
0x140f08d36: jmp    0x140f08fab
0x140f08d3b: mov    rax,QWORD PTR [rdi]
0x140f08d3e: mov    rcx,rdi
0x140f08d41: call   QWORD PTR [rax]
0x140f08d43: movsx  rcx,ax
0x140f08d47: cmp    ecx,0xd
0x140f08d4a: ja     0x140f08f92
0x140f08d50: lea    rdx,[rip+0xffffffffff0f72a9]        # 0x140000000
0x140f08d57: mov    ecx,DWORD PTR [rdx+rcx*4+0xf09080]
0x140f08d5e: add    rcx,rdx
0x140f08d61: jmp    rcx
0x140f08d63: mov    ecx,0x20
0x140f08d68: call   0x140071d90
0x140f08d6d: mov    ebx,0x12
0x140f08d72: mov    r14d,0x1f
0x140f08d78: mov    QWORD PTR [rbp-0x21],r14
0x140f08d7c: movups xmm0,XMMWORD PTR [rip+0x85b0fd]        # 0x141763e80 ; the Counting House
0x140f08d83: movups XMMWORD PTR [rax],xmm0
0x140f08d86: movzx  ecx,WORD PTR [rip+0x85b103]        # 0x141763e90 ; se
0x140f08d8d: mov    WORD PTR [rax+0x10],cx
0x140f08d91: mov    BYTE PTR [rax+0x12],0x0
0x140f08d95: mov    QWORD PTR [rbp-0x39],rax
0x140f08d99: jmp    0x140f08f8e
0x140f08d9e: mov    ebx,0xc
0x140f08da3: movsd  xmm0,QWORD PTR [rip+0x85aa5d]        # 0x141763808 ; the Hospital
0x140f08dab: mov    eax,DWORD PTR [rip+0x85aa5f]        # 0x141763810 ; ital
0x140f08db1: mov    DWORD PTR [rbp-0x31],eax
0x140f08db4: mov    BYTE PTR [rbp-0x2d],0x0
0x140f08db8: jmp    0x140f08f89
0x140f08dbd: mov    ebx,0xd
0x140f08dc2: movsd  xmm0,QWORD PTR [rip+0x85b08e]        # 0x141763e58 ; the Guildhall
0x140f08dca: mov    eax,DWORD PTR [rip+0x85b090]        # 0x141763e60 ; dhall
0x140f08dd0: mov    DWORD PTR [rbp-0x31],eax
0x140f08dd3: movzx  eax,BYTE PTR [rip+0x85b08a]        # 0x141763e64 ; l
0x140f08dda: mov    BYTE PTR [rbp-0x2d],al
0x140f08ddd: mov    BYTE PTR [rbp-0x2c],0x0
0x140f08de1: jmp    0x140f08f89
0x140f08de6: mov    ebx,0xd
0x140f08deb: movsd  xmm0,QWORD PTR [rip+0x85b075]        # 0x141763e68 ; the Mead Hall
0x140f08df3: mov    eax,DWORD PTR [rip+0x85b077]        # 0x141763e70 ;  Hall
0x140f08df9: mov    DWORD PTR [rbp-0x31],eax
0x140f08dfc: movzx  eax,BYTE PTR [rip+0x85b071]        # 0x141763e74 ; l
0x140f08e03: mov    BYTE PTR [rbp-0x2d],al
0x140f08e06: mov    BYTE PTR [rbp-0x2c],0x0
0x140f08e0a: jmp    0x140f08f89
0x140f08e0f: mov    ebx,0x8
0x140f08e14: movabs rax,0x7065654b20656874
0x140f08e1e: mov    QWORD PTR [rbp-0x39],rax
0x140f08e22: mov    BYTE PTR [rbp-0x31],0x0
0x140f08e26: jmp    0x140f08f8e
0x140f08e2b: mov    ebx,0xa
0x140f08e30: movsd  xmm0,QWORD PTR [rip+0x85b110]        # 0x141763f48 ; the Temple
0x140f08e38: movzx  eax,WORD PTR [rip+0x85b111]        # 0x141763f50 ; le
0x140f08e3f: mov    WORD PTR [rbp-0x31],ax
0x140f08e43: mov    BYTE PTR [rbp-0x2f],0x0
0x140f08e47: jmp    0x140f08f89
0x140f08e4c: mov    ebx,0xb
0x140f08e51: movsd  xmm0,QWORD PTR [rip+0x85b0bf]        # 0x141763f18 ; the Library
0x140f08e59: movzx  eax,WORD PTR [rip+0x85b0c0]        # 0x141763f20 ; ary
0x140f08e60: mov    WORD PTR [rbp-0x31],ax
0x140f08e64: movzx  eax,BYTE PTR [rip+0x85b0b7]        # 0x141763f22 ; y
0x140f08e6b: mov    BYTE PTR [rbp-0x2f],al
0x140f08e6e: mov    BYTE PTR [rbp-0x2e],0x0
0x140f08e72: jmp    0x140f08f89
0x140f08e77: mov    ebx,0xa
0x140f08e7c: movsd  xmm0,QWORD PTR [rip+0x85b0a4]        # 0x141763f28 ; the Tavern
0x140f08e84: movzx  eax,WORD PTR [rip+0x85b0a5]        # 0x141763f30 ; rn
0x140f08e8b: mov    WORD PTR [rbp-0x31],ax
0x140f08e8f: mov    BYTE PTR [rbp-0x2f],0x0
0x140f08e93: jmp    0x140f08f89
0x140f08e98: movsd  xmm0,QWORD PTR [rip+0x85b068]        # 0x141763f08 ; the Spire
0x140f08ea0: movzx  eax,BYTE PTR [rip+0x85b069]        # 0x141763f10 ; e
0x140f08ea7: jmp    0x140f08f7d
0x140f08eac: mov    ebx,0xa
0x140f08eb1: movsd  xmm0,QWORD PTR [rip+0x85b01f]        # 0x141763ed8 ; the Market
0x140f08eb9: movzx  eax,WORD PTR [rip+0x85b020]        # 0x141763ee0 ; et
0x140f08ec0: mov    WORD PTR [rbp-0x31],ax
0x140f08ec4: mov    BYTE PTR [rbp-0x2f],0x0
0x140f08ec8: jmp    0x140f08f89
0x140f08ecd: mov    ebx,0x8
0x140f08ed2: movabs rax,0x626d6f5420656874
0x140f08edc: mov    QWORD PTR [rbp-0x39],rax
0x140f08ee0: mov    BYTE PTR [rbp-0x31],0x0
0x140f08ee4: jmp    0x140f08f8e
0x140f08ee9: movsx  ecx,WORD PTR [rdi+0x130]
0x140f08ef0: test   ecx,ecx
0x140f08ef2: je     0x140f08f46
0x140f08ef4: sub    ecx,0x1
0x140f08ef7: je     0x140f08f28
0x140f08ef9: cmp    ecx,0x1
0x140f08efc: jne    0x140f08f92
0x140f08f02: mov    ebx,0xd
0x140f08f07: movsd  xmm0,QWORD PTR [rip+0x85b081]        # 0x141763f90 ; the Catacombs
0x140f08f0f: mov    eax,DWORD PTR [rip+0x85b083]        # 0x141763f98 ; combs
0x140f08f15: mov    DWORD PTR [rbp-0x31],eax
0x140f08f18: movzx  eax,BYTE PTR [rip+0x85b07d]        # 0x141763f9c ; s
0x140f08f1f: mov    BYTE PTR [rbp-0x2d],al
0x140f08f22: mov    BYTE PTR [rbp-0x2c],0x0
0x140f08f26: jmp    0x140f08f89
0x140f08f28: mov    ebx,0xa
0x140f08f2d: movsd  xmm0,QWORD PTR [rip+0x85b07b]        # 0x141763fb0 ; the Sewers
0x140f08f35: movzx  eax,WORD PTR [rip+0x85b07c]        # 0x141763fb8 ; rs
0x140f08f3c: mov    WORD PTR [rbp-0x31],ax
0x140f08f40: mov    BYTE PTR [rbp-0x2f],0x0
0x140f08f44: jmp    0x140f08f89
0x140f08f46: mov    ebx,0xb
0x140f08f4b: movsd  xmm0,QWORD PTR [rip+0x85b04d]        # 0x141763fa0 ; the Dungeon
0x140f08f53: movzx  eax,WORD PTR [rip+0x85b04e]        # 0x141763fa8 ; eon
0x140f08f5a: mov    WORD PTR [rbp-0x31],ax
0x140f08f5e: movzx  eax,BYTE PTR [rip+0x85b045]        # 0x141763faa ; n
0x140f08f65: mov    BYTE PTR [rbp-0x2f],al
0x140f08f68: mov    BYTE PTR [rbp-0x2e],0x0
0x140f08f6c: jmp    0x140f08f89
0x140f08f6e: movsd  xmm0,QWORD PTR [rip+0x85af82]        # 0x141763ef8 ; the Tower
0x140f08f76: movzx  eax,BYTE PTR [rip+0x85af83]        # 0x141763f00 ; r
0x140f08f7d: mov    BYTE PTR [rbp-0x30],0x0
0x140f08f81: mov    BYTE PTR [rbp-0x31],al
0x140f08f84: mov    ebx,0x9
0x140f08f89: movsd  QWORD PTR [rbp-0x39],xmm0
0x140f08f8e: mov    QWORD PTR [rbp-0x29],rbx
0x140f08f92: lea    rdx,[rbp-0x39]
0x140f08f96: cmp    r14,0xf
0x140f08f9a: cmova  rdx,QWORD PTR [rbp-0x39]
0x140f08f9f: mov    r8,rbx
0x140f08fa2: lea    rcx,[rbp+0x7]
0x140f08fa6: call   0x140070e90
0x140f08fab: lea    rcx,[rbp+0x7]
0x140f08faf: call   0x140ef96d0
0x140f08fb4: lea    r9,[rbp+0x7]
0x140f08fb8: lea    r8,[rbp-0x39]
0x140f08fbc: mov    edx,r12d
0x140f08fbf: mov    rcx,rsi
0x140f08fc2: call   0x140effbf0
0x140f08fc7: nop
0x140f08fc8: mov    rdx,QWORD PTR [rbp+0x1f]
0x140f08fcc: cmp    rdx,0xf
0x140f08fd0: jbe    0x140f09006
0x140f08fd2: inc    rdx
0x140f08fd5: mov    rcx,QWORD PTR [rbp+0x7]
0x140f08fd9: mov    rax,rcx
0x140f08fdc: cmp    rdx,0x1000
0x140f08fe3: jb     0x140f09001
0x140f08fe5: add    rdx,0x27
0x140f08fe9: mov    rcx,QWORD PTR [rcx-0x8]
0x140f08fed: sub    rax,rcx
0x140f08ff0: add    rax,0xfffffffffffffff8
0x140f08ff4: cmp    rax,0x1f
0x140f08ff8: jbe    0x140f09001
0x140f08ffa: call   QWORD PTR [rip+0x6fcb38]        # 0x141605b38
0x140f09000: int3
0x140f09001: call   0x1415575f0
0x140f09006: movdqa xmm0,XMMWORD PTR [rip+0x8a7e12]        # 0x1417b0e20
0x140f0900e: movdqu XMMWORD PTR [rbp+0x17],xmm0
0x140f09013: mov    BYTE PTR [rbp+0x7],0x0
0x140f09017: mov    rdx,QWORD PTR [rbp-0x21]
0x140f0901b: cmp    rdx,0xf
0x140f0901f: jbe    0x140f09055
0x140f09021: inc    rdx
0x140f09024: mov    rcx,QWORD PTR [rbp-0x39]
0x140f09028: mov    rax,rcx
0x140f0902b: cmp    rdx,0x1000
0x140f09032: jb     0x140f09050
0x140f09034: add    rdx,0x27
0x140f09038: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0903c: sub    rax,rcx
0x140f0903f: add    rax,0xfffffffffffffff8
0x140f09043: cmp    rax,0x1f
0x140f09047: jbe    0x140f09050
0x140f09049: call   QWORD PTR [rip+0x6fcae9]        # 0x141605b38
0x140f0904f: int3
0x140f09050: call   0x1415575f0
0x140f09055: mov    rcx,QWORD PTR [rbp+0x27]
0x140f09059: xor    rcx,rsp
0x140f0905c: call   0x1415575d0
0x140f09061: lea    r11,[rsp+0x90]
0x140f09069: mov    rbx,QWORD PTR [r11+0x38]
0x140f0906d: mov    rsi,QWORD PTR [r11+0x48]
0x140f09071: mov    rsp,r11
0x140f09074: pop    r15
0x140f09076: pop    r14
0x140f09078: pop    r12
0x140f0907a: pop    rdi
0x140f0907b: pop    rbp
0x140f0907c: ret
0x140f0907d: nop    DWORD PTR [rax]
