0x140effbf0: rex push rbx
0x140effbf2: push   rsi
0x140effbf3: push   rdi
0x140effbf4: sub    rsp,0x50
0x140effbf8: mov    rax,QWORD PTR [rip+0x9c4441]        # 0x1418c4040
0x140effbff: xor    rax,rsp
0x140effc02: mov    QWORD PTR [rsp+0x40],rax
0x140effc07: mov    rsi,r9
0x140effc0a: mov    rdi,r8
0x140effc0d: mov    rbx,rcx
0x140effc10: xorps  xmm0,xmm0
0x140effc13: movups XMMWORD PTR [rsp+0x20],xmm0
0x140effc18: mov    QWORD PTR [rsp+0x30],0x0
0x140effc21: mov    r8d,0xf
0x140effc27: mov    QWORD PTR [rsp+0x38],r8
0x140effc2c: mov    BYTE PTR [rsp+0x20],0x0
0x140effc31: cmp    edx,0x19
0x140effc34: ja     0x140effc73
0x140effc36: movsxd rax,edx
0x140effc39: lea    rdx,[rip+0xffffffffff1003c0]        # 0x140000000
0x140effc40: movzx  eax,BYTE PTR [rdx+rax*1+0xeffd00]
0x140effc48: mov    ecx,DWORD PTR [rdx+rax*4+0xeffcf4]
0x140effc4f: add    rcx,rdx
0x140effc52: jmp    rcx
0x140effc54: xor    edx,edx
0x140effc56: jmp    0x140effc5d
0x140effc58: mov    edx,0x1
0x140effc5d: lea    r8,[rsp+0x20]
0x140effc62: lea    rcx,[rip+0x16206d7]        # 0x142520340
0x140effc69: call   0x14133a9e0
0x140effc6e: mov    r8,QWORD PTR [rsp+0x38]
0x140effc73: lea    rdx,[rsp+0x20]
0x140effc78: cmp    r8,0xf
0x140effc7c: cmova  rdx,QWORD PTR [rsp+0x20]
0x140effc82: mov    r8,QWORD PTR [rsp+0x30]
0x140effc87: mov    rcx,rbx
0x140effc8a: call   0x140070fd0
0x140effc8f: mov    r8,rsi
0x140effc92: mov    rdx,rdi
0x140effc95: mov    rcx,rbx
0x140effc98: call   0x140efe970
0x140effc9d: mov    r8,QWORD PTR [rsp+0x38]
0x140effca2: cmp    r8,0xf
0x140effca6: jbe    0x140effcde
0x140effca8: lea    rdx,[r8+0x1]
0x140effcac: mov    rcx,QWORD PTR [rsp+0x20]
0x140effcb1: mov    rax,rcx
0x140effcb4: cmp    rdx,0x1000
0x140effcbb: jb     0x140effcd9
0x140effcbd: add    rdx,0x27
0x140effcc1: mov    rcx,QWORD PTR [rcx-0x8]
0x140effcc5: sub    rax,rcx
0x140effcc8: add    rax,0xfffffffffffffff8
0x140effccc: cmp    rax,0x1f
0x140effcd0: jbe    0x140effcd9
0x140effcd2: call   QWORD PTR [rip+0x705e60]        # 0x141605b38
0x140effcd8: int3
0x140effcd9: call   0x1415575f0
0x140effcde: mov    rcx,QWORD PTR [rsp+0x40]
0x140effce3: xor    rcx,rsp
0x140effce6: call   0x1415575d0
0x140effceb: add    rsp,0x50
0x140effcef: pop    rdi
0x140effcf0: pop    rsi
0x140effcf1: pop    rbx
0x140effcf2: ret
0x140effcf3: nop
