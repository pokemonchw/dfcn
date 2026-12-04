0x1413f7030: mov    WORD PTR [rsp+0x10],dx
0x1413f7035: mov    QWORD PTR [rsp+0x8],rcx
0x1413f703a: push   rbp
0x1413f703b: push   rsi
0x1413f703c: push   r13
0x1413f703e: push   r14
0x1413f7040: push   r15
0x1413f7042: sub    rsp,0x110
0x1413f7049: mov    r13,rcx
0x1413f704c: mov    r15d,r9d
0x1413f704f: lea    rcx,[rip+0xffc91a]        # 0x1423f3970
0x1413f7056: mov    esi,r8d
0x1413f7059: call   0x1414c6fe0
0x1413f705e: movsx  rdx,WORD PTR [r13+0xa4]
0x1413f7066: mov    rbp,rax
0x1413f7069: movsx  r8,WORD PTR [r13+0x12c]
0x1413f7071: mov    QWORD PTR [rsp+0xc8],rax
0x1413f7079: test   dx,dx
0x1413f707c: js     0x1413f70c5
0x1413f707e: mov    rcx,QWORD PTR [rip+0x1117e6b]        # 0x14250eef0
0x1413f7085: mov    rax,rdx
0x1413f7088: mov    rdx,QWORD PTR [rip+0x1117e59]        # 0x14250eee8
0x1413f708f: sub    rcx,rdx
0x1413f7092: sar    rcx,0x3
0x1413f7096: cmp    rax,rcx
0x1413f7099: jae    0x1413f70c5
0x1413f709b: test   r8w,r8w
0x1413f709f: js     0x1413f70c5
0x1413f70a1: mov    rax,QWORD PTR [rdx+rax*8]
0x1413f70a5: mov    r14,QWORD PTR [rax+0x178]
0x1413f70ac: mov    rax,QWORD PTR [rax+0x180]
0x1413f70b3: sub    rax,r14
0x1413f70b6: sar    rax,0x3
0x1413f70ba: cmp    r8,rax
0x1413f70bd: jae    0x1413f70c5
0x1413f70bf: mov    r14,QWORD PTR [r14+r8*8]
0x1413f70c3: jmp    0x1413f70c8
0x1413f70c5: xor    r14d,r14d
0x1413f70c8: test   rbp,rbp
0x1413f70cb: je     0x1413f7253
0x1413f70d1: test   r14,r14
0x1413f70d4: je     0x1413f7253
0x1413f70da: mov    QWORD PTR [rsp+0x150],rbx
0x1413f70e2: mov    rbx,QWORD PTR [rbp+0x4e8]
0x1413f70e9: mov    QWORD PTR [rsp+0x108],rdi
0x1413f70f1: mov    rdi,QWORD PTR [rbp+0x4f0]
0x1413f70f8: mov    QWORD PTR [rsp+0x100],r12
0x1413f7100: mov    r12d,0xffffffff
0x1413f7106: mov    DWORD PTR [rsp+0x88],r12d
0x1413f710e: xchg   ax,ax
0x1413f7110: cmp    rbx,rdi
0x1413f7113: jae    0x1413f71bf
0x1413f7119: mov    rbp,QWORD PTR [rbx]
0x1413f711c: lea    rdx,[r14+0x3f88]
0x1413f7123: lea    rcx,[rsp+0xb8]
0x1413f712b: mov    r8d,DWORD PTR [rbp+0x10c]
0x1413f7132: call   0x1400bc210
0x1413f7137: cmp    BYTE PTR [rsp+0xc0],0x0
0x1413f713f: mov    DWORD PTR [rsp+0x80],r12d
0x1413f7147: mov    DWORD PTR [rsp+0x84],0x0
0x1413f7152: mov    rax,QWORD PTR [rsp+0x80]
0x1413f715a: cmovne rax,QWORD PTR [rsp+0xb8]
0x1413f7163: cmp    eax,r12d
0x1413f7166: je     0x1413f71b6
0x1413f7168: mov    BYTE PTR [rsp+0xa4],0x0
0x1413f7170: mov    r9d,r12d
0x1413f7173: mov    rax,QWORD PTR [rsp+0xa0]
0x1413f717b: mov    r8d,0x10
0x1413f7181: mov    QWORD PTR [rsp+0x40],rax
0x1413f7186: mov    rdx,rbp
0x1413f7189: mov    BYTE PTR [rsp+0x9c],0x0
0x1413f7191: mov    rcx,r13
0x1413f7194: mov    rax,QWORD PTR [rsp+0x98]
0x1413f719c: mov    QWORD PTR [rsp+0x38],rax
0x1413f71a1: mov    BYTE PTR [rsp+0x30],0x0
0x1413f71a6: mov    DWORD PTR [rsp+0x28],r15d
0x1413f71ab: mov    WORD PTR [rsp+0x20],r12w
0x1413f71b1: call   0x1413deed0
0x1413f71b6: add    rbx,0x8
0x1413f71ba: jmp    0x1413f7110
0x1413f71bf: movzx  ebx,WORD PTR [rsp+0x148]
0x1413f71c7: mov    ecx,0xdb
0x1413f71cc: movzx  eax,bx
0x1413f71cf: sub    ax,cx
0x1413f71d2: mov    ecx,0xc7
0x1413f71d7: cmp    ax,cx
0x1413f71da: ja     0x1413f723b
0x1413f71dc: mov    r11,QWORD PTR [rip+0x1124fb5]        # 0x14251c198
0x1413f71e3: mov    r9,QWORD PTR [rip+0x1124fb6]        # 0x14251c1a0
0x1413f71ea: sub    r9,r11
0x1413f71ed: sar    r9,0x3
0x1413f71f1: test   r9,r9
0x1413f71f4: je     0x1413f723b
0x1413f71f6: cmp    esi,r12d
0x1413f71f9: je     0x1413f723b
0x1413f71fb: xor    r8d,r8d
0x1413f71fe: sub    r9d,0x1
0x1413f7202: js     0x1413f723b
0x1413f7204: nop    DWORD PTR [rax+0x0]
0x1413f7208: nop    DWORD PTR [rax+rax*1+0x0]
0x1413f7210: lea    edx,[r9+r8*1]
0x1413f7214: sar    edx,1
0x1413f7216: movsxd rax,edx
0x1413f7219: mov    rcx,QWORD PTR [r11+rax*8]
0x1413f721d: cmp    DWORD PTR [rcx+0xe0],esi
0x1413f7223: je     0x1413f7263
0x1413f7225: lea    eax,[rdx-0x1]
0x1413f7228: cmovle eax,r9d
0x1413f722c: mov    r9d,eax
0x1413f722f: lea    eax,[rdx+0x1]
0x1413f7232: cmovle r8d,eax
0x1413f7236: cmp    r8d,r9d
0x1413f7239: jle    0x1413f7210
0x1413f723b: mov    rdi,QWORD PTR [rsp+0x108]
0x1413f7243: mov    rbx,QWORD PTR [rsp+0x150]
0x1413f724b: mov    r12,QWORD PTR [rsp+0x100]
0x1413f7253: add    rsp,0x110
0x1413f725a: pop    r15
0x1413f725c: pop    r14
0x1413f725e: pop    r13
0x1413f7260: pop    rsi
0x1413f7261: pop    rbp
0x1413f7262: ret
0x1413f7263: test   rcx,rcx
0x1413f7266: je     0x1413f723b
0x1413f7268: mov    rax,QWORD PTR [rcx+0x130]
0x1413f726f: test   rax,rax
0x1413f7272: je     0x1413f723b
0x1413f7274: mov    rdx,QWORD PTR [rax+0x48]
0x1413f7278: test   rdx,rdx
0x1413f727b: je     0x1413f723b
0x1413f727d: movzx  r8d,WORD PTR [rcx+0x4]
0x1413f7282: mov    eax,0xc8
0x1413f7287: sub    bx,ax
0x1413f728a: movsx  rax,WORD PTR [rcx+0x2]
0x1413f728f: mov    WORD PTR [rsp+0x148],bx
0x1413f7297: mov    r11,rax
0x1413f729a: mov    QWORD PTR [rsp+0xa8],rax
0x1413f72a2: test   ax,ax
0x1413f72a5: js     0x1413f730b
0x1413f72a7: mov    rax,QWORD PTR [rip+0x1117c42]        # 0x14250eef0
0x1413f72ae: mov    r9,QWORD PTR [rip+0x1117c33]        # 0x14250eee8
0x1413f72b5: sub    rax,r9
0x1413f72b8: sar    rax,0x3
0x1413f72bc: cmp    r11,rax
0x1413f72bf: jae    0x1413f730b
0x1413f72c1: test   r8w,r8w
0x1413f72c5: js     0x1413f730b
0x1413f72c7: mov    rax,QWORD PTR [r9+r11*8]
0x1413f72cb: movsx  r10,r8w
0x1413f72cf: mov    r9,QWORD PTR [rax+0x178]
0x1413f72d6: mov    rax,QWORD PTR [rax+0x180]
0x1413f72dd: sub    rax,r9
0x1413f72e0: sar    rax,0x3
0x1413f72e4: cmp    r10,rax
0x1413f72e7: jae    0x1413f730b
0x1413f72e9: mov    rax,QWORD PTR [r9+r10*8]
0x1413f72ed: test   rax,rax
0x1413f72f0: je     0x1413f7313
0x1413f72f2: movzx  r8d,WORD PTR [rax+0x3c76]
0x1413f72fa: mov    DWORD PTR [rsp+0x88],r8d
0x1413f7302: mov    r8d,DWORD PTR [rax+0x3c78]
0x1413f7309: jmp    0x1413f731b
0x1413f730b: mov    QWORD PTR [rsp+0xa8],r11
0x1413f7313: mov    r8d,DWORD PTR [rsp+0x140]
0x1413f731b: mov    rax,QWORD PTR [rdx+0x20]
0x1413f731f: mov    rbx,QWORD PTR [rdx+0x18]
0x1413f7323: movsxd rdx,r8d
0x1413f7326: mov    QWORD PTR [rsp+0xd0],rdx
0x1413f732e: mov    QWORD PTR [rsp+0xb8],rax
0x1413f7336: mov    QWORD PTR [rsp+0xa0],rbx
0x1413f733e: mov    QWORD PTR [rsp+0x58],rcx
0x1413f7343: cmp    rbx,rax
0x1413f7346: jae    0x1413f723b
0x1413f734c: mov    rcx,QWORD PTR [rbx]
0x1413f734f: mov    rax,QWORD PTR [rcx]
0x1413f7352: call   QWORD PTR [rax]
0x1413f7354: mov    rcx,QWORD PTR [rsp+0x58]
0x1413f7359: cmp    ax,0x1
0x1413f735d: jne    0x1413f7886
0x1413f7363: mov    r13,QWORD PTR [rbx]
0x1413f7366: mov    r12,QWORD PTR [r13+0x90]
0x1413f736d: mov    r13,QWORD PTR [r13+0x98]
0x1413f7374: mov    QWORD PTR [rsp+0xf8],r13
0x1413f737c: mov    QWORD PTR [rsp+0x98],r12
0x1413f7384: cmp    r12,r13
0x1413f7387: jae    0x1413f787e
0x1413f738d: mov    r15,QWORD PTR [r12]
0x1413f7391: mov    r13,QWORD PTR [rsp+0xa8]
0x1413f7399: mov    r12d,DWORD PTR [rsp+0x88]
0x1413f73a1: mov    r14,QWORD PTR [r15+0x20]
0x1413f73a5: mov    r15,QWORD PTR [r15+0x28]
0x1413f73a9: nop    DWORD PTR [rax+0x0]
0x1413f73b0: cmp    r14,r15
0x1413f73b3: je     0x1413f7865
0x1413f73b9: mov    rbx,rcx
0x1413f73bc: jae    0x1413f7865
0x1413f73c2: mov    rdi,QWORD PTR [r14]
0x1413f73c5: cmp    DWORD PTR [rdi+0x18],0xffffffff
0x1413f73c9: jne    0x1413f785c
0x1413f73cf: mov    rax,QWORD PTR [rdi]
0x1413f73d2: mov    rcx,rdi
0x1413f73d5: call   QWORD PTR [rax]
0x1413f73d7: mov    rcx,rbx
0x1413f73da: cmp    ax,0x1c
0x1413f73de: jne    0x1413f785c
0x1413f73e4: test   BYTE PTR [rdi+0xc0],0x10
0x1413f73eb: je     0x1413f785c
0x1413f73f1: mov    rbp,QWORD PTR [rsp+0xc8]
0x1413f73f9: lea    rcx,[rdi+0xc8]
0x1413f7400: mov    rdx,rbp
0x1413f7403: cmp    QWORD PTR [rbp+0x18],0xf
0x1413f7408: jbe    0x1413f740e
0x1413f740a: mov    rdx,QWORD PTR [rbp+0x0]
0x1413f740e: mov    rbp,QWORD PTR [rcx+0x18]
0x1413f7412: mov    rsi,QWORD PTR [rcx+0x10]
0x1413f7416: mov    QWORD PTR [rsp+0x58],rbx
0x1413f741b: cmp    rbp,0xf
0x1413f741f: jbe    0x1413f7424
0x1413f7421: mov    rcx,QWORD PTR [rcx]
0x1413f7424: mov    rax,QWORD PTR [rsp+0xc8]
0x1413f742c: cmp    rsi,QWORD PTR [rax+0x10]
0x1413f7430: jne    0x1413f743e
0x1413f7432: mov    r8,rsi
0x1413f7435: call   0x141554864
0x1413f743a: test   eax,eax
0x1413f743c: je     0x1413f74a1
0x1413f743e: lea    rax,[rdi+0xc8]
0x1413f7445: cmp    rbp,0xf
0x1413f7449: jbe    0x1413f744e
0x1413f744b: mov    rax,QWORD PTR [rax]
0x1413f744e: cmp    rsi,0xe
0x1413f7452: jne    0x1413f7857
0x1413f7458: movabs rcx,0x4445565245534552
0x1413f7462: cmp    QWORD PTR [rax],rcx
0x1413f7465: jne    0x1413f7857
0x1413f746b: cmp    DWORD PTR [rax+0x8],0x4f4c425f
0x1413f7472: jne    0x1413f7857
0x1413f7478: cmp    WORD PTR [rax+0xc],0x444f
0x1413f747e: jne    0x1413f7857
0x1413f7484: cmp    WORD PTR [rsp+0x148],r12w
0x1413f748d: jne    0x1413f7857
0x1413f7493: cmp    r13,QWORD PTR [rsp+0xd0]
0x1413f749b: jne    0x1413f7857
0x1413f74a1: movsxd rax,DWORD PTR [rdi+0xb8]
0x1413f74a8: test   eax,eax
0x1413f74aa: js     0x1413f7857
0x1413f74b0: mov    rdx,QWORD PTR [rip+0x1122491]        # 0x142519948
0x1413f74b7: mov    rcx,rax
0x1413f74ba: mov    rax,QWORD PTR [rip+0x112248f]        # 0x142519950
0x1413f74c1: sub    rax,rdx
0x1413f74c4: sar    rax,0x3
0x1413f74c8: cmp    rcx,rax
0x1413f74cb: jae    0x1413f7857
0x1413f74d1: mov    rax,QWORD PTR [rdx+rcx*8]
0x1413f74d5: xor    edx,edx
0x1413f74d7: mov    QWORD PTR [rsp+0x90],rax
0x1413f74df: mov    QWORD PTR [rsp+0x68],rdx
0x1413f74e4: mov    rbx,QWORD PTR [rax+0x50]
0x1413f74e8: mov    rdi,QWORD PTR [rax+0x58]
0x1413f74ec: nop    DWORD PTR [rax+0x0]
0x1413f74f0: cmp    rbx,rdi
0x1413f74f3: je     0x1413f7857
0x1413f74f9: jae    0x1413f7517
0x1413f74fb: mov    rdx,QWORD PTR [rbx]
0x1413f74fe: mov    rcx,rdx
0x1413f7501: mov    QWORD PTR [rsp+0x68],rdx
0x1413f7506: mov    rax,QWORD PTR [rdx]
0x1413f7509: call   QWORD PTR [rax]
0x1413f750b: cmp    ax,0x5
0x1413f750f: je     0x1413f7517
0x1413f7511: add    rbx,0x8
0x1413f7515: jmp    0x1413f74f0
0x1413f7517: mov    rcx,QWORD PTR [rsp+0x58]
0x1413f751c: cmp    rbx,rdi
0x1413f751f: jae    0x1413f785c
0x1413f7525: mov    r8,QWORD PTR [rsp+0x90]
0x1413f752d: mov    rax,QWORD PTR [rsp+0x68]
0x1413f7532: mov    BYTE PTR [rsp+0x50],0x0
0x1413f7537: mov    rsi,QWORD PTR [r8+0x80]
0x1413f753e: mov    rbp,QWORD PTR [r8+0x88]
0x1413f7545: cmp    rsi,rbp
0x1413f7548: jae    0x1413f785c
0x1413f754e: mov    rdx,QWORD PTR [rsi]
0x1413f7551: mov    QWORD PTR [rsp+0xe0],rdx
0x1413f7559: mov    rbx,QWORD PTR [rdx+0x28]
0x1413f755d: mov    rdi,QWORD PTR [rdx+0x30]
0x1413f7561: cmp    rbx,rdi
0x1413f7564: je     0x1413f784e
0x1413f756a: mov    QWORD PTR [rsp+0x80],rax
0x1413f7572: mov    QWORD PTR [rsp+0xb0],rcx
0x1413f757a: jae    0x1413f784e
0x1413f7580: movsxd rcx,DWORD PTR [rbx]
0x1413f7583: mov    rax,QWORD PTR [r8+0x68]
0x1413f7587: mov    rax,QWORD PTR [rax+rcx*8]
0x1413f758b: mov    rcx,rax
0x1413f758e: mov    QWORD PTR [rsp+0x78],rax
0x1413f7593: mov    rdx,QWORD PTR [rax]
0x1413f7596: call   QWORD PTR [rdx]
0x1413f7598: cmp    ax,0x1
0x1413f759c: jne    0x1413f75c3
0x1413f759e: mov    rcx,QWORD PTR [rsp+0x78]
0x1413f75a3: cmp    DWORD PTR [rcx+0x50],0x1
0x1413f75a7: jne    0x1413f75c3
0x1413f75a9: mov    rax,QWORD PTR [rcx]
0x1413f75ac: mov    r8,QWORD PTR [rsp+0x90]
0x1413f75b4: mov    rdx,QWORD PTR [rsp+0x140]
0x1413f75bc: call   QWORD PTR [rax+0x38]
0x1413f75bf: test   al,al
0x1413f75c1: jne    0x1413f75e1
0x1413f75c3: mov    rcx,QWORD PTR [rsp+0xb0]
0x1413f75cb: add    rbx,0x4
0x1413f75cf: mov    rax,QWORD PTR [rsp+0x80]
0x1413f75d7: mov    r8,QWORD PTR [rsp+0x90]
0x1413f75df: jmp    0x1413f7561
0x1413f75e1: cmp    BYTE PTR [rsp+0x50],0x0
0x1413f75e6: mov    rdi,QWORD PTR [rsp+0xb0]
0x1413f75ee: mov    rbx,QWORD PTR [rsp+0x80]
0x1413f75f6: mov    QWORD PTR [rsp+0x58],rdi
0x1413f75fb: mov    QWORD PTR [rsp+0x68],rbx
0x1413f7600: jne    0x1413f77f5
0x1413f7606: mov    rax,QWORD PTR [rsp+0x140]
0x1413f760e: lea    rcx,[rip+0x1124b23]        # 0x14251c138
0x1413f7615: mov    edx,DWORD PTR [rax+0xc30]
0x1413f761b: lea    r8,[rax+0x1274]
0x1413f7622: call   0x140b6ad70
0x1413f7627: mov    QWORD PTR [rsp+0xd8],rax
0x1413f762f: mov    QWORD PTR [rsp+0x58],rdi
0x1413f7634: mov    QWORD PTR [rsp+0x68],rbx
0x1413f7639: test   rax,rax
0x1413f763c: je     0x1413f77f0
0x1413f7642: cmp    QWORD PTR [rbx+0x40],0x0
0x1413f7647: mov    QWORD PTR [rsp+0x58],rdi
0x1413f764c: mov    QWORD PTR [rsp+0x68],rbx
0x1413f7651: je     0x1413f77f0
0x1413f7657: call   0x140105ba0
0x1413f765c: mov    rcx,QWORD PTR [rsp+0xd8]
0x1413f7664: mov    QWORD PTR [rsp+0x78],rax
0x1413f7669: mov    ecx,DWORD PTR [rcx+0xe0]
0x1413f766f: mov    DWORD PTR [rax+0x28],ecx
0x1413f7672: mov    ecx,DWORD PTR [rdi+0xe0]
0x1413f7678: mov    DWORD PTR [rax+0x2c],ecx
0x1413f767b: mov    rcx,QWORD PTR [rsp+0x90]
0x1413f7683: mov    ecx,DWORD PTR [rcx+0x20]
0x1413f7686: mov    DWORD PTR [rax+0x30],ecx
0x1413f7689: mov    ecx,DWORD PTR [rbx+0x8]
0x1413f768c: mov    DWORD PTR [rax+0x34],ecx
0x1413f768f: mov    rcx,QWORD PTR [rsp+0x140]
0x1413f7697: call   0x1413bdf60
0x1413f769c: mov    rcx,QWORD PTR [rsp+0x78]
0x1413f76a1: test   rax,rax
0x1413f76a4: je     0x1413f76af
0x1413f76a6: mov    eax,DWORD PTR [rax+0x88]
0x1413f76ac: mov    DWORD PTR [rcx+0x38],eax
0x1413f76af: cmp    DWORD PTR [rcx+0x38],0xffffffff
0x1413f76b3: mov    QWORD PTR [rsp+0x58],rdi
0x1413f76b8: mov    QWORD PTR [rsp+0x68],rbx
0x1413f76bd: jne    0x1413f77d5
0x1413f76c3: mov    rcx,QWORD PTR [rsp+0x140]
0x1413f76cb: mov    eax,0xffff8ad0
0x1413f76d0: mov    WORD PTR [rsp+0x50],ax
0x1413f76d5: test   DWORD PTR [rcx+0x110],0x2000000
0x1413f76df: je     0x1413f7750
0x1413f76e1: mov    rax,QWORD PTR [rsp+0xb0]
0x1413f76e9: mov    rdx,QWORD PTR [rsp+0x80]
0x1413f76f1: mov    rbx,QWORD PTR [rcx+0x1d8]
0x1413f76f8: mov    rdi,QWORD PTR [rcx+0x1e0]
0x1413f76ff: mov    QWORD PTR [rsp+0x58],rax
0x1413f7704: mov    QWORD PTR [rsp+0x68],rdx
0x1413f7709: nop    DWORD PTR [rax+0x0]
0x1413f7710: cmp    rbx,rdi
0x1413f7713: jae    0x1413f777e
0x1413f7715: mov    rcx,QWORD PTR [rbx]
0x1413f7718: mov    rax,QWORD PTR [rcx]
0x1413f771b: call   QWORD PTR [rax+0x10]
0x1413f771e: cmp    eax,0xb
0x1413f7721: jne    0x1413f7731
0x1413f7723: mov    rcx,QWORD PTR [rbx]
0x1413f7726: mov    rax,QWORD PTR [rcx]
0x1413f7729: call   QWORD PTR [rax+0x18]
0x1413f772c: test   rax,rax
0x1413f772f: jne    0x1413f7737
0x1413f7731: add    rbx,0x8
0x1413f7735: jmp    0x1413f7710
0x1413f7737: lea    r9,[rsp+0x60]
0x1413f773c: mov    rcx,rax
0x1413f773f: lea    r8,[rsp+0x64]
0x1413f7744: lea    rdx,[rsp+0x50]
0x1413f7749: call   0x140ca3790
0x1413f774e: jmp    0x1413f777e
0x1413f7750: movzx  eax,WORD PTR [rcx+0xa8]
0x1413f7757: mov    WORD PTR [rsp+0x50],ax
0x1413f775c: movzx  eax,WORD PTR [rcx+0xaa]
0x1413f7763: mov    WORD PTR [rsp+0x64],ax
0x1413f7768: movzx  eax,WORD PTR [rcx+0xac]
0x1413f776f: mov    WORD PTR [rsp+0x60],ax
0x1413f7774: mov    QWORD PTR [rsp+0x58],rdi
0x1413f7779: mov    QWORD PTR [rsp+0x68],rbx
0x1413f777e: movzx  eax,WORD PTR [rsp+0x60]
0x1413f7783: lea    r8,[rsp+0x70]
0x1413f7788: movzx  r9d,WORD PTR [rsp+0x50]
0x1413f778e: lea    rdx,[rsp+0x74]
0x1413f7793: mov    WORD PTR [rsp+0x28],ax
0x1413f7798: lea    rcx,[rip+0xffc1d1]        # 0x1423f3970
0x1413f779f: movzx  eax,WORD PTR [rsp+0x64]
0x1413f77a4: mov    WORD PTR [rsp+0x20],ax
0x1413f77a9: call   0x14007f300
0x1413f77ae: movsx  r8d,WORD PTR [rsp+0x70]
0x1413f77b4: movsx  edx,WORD PTR [rsp+0x74]
0x1413f77b9: mov    rcx,QWORD PTR [rip+0x1116818]        # 0x14250dfd8
0x1413f77c0: call   0x1401be9f0
0x1413f77c5: mov    rcx,QWORD PTR [rsp+0x78]
0x1413f77ca: test   rax,rax
0x1413f77cd: je     0x1413f77d5
0x1413f77cf: mov    eax,DWORD PTR [rax+0x78]
0x1413f77d2: mov    DWORD PTR [rcx+0x3c],eax
0x1413f77d5: mov    eax,DWORD PTR [rip+0xd6ff79]        # 0x142167754
0x1413f77db: mov    DWORD PTR [rcx+0x8],eax
0x1413f77de: mov    eax,DWORD PTR [rip+0xfb2b64]        # 0x1423aa348
0x1413f77e4: mov    DWORD PTR [rcx+0xc],eax
0x1413f77e7: mov    rax,QWORD PTR [rcx]
0x1413f77ea: call   QWORD PTR [rax+0x128]
0x1413f77f0: mov    BYTE PTR [rsp+0x50],0x1
0x1413f77f5: mov    rcx,QWORD PTR [rsp+0xe0]
0x1413f77fd: xor    r9d,r9d
0x1413f7800: mov    rdx,QWORD PTR [rsp+0x140]
0x1413f7808: xor    r8d,r8d
0x1413f780b: mov    BYTE PTR [rsp+0xec],0x0
0x1413f7813: mov    rax,QWORD PTR [rsp+0xe8]
0x1413f781b: mov    r10,QWORD PTR [rcx]
0x1413f781e: mov    QWORD PTR [rsp+0x28],rax
0x1413f7823: mov    BYTE PTR [rsp+0xf4],0x0
0x1413f782b: mov    rax,QWORD PTR [rsp+0xf0]
0x1413f7833: mov    QWORD PTR [rsp+0x20],rax
0x1413f7838: call   QWORD PTR [r10+0x20]
0x1413f783c: mov    rcx,QWORD PTR [rsp+0x58]
0x1413f7841: mov    rax,QWORD PTR [rsp+0x68]
0x1413f7846: mov    r8,QWORD PTR [rsp+0x90]
0x1413f784e: add    rsi,0x8
0x1413f7852: jmp    0x1413f7545
0x1413f7857: mov    rcx,QWORD PTR [rsp+0x58]
0x1413f785c: add    r14,0x8
0x1413f7860: jmp    0x1413f73b0
0x1413f7865: mov    r12,QWORD PTR [rsp+0x98]
0x1413f786d: mov    r13,QWORD PTR [rsp+0xf8]
0x1413f7875: add    r12,0x8
0x1413f7879: jmp    0x1413f737c
0x1413f787e: mov    rbx,QWORD PTR [rsp+0xa0]
0x1413f7886: mov    rax,QWORD PTR [rsp+0xb8]
0x1413f788e: add    rbx,0x8
0x1413f7892: jmp    0x1413f7336
