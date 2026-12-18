0x140f10380: sub    rsp,0x78
0x140f10384: mov    rax,QWORD PTR [rip+0x9b3cb5]        # 0x1418c4040
0x140f1038b: xor    rax,rsp
0x140f1038e: mov    QWORD PTR [rsp+0x60],rax
0x140f10393: mov    r10,r8
0x140f10396: mov    QWORD PTR [r8+0x10],0x0
0x140f1039e: mov    rax,r8
0x140f103a1: cmp    QWORD PTR [r8+0x18],0xf
0x140f103a6: jbe    0x140f103ab
0x140f103a8: mov    rax,QWORD PTR [r8]
0x140f103ab: mov    BYTE PTR [rax],0x0
0x140f103ae: xorps  xmm0,xmm0
0x140f103b1: movups XMMWORD PTR [rsp+0x40],xmm0
0x140f103b6: movdqa xmm1,XMMWORD PTR [rip+0x8a0af2]        # 0x1417b0eb0
0x140f103be: movdqu XMMWORD PTR [rsp+0x50],xmm1
0x140f103c4: movsd  xmm0,QWORD PTR [rip+0x85410c]        # 0x1417644d8 ; the Coins
0x140f103cc: movsd  QWORD PTR [rsp+0x40],xmm0
0x140f103d2: movzx  eax,BYTE PTR [rip+0x854107]        # 0x1417644e0 ; s
0x140f103d9: mov    BYTE PTR [rsp+0x48],al
0x140f103dd: mov    BYTE PTR [rsp+0x49],0x0
0x140f103e2: xorps  xmm0,xmm0
0x140f103e5: movups XMMWORD PTR [rsp+0x20],xmm0
0x140f103ea: movdqa xmm1,XMMWORD PTR [rip+0x8a0a7e]        # 0x1417b0e70
0x140f103f2: movdqu XMMWORD PTR [rsp+0x30],xmm1
0x140f103f8: mov    eax,DWORD PTR [rip+0x73ae5a]        # 0x14164b258 ; Coins
0x140f103fe: mov    DWORD PTR [rsp+0x20],eax
0x140f10402: movzx  eax,BYTE PTR [rip+0x73ae53]        # 0x14164b25c ; s
0x140f10409: mov    BYTE PTR [rsp+0x24],al
0x140f1040d: mov    BYTE PTR [rsp+0x25],0x0
0x140f10412: lea    r9,[rsp+0x20]
0x140f10417: lea    r8,[rsp+0x40]
0x140f1041c: mov    rcx,r10
0x140f1041f: call   0x140effbf0
0x140f10424: nop
0x140f10425: mov    rdx,QWORD PTR [rsp+0x38]
0x140f1042a: cmp    rdx,0xf
0x140f1042e: jbe    0x140f10466
0x140f10430: inc    rdx
0x140f10433: mov    rcx,QWORD PTR [rsp+0x20]
0x140f10438: mov    rax,rcx
0x140f1043b: cmp    rdx,0x1000
0x140f10442: jb     0x140f10460
0x140f10444: add    rdx,0x27
0x140f10448: mov    rcx,QWORD PTR [rcx-0x8]
0x140f1044c: sub    rax,rcx
0x140f1044f: add    rax,0xfffffffffffffff8
0x140f10453: cmp    rax,0x1f
0x140f10457: jbe    0x140f10460
0x140f10459: call   QWORD PTR [rip+0x6f56d9]        # 0x141605b38
0x140f1045f: int3
0x140f10460: call   0x1415575f0
0x140f10465: nop
0x140f10466: mov    rdx,QWORD PTR [rsp+0x58]
0x140f1046b: cmp    rdx,0xf
0x140f1046f: jbe    0x140f104a6
0x140f10471: inc    rdx
0x140f10474: mov    rcx,QWORD PTR [rsp+0x40]
0x140f10479: mov    rax,rcx
0x140f1047c: cmp    rdx,0x1000
0x140f10483: jb     0x140f104a1
0x140f10485: add    rdx,0x27
0x140f10489: mov    rcx,QWORD PTR [rcx-0x8]
0x140f1048d: sub    rax,rcx
0x140f10490: add    rax,0xfffffffffffffff8
0x140f10494: cmp    rax,0x1f
0x140f10498: jbe    0x140f104a1
0x140f1049a: call   QWORD PTR [rip+0x6f5698]        # 0x141605b38
0x140f104a0: int3
0x140f104a1: call   0x1415575f0
0x140f104a6: mov    rcx,QWORD PTR [rsp+0x60]
0x140f104ab: xor    rcx,rsp
0x140f104ae: call   0x1415575d0
0x140f104b3: add    rsp,0x78
0x140f104b7: ret
