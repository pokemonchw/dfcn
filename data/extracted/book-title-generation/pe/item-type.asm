0x140f10240: sub    rsp,0x78
0x140f10244: mov    rax,QWORD PTR [rip+0x9b3df5]        # 0x1418c4040
0x140f1024b: xor    rax,rsp
0x140f1024e: mov    QWORD PTR [rsp+0x60],rax
0x140f10253: mov    r10,r8
0x140f10256: mov    QWORD PTR [r8+0x10],0x0
0x140f1025e: mov    rax,r8
0x140f10261: cmp    QWORD PTR [r8+0x18],0xf
0x140f10266: jbe    0x140f1026b
0x140f10268: mov    rax,QWORD PTR [r8]
0x140f1026b: mov    BYTE PTR [rax],0x0
0x140f1026e: xorps  xmm0,xmm0
0x140f10271: movups XMMWORD PTR [rsp+0x20],xmm0
0x140f10276: movdqa xmm1,XMMWORD PTR [rip+0x8a0c62]        # 0x1417b0ee0
0x140f1027e: movdqu XMMWORD PTR [rsp+0x30],xmm1
0x140f10284: movsd  xmm0,QWORD PTR [rip+0x853c3c]        # 0x141763ec8 ; the Treasure
0x140f1028c: movsd  QWORD PTR [rsp+0x20],xmm0
0x140f10292: mov    eax,DWORD PTR [rip+0x853c38]        # 0x141763ed0 ; sure
0x140f10298: mov    DWORD PTR [rsp+0x28],eax
0x140f1029c: mov    BYTE PTR [rsp+0x2c],0x0
0x140f102a1: xorps  xmm0,xmm0
0x140f102a4: movups XMMWORD PTR [rsp+0x40],xmm0
0x140f102a9: movdqa xmm1,XMMWORD PTR [rip+0x8a0bef]        # 0x1417b0ea0
0x140f102b1: movdqu XMMWORD PTR [rsp+0x50],xmm1
0x140f102b7: movabs rax,0x6572757361657254
0x140f102c1: mov    QWORD PTR [rsp+0x40],rax
0x140f102c6: mov    BYTE PTR [rsp+0x48],0x0
0x140f102cb: lea    r9,[rsp+0x40]
0x140f102d0: lea    r8,[rsp+0x20]
0x140f102d5: mov    rcx,r10
0x140f102d8: call   0x140effbf0
0x140f102dd: nop
0x140f102de: mov    rdx,QWORD PTR [rsp+0x58]
0x140f102e3: cmp    rdx,0xf
0x140f102e7: jbe    0x140f1031f
0x140f102e9: inc    rdx
0x140f102ec: mov    rcx,QWORD PTR [rsp+0x40]
0x140f102f1: mov    rax,rcx
0x140f102f4: cmp    rdx,0x1000
0x140f102fb: jb     0x140f10319
0x140f102fd: add    rdx,0x27
0x140f10301: mov    rcx,QWORD PTR [rcx-0x8]
0x140f10305: sub    rax,rcx
0x140f10308: add    rax,0xfffffffffffffff8
0x140f1030c: cmp    rax,0x1f
0x140f10310: jbe    0x140f10319
0x140f10312: call   QWORD PTR [rip+0x6f5820]        # 0x141605b38
0x140f10318: int3
0x140f10319: call   0x1415575f0
0x140f1031e: nop
0x140f1031f: mov    rdx,QWORD PTR [rsp+0x38]
0x140f10324: cmp    rdx,0xf
0x140f10328: jbe    0x140f1035f
0x140f1032a: inc    rdx
0x140f1032d: mov    rcx,QWORD PTR [rsp+0x20]
0x140f10332: mov    rax,rcx
0x140f10335: cmp    rdx,0x1000
0x140f1033c: jb     0x140f1035a
0x140f1033e: add    rdx,0x27
0x140f10342: mov    rcx,QWORD PTR [rcx-0x8]
0x140f10346: sub    rax,rcx
0x140f10349: add    rax,0xfffffffffffffff8
0x140f1034d: cmp    rax,0x1f
0x140f10351: jbe    0x140f1035a
0x140f10353: call   QWORD PTR [rip+0x6f57df]        # 0x141605b38
0x140f10359: int3
0x140f1035a: call   0x1415575f0
0x140f1035f: mov    rcx,QWORD PTR [rsp+0x60]
0x140f10364: xor    rcx,rsp
0x140f10367: call   0x1415575d0
0x140f1036c: add    rsp,0x78
0x140f10370: ret
