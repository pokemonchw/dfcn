0x140f10050: sub    rsp,0x78
0x140f10054: mov    rax,QWORD PTR [rip+0x9b3fe5]        # 0x1418c4040
0x140f1005b: xor    rax,rsp
0x140f1005e: mov    QWORD PTR [rsp+0x60],rax
0x140f10063: mov    r10,r8
0x140f10066: mov    QWORD PTR [r8+0x10],0x0
0x140f1006e: mov    rax,r8
0x140f10071: cmp    QWORD PTR [r8+0x18],0xf
0x140f10076: jbe    0x140f1007b
0x140f10078: mov    rax,QWORD PTR [r8]
0x140f1007b: mov    BYTE PTR [rax],0x0
0x140f1007e: xorps  xmm0,xmm0
0x140f10081: movups XMMWORD PTR [rsp+0x20],xmm0
0x140f10086: movdqa xmm1,XMMWORD PTR [rip+0x8a0e52]        # 0x1417b0ee0
0x140f1008e: movdqu XMMWORD PTR [rsp+0x30],xmm1
0x140f10094: movsd  xmm0,QWORD PTR [rip+0x85445c]        # 0x1417644f8 ; the Creature
0x140f1009c: movsd  QWORD PTR [rsp+0x20],xmm0
0x140f100a2: mov    eax,DWORD PTR [rip+0x854458]        # 0x141764500 ; ture
0x140f100a8: mov    DWORD PTR [rsp+0x28],eax
0x140f100ac: mov    BYTE PTR [rsp+0x2c],0x0
0x140f100b1: xorps  xmm0,xmm0
0x140f100b4: movups XMMWORD PTR [rsp+0x40],xmm0
0x140f100b9: movdqa xmm1,XMMWORD PTR [rip+0x8a0ddf]        # 0x1417b0ea0
0x140f100c1: movdqu XMMWORD PTR [rsp+0x50],xmm1
0x140f100c7: movabs rax,0x6572757461657243
0x140f100d1: mov    QWORD PTR [rsp+0x40],rax
0x140f100d6: mov    BYTE PTR [rsp+0x48],0x0
0x140f100db: lea    r9,[rsp+0x40]
0x140f100e0: lea    r8,[rsp+0x20]
0x140f100e5: mov    rcx,r10
0x140f100e8: call   0x140effbf0
0x140f100ed: nop
0x140f100ee: mov    rdx,QWORD PTR [rsp+0x58]
0x140f100f3: cmp    rdx,0xf
0x140f100f7: jbe    0x140f1012f
0x140f100f9: inc    rdx
0x140f100fc: mov    rcx,QWORD PTR [rsp+0x40]
0x140f10101: mov    rax,rcx
0x140f10104: cmp    rdx,0x1000
0x140f1010b: jb     0x140f10129
0x140f1010d: add    rdx,0x27
0x140f10111: mov    rcx,QWORD PTR [rcx-0x8]
0x140f10115: sub    rax,rcx
0x140f10118: add    rax,0xfffffffffffffff8
0x140f1011c: cmp    rax,0x1f
0x140f10120: jbe    0x140f10129
0x140f10122: call   QWORD PTR [rip+0x6f5a10]        # 0x141605b38
0x140f10128: int3
0x140f10129: call   0x1415575f0
0x140f1012e: nop
0x140f1012f: mov    rdx,QWORD PTR [rsp+0x38]
0x140f10134: cmp    rdx,0xf
0x140f10138: jbe    0x140f1016f
0x140f1013a: inc    rdx
0x140f1013d: mov    rcx,QWORD PTR [rsp+0x20]
0x140f10142: mov    rax,rcx
0x140f10145: cmp    rdx,0x1000
0x140f1014c: jb     0x140f1016a
0x140f1014e: add    rdx,0x27
0x140f10152: mov    rcx,QWORD PTR [rcx-0x8]
0x140f10156: sub    rax,rcx
0x140f10159: add    rax,0xfffffffffffffff8
0x140f1015d: cmp    rax,0x1f
0x140f10161: jbe    0x140f1016a
0x140f10163: call   QWORD PTR [rip+0x6f59cf]        # 0x141605b38
0x140f10169: int3
0x140f1016a: call   0x1415575f0
0x140f1016f: mov    rcx,QWORD PTR [rsp+0x60]
0x140f10174: xor    rcx,rsp
0x140f10177: call   0x1415575d0
0x140f1017c: add    rsp,0x78
0x140f10180: ret
