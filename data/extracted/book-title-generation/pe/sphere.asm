0x140f0c850: mov    QWORD PTR [rsp+0x10],rbx
0x140f0c855: push   rbp
0x140f0c856: push   rsi
0x140f0c857: push   rdi
0x140f0c858: push   r12
0x140f0c85a: push   r13
0x140f0c85c: push   r14
0x140f0c85e: push   r15
0x140f0c860: lea    rbp,[rsp-0x27]
0x140f0c865: sub    rsp,0x90
0x140f0c86c: mov    rax,QWORD PTR [rip+0x9b77cd]        # 0x1418c4040
0x140f0c873: xor    rax,rsp
0x140f0c876: mov    QWORD PTR [rbp+0x17],rax
0x140f0c87a: mov    r14,r8
0x140f0c87d: mov    r12d,edx
0x140f0c880: xor    edx,edx
0x140f0c882: mov    QWORD PTR [r8+0x10],rdx
0x140f0c886: mov    rax,r8
0x140f0c889: cmp    QWORD PTR [r8+0x18],0xf
0x140f0c88e: jbe    0x140f0c893
0x140f0c890: mov    rax,QWORD PTR [r8]
0x140f0c893: mov    BYTE PTR [rax],dl
0x140f0c895: xorps  xmm0,xmm0
0x140f0c898: movups XMMWORD PTR [rbp-0x49],xmm0
0x140f0c89c: mov    QWORD PTR [rbp-0x39],rdx
0x140f0c8a0: mov    QWORD PTR [rbp-0x31],0xf
0x140f0c8a8: mov    BYTE PTR [rbp-0x49],dl
0x140f0c8ab: lea    rdx,[rbp-0x49]
0x140f0c8af: movzx  ecx,WORD PTR [rcx+0x8]
0x140f0c8b3: call   0x140772740
0x140f0c8b8: lea    rcx,[rbp-0x49]
0x140f0c8bc: call   0x140549370
0x140f0c8c1: xorps  xmm0,xmm0
0x140f0c8c4: movups XMMWORD PTR [rbp-0x9],xmm0
0x140f0c8c8: xorps  xmm1,xmm1
0x140f0c8cb: movdqu XMMWORD PTR [rbp+0x7],xmm1
0x140f0c8d0: mov    rbx,QWORD PTR [rbp-0x39]
0x140f0c8d4: lea    r15,[rbp-0x49]
0x140f0c8d8: mov    rax,QWORD PTR [rbp-0x49]
0x140f0c8dc: mov    rcx,QWORD PTR [rbp-0x31]
0x140f0c8e0: cmp    rcx,0xf
0x140f0c8e4: cmova  r15,rax
0x140f0c8e8: movabs rsi,0x7fffffffffffffff
0x140f0c8f2: cmp    rbx,rsi
0x140f0c8f5: ja     0x140f0cadd
0x140f0c8fb: mov    r13d,0x16
0x140f0c901: cmp    rbx,0xf
0x140f0c905: ja     0x140f0c91d
0x140f0c907: mov    QWORD PTR [rbp+0x7],rbx
0x140f0c90b: mov    QWORD PTR [rbp+0xf],0xf
0x140f0c913: movups xmm0,XMMWORD PTR [r15]
0x140f0c917: movups XMMWORD PTR [rbp-0x9],xmm0
0x140f0c91b: jmp    0x140f0c965
0x140f0c91d: mov    rdi,rbx
0x140f0c920: or     rdi,0xf
0x140f0c924: cmp    rdi,rsi
0x140f0c927: jbe    0x140f0c92e
0x140f0c929: mov    rdi,rsi
0x140f0c92c: jmp    0x140f0c935
0x140f0c92e: cmp    rdi,r13
0x140f0c931: cmovb  rdi,r13
0x140f0c935: lea    rcx,[rdi+0x1]
0x140f0c939: call   0x140071d90
0x140f0c93e: mov    QWORD PTR [rbp-0x9],rax
0x140f0c942: mov    QWORD PTR [rbp+0x7],rbx
0x140f0c946: mov    QWORD PTR [rbp+0xf],rdi
0x140f0c94a: lea    r8,[rbx+0x1]
0x140f0c94e: mov    rdx,r15
0x140f0c951: mov    rcx,rax
0x140f0c954: call   0x141558a6e
0x140f0c959: mov    rcx,QWORD PTR [rbp-0x31]
0x140f0c95d: mov    rbx,QWORD PTR [rbp-0x39]
0x140f0c961: mov    rax,QWORD PTR [rbp-0x49]
0x140f0c965: xorps  xmm0,xmm0
0x140f0c968: movups XMMWORD PTR [rbp-0x29],xmm0
0x140f0c96c: xorps  xmm1,xmm1
0x140f0c96f: movdqu XMMWORD PTR [rbp-0x19],xmm1
0x140f0c974: lea    rdi,[rbp-0x49]
0x140f0c978: cmp    rcx,0xf
0x140f0c97c: cmova  rdi,rax
0x140f0c980: cmp    rbx,rsi
0x140f0c983: ja     0x140f0cad7
0x140f0c989: cmp    rbx,0xf
0x140f0c98d: ja     0x140f0c9a4
0x140f0c98f: mov    QWORD PTR [rbp-0x19],rbx
0x140f0c993: mov    QWORD PTR [rbp-0x11],0xf
0x140f0c99b: movups xmm0,XMMWORD PTR [rdi]
0x140f0c99e: movups XMMWORD PTR [rbp-0x29],xmm0
0x140f0c9a2: jmp    0x140f0c9e0
0x140f0c9a4: mov    rax,rbx
0x140f0c9a7: or     rax,0xf
0x140f0c9ab: cmp    rax,rsi
0x140f0c9ae: ja     0x140f0c9bb
0x140f0c9b0: mov    rsi,rax
0x140f0c9b3: cmp    rax,0x16
0x140f0c9b7: cmovb  rsi,r13
0x140f0c9bb: lea    rcx,[rsi+0x1]
0x140f0c9bf: call   0x140071d90
0x140f0c9c4: mov    QWORD PTR [rbp-0x29],rax
0x140f0c9c8: mov    QWORD PTR [rbp-0x19],rbx
0x140f0c9cc: mov    QWORD PTR [rbp-0x11],rsi
0x140f0c9d0: lea    r8,[rbx+0x1]
0x140f0c9d4: mov    rdx,rdi
0x140f0c9d7: mov    rcx,rax
0x140f0c9da: call   0x141558a6e
0x140f0c9df: nop
0x140f0c9e0: lea    r9,[rbp-0x29]
0x140f0c9e4: lea    r8,[rbp-0x9]
0x140f0c9e8: mov    edx,r12d
0x140f0c9eb: mov    rcx,r14
0x140f0c9ee: call   0x140effbf0
0x140f0c9f3: nop
0x140f0c9f4: mov    rdx,QWORD PTR [rbp-0x11]
0x140f0c9f8: cmp    rdx,0xf
0x140f0c9fc: jbe    0x140f0ca33
0x140f0c9fe: inc    rdx
0x140f0ca01: mov    rcx,QWORD PTR [rbp-0x29]
0x140f0ca05: mov    rax,rcx
0x140f0ca08: cmp    rdx,0x1000
0x140f0ca0f: jb     0x140f0ca2d
0x140f0ca11: add    rdx,0x27
0x140f0ca15: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0ca19: sub    rax,rcx
0x140f0ca1c: add    rax,0xfffffffffffffff8
0x140f0ca20: cmp    rax,0x1f
0x140f0ca24: jbe    0x140f0ca2d
0x140f0ca26: call   QWORD PTR [rip+0x6f910c]        # 0x141605b38
0x140f0ca2c: int3
0x140f0ca2d: call   0x1415575f0
0x140f0ca32: nop
0x140f0ca33: mov    rdx,QWORD PTR [rbp+0xf]
0x140f0ca37: cmp    rdx,0xf
0x140f0ca3b: jbe    0x140f0ca72
0x140f0ca3d: inc    rdx
0x140f0ca40: mov    rcx,QWORD PTR [rbp-0x9]
0x140f0ca44: mov    rax,rcx
0x140f0ca47: cmp    rdx,0x1000
0x140f0ca4e: jb     0x140f0ca6c
0x140f0ca50: add    rdx,0x27
0x140f0ca54: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0ca58: sub    rax,rcx
0x140f0ca5b: add    rax,0xfffffffffffffff8
0x140f0ca5f: cmp    rax,0x1f
0x140f0ca63: jbe    0x140f0ca6c
0x140f0ca65: call   QWORD PTR [rip+0x6f90cd]        # 0x141605b38
0x140f0ca6b: int3
0x140f0ca6c: call   0x1415575f0
0x140f0ca71: nop
0x140f0ca72: mov    rdx,QWORD PTR [rbp-0x31]
0x140f0ca76: cmp    rdx,0xf
0x140f0ca7a: jbe    0x140f0cab0
0x140f0ca7c: inc    rdx
0x140f0ca7f: mov    rcx,QWORD PTR [rbp-0x49]
0x140f0ca83: mov    rax,rcx
0x140f0ca86: cmp    rdx,0x1000
0x140f0ca8d: jb     0x140f0caab
0x140f0ca8f: add    rdx,0x27
0x140f0ca93: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0ca97: sub    rax,rcx
0x140f0ca9a: add    rax,0xfffffffffffffff8
0x140f0ca9e: cmp    rax,0x1f
0x140f0caa2: jbe    0x140f0caab
0x140f0caa4: call   QWORD PTR [rip+0x6f908e]        # 0x141605b38
0x140f0caaa: int3
0x140f0caab: call   0x1415575f0
0x140f0cab0: mov    rcx,QWORD PTR [rbp+0x17]
0x140f0cab4: xor    rcx,rsp
0x140f0cab7: call   0x1415575d0
0x140f0cabc: mov    rbx,QWORD PTR [rsp+0xd8]
0x140f0cac4: add    rsp,0x90
0x140f0cacb: pop    r15
0x140f0cacd: pop    r14
0x140f0cacf: pop    r13
0x140f0cad1: pop    r12
0x140f0cad3: pop    rdi
0x140f0cad4: pop    rsi
0x140f0cad5: pop    rbp
0x140f0cad6: ret
0x140f0cad7: call   0x140066e50
0x140f0cadc: nop
0x140f0cadd: call   0x140066e50
0x140f0cae2: int3
