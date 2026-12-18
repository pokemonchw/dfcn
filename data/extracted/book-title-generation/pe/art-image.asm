0x140f104c0: sub    rsp,0x78
0x140f104c4: mov    rax,QWORD PTR [rip+0x9b3b75]        # 0x1418c4040
0x140f104cb: xor    rax,rsp
0x140f104ce: mov    QWORD PTR [rsp+0x60],rax
0x140f104d3: mov    r10,r8
0x140f104d6: mov    QWORD PTR [r8+0x10],0x0
0x140f104de: mov    rax,r8
0x140f104e1: cmp    QWORD PTR [r8+0x18],0xf
0x140f104e6: jbe    0x140f104eb
0x140f104e8: mov    rax,QWORD PTR [r8]
0x140f104eb: mov    BYTE PTR [rax],0x0
0x140f104ee: xorps  xmm0,xmm0
0x140f104f1: movups XMMWORD PTR [rsp+0x20],xmm0
0x140f104f6: movdqa xmm1,XMMWORD PTR [rip+0x8a0992]        # 0x1417b0e90
0x140f104fe: movdqu XMMWORD PTR [rsp+0x30],xmm1
0x140f10504: mov    rax,QWORD PTR [rip+0x853fdd]        # 0x1417644e8 ; the Art
0x140f1050b: mov    DWORD PTR [rsp+0x20],eax
0x140f1050f: movzx  eax,WORD PTR [rip+0x853fd6]        # 0x1417644ec ; Art
0x140f10516: mov    WORD PTR [rsp+0x24],ax
0x140f1051b: movzx  eax,BYTE PTR [rip+0x853fcc]        # 0x1417644ee ; t
0x140f10522: mov    BYTE PTR [rsp+0x26],al
0x140f10526: mov    BYTE PTR [rsp+0x27],0x0
0x140f1052b: movups XMMWORD PTR [rsp+0x40],xmm0
0x140f10530: movdqa xmm1,XMMWORD PTR [rip+0x8a0918]        # 0x1417b0e50
0x140f10538: movdqu XMMWORD PTR [rsp+0x50],xmm1
0x140f1053e: mov    eax,DWORD PTR [rip+0x8271d0]        # 0x141737714 ; Art
0x140f10544: mov    WORD PTR [rsp+0x40],ax
0x140f10549: movzx  eax,BYTE PTR [rip+0x8271c6]        # 0x141737716 ; t
0x140f10550: mov    BYTE PTR [rsp+0x42],al
0x140f10554: mov    BYTE PTR [rsp+0x43],0x0
0x140f10559: lea    r9,[rsp+0x40]
0x140f1055e: lea    r8,[rsp+0x20]
0x140f10563: mov    rcx,r10
0x140f10566: call   0x140effbf0
0x140f1056b: nop
0x140f1056c: mov    rdx,QWORD PTR [rsp+0x58]
0x140f10571: cmp    rdx,0xf
0x140f10575: jbe    0x140f105ad
0x140f10577: inc    rdx
0x140f1057a: mov    rcx,QWORD PTR [rsp+0x40]
0x140f1057f: mov    rax,rcx
0x140f10582: cmp    rdx,0x1000
0x140f10589: jb     0x140f105a7
0x140f1058b: add    rdx,0x27
0x140f1058f: mov    rcx,QWORD PTR [rcx-0x8]
0x140f10593: sub    rax,rcx
0x140f10596: add    rax,0xfffffffffffffff8
0x140f1059a: cmp    rax,0x1f
0x140f1059e: jbe    0x140f105a7
0x140f105a0: call   QWORD PTR [rip+0x6f5592]        # 0x141605b38
0x140f105a6: int3
0x140f105a7: call   0x1415575f0
0x140f105ac: nop
0x140f105ad: mov    rdx,QWORD PTR [rsp+0x38]
0x140f105b2: cmp    rdx,0xf
0x140f105b6: jbe    0x140f105ed
0x140f105b8: inc    rdx
0x140f105bb: mov    rcx,QWORD PTR [rsp+0x20]
0x140f105c0: mov    rax,rcx
0x140f105c3: cmp    rdx,0x1000
0x140f105ca: jb     0x140f105e8
0x140f105cc: add    rdx,0x27
0x140f105d0: mov    rcx,QWORD PTR [rcx-0x8]
0x140f105d4: sub    rax,rcx
0x140f105d7: add    rax,0xfffffffffffffff8
0x140f105db: cmp    rax,0x1f
0x140f105df: jbe    0x140f105e8
0x140f105e1: call   QWORD PTR [rip+0x6f5551]        # 0x141605b38
0x140f105e7: int3
0x140f105e8: call   0x1415575f0
0x140f105ed: mov    rcx,QWORD PTR [rsp+0x60]
0x140f105f2: xor    rcx,rsp
0x140f105f5: call   0x1415575d0
0x140f105fa: add    rsp,0x78
0x140f105fe: ret
