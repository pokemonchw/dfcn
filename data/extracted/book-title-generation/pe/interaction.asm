0x140f07570: mov    QWORD PTR [rsp+0x10],rbx
0x140f07575: push   rbp
0x140f07576: push   rsi
0x140f07577: push   rdi
0x140f07578: push   r12
0x140f0757a: push   r13
0x140f0757c: push   r14
0x140f0757e: push   r15
0x140f07580: lea    rbp,[rsp-0x27]
0x140f07585: sub    rsp,0xb0
0x140f0758c: mov    rax,QWORD PTR [rip+0x9bcaad]        # 0x1418c4040
0x140f07593: xor    rax,rsp
0x140f07596: mov    QWORD PTR [rbp+0x1f],rax
0x140f0759a: mov    r15,r8
0x140f0759d: xor    r12d,r12d
0x140f075a0: mov    QWORD PTR [r8+0x10],r12
0x140f075a4: mov    rax,r8
0x140f075a7: cmp    QWORD PTR [r8+0x18],0xf
0x140f075ac: jbe    0x140f075b1
0x140f075ae: mov    rax,QWORD PTR [r8]
0x140f075b1: mov    BYTE PTR [rax],r12b
0x140f075b4: movsxd rax,DWORD PTR [rcx+0x8]
0x140f075b8: cmp    eax,0xffffffff
0x140f075bb: je     0x140f079fd
0x140f075c1: movsxd rdx,DWORD PTR [rcx+0xc]
0x140f075c5: cmp    edx,0xffffffff
0x140f075c8: je     0x140f079fd
0x140f075ce: mov    rcx,rax
0x140f075d1: mov    rax,QWORD PTR [rip+0x1618d50]        # 0x142520328
0x140f075d8: mov    rax,QWORD PTR [rax+rcx*8]
0x140f075dc: mov    rax,QWORD PTR [rax+0x50]
0x140f075e0: mov    rdi,QWORD PTR [rax+rdx*8]
0x140f075e4: mov    rax,QWORD PTR [rdi]
0x140f075e7: mov    rcx,rdi
0x140f075ea: call   QWORD PTR [rax]
0x140f075ec: cmp    ax,0x1
0x140f075f0: jne    0x140f079fd
0x140f075f6: movsxd rax,DWORD PTR [rdi+0x148]
0x140f075fd: cmp    eax,0xffffffff
0x140f07600: je     0x140f079fd
0x140f07606: cmp    DWORD PTR [rdi+0x14c],0xffffffff
0x140f0760d: je     0x140f079fd
0x140f07613: xorps  xmm0,xmm0
0x140f07616: movups XMMWORD PTR [rbp-0x21],xmm0
0x140f0761a: mov    rsi,r12
0x140f0761d: mov    QWORD PTR [rbp-0x11],r12
0x140f07621: mov    r14d,0xf
0x140f07627: mov    QWORD PTR [rbp-0x9],r14
0x140f0762b: mov    BYTE PTR [rbp-0x21],sil
0x140f0762f: test   eax,eax
0x140f07631: js     0x140f076dd
0x140f07637: mov    r13,rax
0x140f0763a: mov    rax,QWORD PTR [rip+0x1618d07]        # 0x142520348
0x140f07641: mov    rcx,QWORD PTR [rip+0x1618cf8]        # 0x142520340
0x140f07648: sub    rax,rcx
0x140f0764b: sar    rax,0x3
0x140f0764f: cmp    r13,rax
0x140f07652: jae    0x140f076dd
0x140f07658: mov    r13,QWORD PTR [rcx+r13*8]
0x140f0765c: mov    rbx,QWORD PTR [r13+0x30]
0x140f07660: sub    rbx,QWORD PTR [r13+0x28]
0x140f07664: sar    rbx,0x3
0x140f07668: cmp    ebx,0x1
0x140f0766b: ja     0x140f07672
0x140f0766d: mov    eax,r12d
0x140f07670: jmp    0x140f076aa
0x140f07672: call   0x140ed1c30
0x140f07677: mov    r8d,eax
0x140f0767a: mov    eax,0x3
0x140f0767f: mul    r8d
0x140f07682: mov    ecx,r8d
0x140f07685: sub    ecx,edx
0x140f07687: shr    ecx,1
0x140f07689: add    ecx,edx
0x140f0768b: shr    ecx,0x1e
0x140f0768e: imul   ecx,ecx,0x80000001
0x140f07694: add    r8d,ecx
0x140f07697: xor    edx,edx
0x140f07699: mov    eax,0x7fffffff
0x140f0769e: div    ebx
0x140f076a0: lea    ecx,[rax+0x1]
0x140f076a3: xor    edx,edx
0x140f076a5: mov    eax,r8d
0x140f076a8: div    ecx
0x140f076aa: movsxd rcx,eax
0x140f076ad: mov    rax,QWORD PTR [r13+0x28]
0x140f076b1: mov    rdx,QWORD PTR [rax+rcx*8]
0x140f076b5: lea    rax,[rbp-0x21]
0x140f076b9: cmp    rax,rdx
0x140f076bc: je     0x140f076dd
0x140f076be: mov    r8,QWORD PTR [rdx+0x10]
0x140f076c2: cmp    QWORD PTR [rdx+0x18],0xf
0x140f076c7: jbe    0x140f076cc
0x140f076c9: mov    rdx,QWORD PTR [rdx]
0x140f076cc: lea    rcx,[rbp-0x21]
0x140f076d0: call   0x140070e90
0x140f076d5: mov    r14,QWORD PTR [rbp-0x9]
0x140f076d9: mov    rsi,QWORD PTR [rbp-0x11]
0x140f076dd: lea    rdx,[rbp-0x21]
0x140f076e1: cmp    r14,0xf
0x140f076e5: cmova  rdx,QWORD PTR [rbp-0x21]
0x140f076ea: mov    r8,rsi
0x140f076ed: mov    rcx,r15
0x140f076f0: call   0x140070fd0
0x140f076f5: xorps  xmm0,xmm0
0x140f076f8: movups XMMWORD PTR [rbp-0x1],xmm0
0x140f076fc: mov    rbx,r12
0x140f076ff: mov    QWORD PTR [rbp+0xf],rbx
0x140f07703: mov    r13d,0xf
0x140f07709: mov    QWORD PTR [rbp+0x17],r13
0x140f0770d: mov    BYTE PTR [rbp-0x1],bl
0x140f07710: movsxd rax,DWORD PTR [rdi+0x14c]
0x140f07717: test   eax,eax
0x140f07719: js     0x140f077c5
0x140f0771f: mov    rsi,rax
0x140f07722: mov    rax,QWORD PTR [rip+0x1618c1f]        # 0x142520348
0x140f07729: mov    rcx,QWORD PTR [rip+0x1618c10]        # 0x142520340
0x140f07730: sub    rax,rcx
0x140f07733: sar    rax,0x3
0x140f07737: cmp    rsi,rax
0x140f0773a: jae    0x140f077c5
0x140f07740: mov    rsi,QWORD PTR [rcx+rsi*8]
0x140f07744: mov    rdi,QWORD PTR [rsi+0x30]
0x140f07748: sub    rdi,QWORD PTR [rsi+0x28]
0x140f0774c: sar    rdi,0x3
0x140f07750: cmp    edi,0x1
0x140f07753: ja     0x140f0775a
0x140f07755: mov    eax,r12d
0x140f07758: jmp    0x140f07792
0x140f0775a: call   0x140ed1c30
0x140f0775f: mov    r8d,eax
0x140f07762: mov    eax,0x3
0x140f07767: mul    r8d
0x140f0776a: mov    ecx,r8d
0x140f0776d: sub    ecx,edx
0x140f0776f: shr    ecx,1
0x140f07771: add    ecx,edx
0x140f07773: shr    ecx,0x1e
0x140f07776: imul   ecx,ecx,0x80000001
0x140f0777c: add    r8d,ecx
0x140f0777f: xor    edx,edx
0x140f07781: mov    eax,0x7fffffff
0x140f07786: div    edi
0x140f07788: lea    ecx,[rax+0x1]
0x140f0778b: xor    edx,edx
0x140f0778d: mov    eax,r8d
0x140f07790: div    ecx
0x140f07792: movsxd rcx,eax
0x140f07795: mov    rax,QWORD PTR [rsi+0x28]
0x140f07799: mov    rdx,QWORD PTR [rax+rcx*8]
0x140f0779d: lea    rax,[rbp-0x1]
0x140f077a1: cmp    rax,rdx
0x140f077a4: je     0x140f077c5
0x140f077a6: mov    r8,QWORD PTR [rdx+0x10]
0x140f077aa: cmp    QWORD PTR [rdx+0x18],0xf
0x140f077af: jbe    0x140f077b4
0x140f077b1: mov    rdx,QWORD PTR [rdx]
0x140f077b4: lea    rcx,[rbp-0x1]
0x140f077b8: call   0x140070e90
0x140f077bd: mov    r13,QWORD PTR [rbp+0x17]
0x140f077c1: mov    rbx,QWORD PTR [rbp+0xf]
0x140f077c5: xorps  xmm0,xmm0
0x140f077c8: movups XMMWORD PTR [rbp-0x41],xmm0
0x140f077cc: mov    QWORD PTR [rbp-0x31],r12
0x140f077d0: mov    QWORD PTR [rbp-0x29],r12
0x140f077d4: lea    r12,[rbp-0x1]
0x140f077d8: mov    r14,QWORD PTR [rbp-0x1]
0x140f077dc: cmp    r13,0xf
0x140f077e0: cmova  r12,r14
0x140f077e4: movabs rsi,0x7fffffffffffffff
0x140f077ee: cmp    rbx,rsi
0x140f077f1: ja     0x140f07a24
0x140f077f7: mov    ecx,0x16
0x140f077fc: cmp    rbx,0xf
0x140f07800: ja     0x140f0781f
0x140f07802: mov    QWORD PTR [rbp-0x31],rbx
0x140f07806: mov    edi,0xf
0x140f0780b: mov    QWORD PTR [rbp-0x29],rdi
0x140f0780f: movups xmm0,XMMWORD PTR [r12]
0x140f07814: movups XMMWORD PTR [rbp-0x41],xmm0
0x140f07818: movq   rax,xmm0
0x140f0781d: jmp    0x140f07868
0x140f0781f: mov    rdi,rbx
0x140f07822: or     rdi,0xf
0x140f07826: cmp    rdi,rsi
0x140f07829: jbe    0x140f07830
0x140f0782b: mov    rdi,rsi
0x140f0782e: jmp    0x140f07837
0x140f07830: cmp    rdi,rcx
0x140f07833: cmovb  rdi,rcx
0x140f07837: lea    rcx,[rdi+0x1]
0x140f0783b: call   0x140071d90
0x140f07840: mov    QWORD PTR [rbp-0x69],rax
0x140f07844: mov    QWORD PTR [rbp-0x41],rax
0x140f07848: mov    QWORD PTR [rbp-0x31],rbx
0x140f0784c: mov    QWORD PTR [rbp-0x29],rdi
0x140f07850: lea    r8,[rbx+0x1]
0x140f07854: mov    rdx,r12
0x140f07857: mov    rcx,rax
0x140f0785a: call   0x141558a6e
0x140f0785f: mov    rax,QWORD PTR [rbp-0x69]
0x140f07863: mov    ecx,0x16
0x140f07868: xorps  xmm0,xmm0
0x140f0786b: movups XMMWORD PTR [rbp-0x61],xmm0
0x140f0786f: xorps  xmm1,xmm1
0x140f07872: movdqu XMMWORD PTR [rbp-0x51],xmm1
0x140f07877: lea    r12,[rbp-0x41]
0x140f0787b: cmp    rdi,0xf
0x140f0787f: cmova  r12,rax
0x140f07883: cmp    rbx,0xf
0x140f07887: ja     0x140f078a0
0x140f07889: mov    QWORD PTR [rbp-0x51],rbx
0x140f0788d: mov    QWORD PTR [rbp-0x49],0xf
0x140f07895: movups xmm0,XMMWORD PTR [r12]
0x140f0789a: movups XMMWORD PTR [rbp-0x61],xmm0
0x140f0789e: jmp    0x140f078dc
0x140f078a0: mov    rax,rbx
0x140f078a3: or     rax,0xf
0x140f078a7: cmp    rax,rsi
0x140f078aa: ja     0x140f078b7
0x140f078ac: mov    rsi,rax
0x140f078af: cmp    rax,0x16
0x140f078b3: cmovb  rsi,rcx
0x140f078b7: lea    rcx,[rsi+0x1]
0x140f078bb: call   0x140071d90
0x140f078c0: mov    QWORD PTR [rbp-0x61],rax
0x140f078c4: mov    QWORD PTR [rbp-0x51],rbx
0x140f078c8: mov    QWORD PTR [rbp-0x49],rsi
0x140f078cc: lea    r8,[rbx+0x1]
0x140f078d0: mov    rdx,r12
0x140f078d3: mov    rcx,rax
0x140f078d6: call   0x141558a6e
0x140f078db: nop
0x140f078dc: lea    rcx,[rbp-0x61]
0x140f078e0: call   0x140ef96d0
0x140f078e5: lea    r8,[rbp-0x61]
0x140f078e9: lea    rdx,[rbp-0x41]
0x140f078ed: mov    rcx,r15
0x140f078f0: call   0x140efe970
0x140f078f5: nop
0x140f078f6: mov    rdx,QWORD PTR [rbp-0x49]
0x140f078fa: cmp    rdx,0xf
0x140f078fe: jbe    0x140f07934
0x140f07900: inc    rdx
0x140f07903: mov    rcx,QWORD PTR [rbp-0x61]
0x140f07907: mov    rax,rcx
0x140f0790a: cmp    rdx,0x1000
0x140f07911: jb     0x140f0792f
0x140f07913: add    rdx,0x27
0x140f07917: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0791b: sub    rax,rcx
0x140f0791e: add    rax,0xfffffffffffffff8
0x140f07922: cmp    rax,0x1f
0x140f07926: jbe    0x140f0792f
0x140f07928: call   QWORD PTR [rip+0x6fe20a]        # 0x141605b38
0x140f0792e: int3
0x140f0792f: call   0x1415575f0
0x140f07934: movdqa xmm0,XMMWORD PTR [rip+0x8a94e4]        # 0x1417b0e20
0x140f0793c: movdqu XMMWORD PTR [rbp-0x51],xmm0
0x140f07941: mov    BYTE PTR [rbp-0x61],0x0
0x140f07945: mov    rdx,QWORD PTR [rbp-0x29]
0x140f07949: cmp    rdx,0xf
0x140f0794d: jbe    0x140f07984
0x140f0794f: inc    rdx
0x140f07952: mov    rcx,QWORD PTR [rbp-0x41]
0x140f07956: mov    rax,rcx
0x140f07959: cmp    rdx,0x1000
0x140f07960: jb     0x140f0797e
0x140f07962: add    rdx,0x27
0x140f07966: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0796a: sub    rax,rcx
0x140f0796d: add    rax,0xfffffffffffffff8
0x140f07971: cmp    rax,0x1f
0x140f07975: jbe    0x140f0797e
0x140f07977: call   QWORD PTR [rip+0x6fe1bb]        # 0x141605b38
0x140f0797d: int3
0x140f0797e: call   0x1415575f0
0x140f07983: nop
0x140f07984: cmp    r13,0xf
0x140f07988: jbe    0x140f079bf
0x140f0798a: lea    rdx,[r13+0x1]
0x140f0798e: mov    rax,r14
0x140f07991: cmp    rdx,0x1000
0x140f07998: jb     0x140f079b6
0x140f0799a: add    rdx,0x27
0x140f0799e: mov    r14,QWORD PTR [r14-0x8]
0x140f079a2: sub    rax,r14
0x140f079a5: add    rax,0xfffffffffffffff8
0x140f079a9: cmp    rax,0x1f
0x140f079ad: jbe    0x140f079b6
0x140f079af: call   QWORD PTR [rip+0x6fe183]        # 0x141605b38
0x140f079b5: int3
0x140f079b6: mov    rcx,r14
0x140f079b9: call   0x1415575f0
0x140f079be: nop
0x140f079bf: mov    rdx,QWORD PTR [rbp-0x9]
0x140f079c3: cmp    rdx,0xf
0x140f079c7: jbe    0x140f079fd
0x140f079c9: inc    rdx
0x140f079cc: mov    rcx,QWORD PTR [rbp-0x21]
0x140f079d0: mov    rax,rcx
0x140f079d3: cmp    rdx,0x1000
0x140f079da: jb     0x140f079f8
0x140f079dc: add    rdx,0x27
0x140f079e0: mov    rcx,QWORD PTR [rcx-0x8]
0x140f079e4: sub    rax,rcx
0x140f079e7: add    rax,0xfffffffffffffff8
0x140f079eb: cmp    rax,0x1f
0x140f079ef: jbe    0x140f079f8
0x140f079f1: call   QWORD PTR [rip+0x6fe141]        # 0x141605b38
0x140f079f7: int3
0x140f079f8: call   0x1415575f0
0x140f079fd: mov    rcx,QWORD PTR [rbp+0x1f]
0x140f07a01: xor    rcx,rsp
0x140f07a04: call   0x1415575d0
0x140f07a09: mov    rbx,QWORD PTR [rsp+0xf8]
0x140f07a11: add    rsp,0xb0
0x140f07a18: pop    r15
0x140f07a1a: pop    r14
0x140f07a1c: pop    r13
0x140f07a1e: pop    r12
0x140f07a20: pop    rdi
0x140f07a21: pop    rsi
0x140f07a22: pop    rbp
0x140f07a23: ret
0x140f07a24: call   0x140066e50
0x140f07a29: nop
