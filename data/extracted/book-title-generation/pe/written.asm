0x140f006f0: mov    QWORD PTR [rsp+0x8],rbx
0x140f006f5: mov    QWORD PTR [rsp+0x10],rsi
0x140f006fa: mov    QWORD PTR [rsp+0x20],rdi
0x140f006ff: push   rbp
0x140f00700: push   r14
0x140f00702: push   r15
0x140f00704: mov    rbp,rsp
0x140f00707: sub    rsp,0x70
0x140f0070b: mov    rax,QWORD PTR [rip+0x9c392e]        # 0x1418c4040
0x140f00712: xor    rax,rsp
0x140f00715: mov    QWORD PTR [rbp-0x10],rax
0x140f00719: mov    rsi,r8
0x140f0071c: mov    r15d,edx
0x140f0071f: mov    ebx,DWORD PTR [rcx+0x8]
0x140f00722: mov    r11,QWORD PTR [rip+0x16103ef]        # 0x142510b18
0x140f00729: mov    r10,QWORD PTR [rip+0x16103f0]        # 0x142510b20
0x140f00730: sub    r10,r11
0x140f00733: sar    r10,0x3
0x140f00737: test   r10d,r10d
0x140f0073a: je     0x140f00951
0x140f00740: xor    r9d,r9d
0x140f00743: cmp    r10d,0x40
0x140f00747: jle    0x140f00773
0x140f00749: nop    DWORD PTR [rax+0x0]
0x140f00750: mov    r8d,r10d
0x140f00753: shr    r8d,1
0x140f00756: lea    edx,[r8+r9*1]
0x140f0075a: movsxd rax,edx
0x140f0075d: mov    rcx,QWORD PTR [r11+rax*8]
0x140f00761: cmp    ebx,DWORD PTR [rcx]
0x140f00763: cmovl  edx,r9d
0x140f00767: mov    r9d,edx
0x140f0076a: sub    r10d,r8d
0x140f0076d: cmp    r10d,0x40
0x140f00771: jg     0x140f00750
0x140f00773: lea    eax,[r9+r10*1]
0x140f00777: cmp    eax,0xffffffff
0x140f0077a: je     0x140f00951
0x140f00780: cmp    r9d,eax
0x140f00783: jge    0x140f00951
0x140f00789: movsxd rcx,r9d
0x140f0078c: movsxd rdx,eax
0x140f0078f: nop
0x140f00790: mov    rax,QWORD PTR [r11+rcx*8]
0x140f00794: cmp    ebx,DWORD PTR [rax]
0x140f00796: je     0x140f007a8
0x140f00798: inc    r9d
0x140f0079b: inc    rcx
0x140f0079e: cmp    rcx,rdx
0x140f007a1: jl     0x140f00790
0x140f007a3: jmp    0x140f00951
0x140f007a8: movsxd rax,r9d
0x140f007ab: mov    rdx,QWORD PTR [r11+rax*8]
0x140f007af: test   rdx,rdx
0x140f007b2: je     0x140f00951
0x140f007b8: mov    QWORD PTR [rsi+0x10],0x0
0x140f007c0: mov    rax,rsi
0x140f007c3: cmp    QWORD PTR [rsi+0x18],0xf
0x140f007c8: jbe    0x140f007cd
0x140f007ca: mov    rax,QWORD PTR [rsi]
0x140f007cd: mov    BYTE PTR [rax],0x0
0x140f007d0: add    rdx,0x8
0x140f007d4: lea    rcx,[rbp-0x50]
0x140f007d8: call   0x140070b90
0x140f007dd: nop
0x140f007de: mov    rbx,QWORD PTR [rbp-0x40]
0x140f007e2: mov    rcx,QWORD PTR [rbp-0x50]
0x140f007e6: mov    rdx,QWORD PTR [rbp-0x38]
0x140f007ea: cmp    rbx,0x4
0x140f007ee: jb     0x140f00852
0x140f007f0: lea    rax,[rbp-0x50]
0x140f007f4: cmp    rdx,0xf
0x140f007f8: cmova  rax,rcx
0x140f007fc: cmp    BYTE PTR [rax],0x54
0x140f007ff: jne    0x140f00852
0x140f00801: lea    rax,[rbp-0x50]
0x140f00805: cmp    rdx,0xf
0x140f00809: cmova  rax,rcx
0x140f0080d: cmp    BYTE PTR [rax+0x1],0x68
0x140f00811: jne    0x140f00852
0x140f00813: lea    rax,[rbp-0x50]
0x140f00817: cmp    rdx,0xf
0x140f0081b: cmova  rax,rcx
0x140f0081f: cmp    BYTE PTR [rax+0x2],0x65
0x140f00823: jne    0x140f00852
0x140f00825: lea    rax,[rbp-0x50]
0x140f00829: cmp    rdx,0xf
0x140f0082d: cmova  rax,rcx
0x140f00831: cmp    BYTE PTR [rax+0x3],0x20
0x140f00835: jne    0x140f00852
0x140f00837: lea    rax,[rbp-0x50]
0x140f0083b: cmp    rdx,0xf
0x140f0083f: cmova  rax,rcx
0x140f00843: mov    BYTE PTR [rax],0x74
0x140f00846: mov    rdx,QWORD PTR [rbp-0x38]
0x140f0084a: mov    rbx,QWORD PTR [rbp-0x40]
0x140f0084e: mov    rcx,QWORD PTR [rbp-0x50]
0x140f00852: xorps  xmm0,xmm0
0x140f00855: movups XMMWORD PTR [rbp-0x30],xmm0
0x140f00859: xorps  xmm1,xmm1
0x140f0085c: movdqu XMMWORD PTR [rbp-0x20],xmm1
0x140f00861: lea    r14,[rbp-0x50]
0x140f00865: cmp    rdx,0xf
0x140f00869: cmova  r14,rcx
0x140f0086d: movabs rdi,0x7fffffffffffffff
0x140f00877: cmp    rbx,rdi
0x140f0087a: ja     0x140f00977
0x140f00880: cmp    rbx,0xf
0x140f00884: ja     0x140f0089c
0x140f00886: mov    QWORD PTR [rbp-0x20],rbx
0x140f0088a: mov    QWORD PTR [rbp-0x18],0xf
0x140f00892: movups xmm0,XMMWORD PTR [r14]
0x140f00896: movups XMMWORD PTR [rbp-0x30],xmm0
0x140f0089a: jmp    0x140f008dc
0x140f0089c: mov    rax,rbx
0x140f0089f: or     rax,0xf
0x140f008a3: cmp    rax,rdi
0x140f008a6: ja     0x140f008b7
0x140f008a8: mov    rdi,rax
0x140f008ab: mov    ecx,0x16
0x140f008b0: cmp    rax,rcx
0x140f008b3: cmovb  rdi,rcx
0x140f008b7: lea    rcx,[rdi+0x1]
0x140f008bb: call   0x140071d90
0x140f008c0: mov    QWORD PTR [rbp-0x30],rax
0x140f008c4: mov    QWORD PTR [rbp-0x20],rbx
0x140f008c8: mov    QWORD PTR [rbp-0x18],rdi
0x140f008cc: lea    r8,[rbx+0x1]
0x140f008d0: mov    rdx,r14
0x140f008d3: mov    rcx,rax
0x140f008d6: call   0x141558a6e
0x140f008db: nop
0x140f008dc: lea    rcx,[rbp-0x30]
0x140f008e0: call   0x140ef96d0
0x140f008e5: lea    r9,[rbp-0x30]
0x140f008e9: lea    r8,[rbp-0x50]
0x140f008ed: mov    edx,r15d
0x140f008f0: mov    rcx,rsi
0x140f008f3: call   0x140effbf0
0x140f008f8: nop
0x140f008f9: mov    rdx,QWORD PTR [rbp-0x18]
0x140f008fd: cmp    rdx,0xf
0x140f00901: jbe    0x140f00937
0x140f00903: inc    rdx
0x140f00906: mov    rcx,QWORD PTR [rbp-0x30]
0x140f0090a: mov    rax,rcx
0x140f0090d: cmp    rdx,0x1000
0x140f00914: jb     0x140f00932
0x140f00916: add    rdx,0x27
0x140f0091a: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0091e: sub    rax,rcx
0x140f00921: add    rax,0xfffffffffffffff8
0x140f00925: cmp    rax,0x1f
0x140f00929: jbe    0x140f00932
0x140f0092b: call   QWORD PTR [rip+0x705207]        # 0x141605b38
0x140f00931: int3
0x140f00932: call   0x1415575f0
0x140f00937: movdqa xmm0,XMMWORD PTR [rip+0x8b04e1]        # 0x1417b0e20
0x140f0093f: movdqu XMMWORD PTR [rbp-0x20],xmm0
0x140f00944: mov    BYTE PTR [rbp-0x30],0x0
0x140f00948: lea    rcx,[rbp-0x50]
0x140f0094c: call   0x140070e10
0x140f00951: mov    rcx,QWORD PTR [rbp-0x10]
0x140f00955: xor    rcx,rsp
0x140f00958: call   0x1415575d0
0x140f0095d: lea    r11,[rsp+0x70]
0x140f00962: mov    rbx,QWORD PTR [r11+0x20]
0x140f00966: mov    rsi,QWORD PTR [r11+0x28]
0x140f0096a: mov    rdi,QWORD PTR [r11+0x38]
0x140f0096e: mov    rsp,r11
0x140f00971: pop    r15
0x140f00973: pop    r14
0x140f00975: pop    rbp
0x140f00976: ret
0x140f00977: call   0x140066e50
0x140f0097c: nop
