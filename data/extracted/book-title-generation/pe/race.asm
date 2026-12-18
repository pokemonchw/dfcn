0x140ac03a0: mov    QWORD PTR [rsp+0x10],rsi
0x140ac03a5: push   rdi
0x140ac03a6: sub    rsp,0x20
0x140ac03aa: mov    QWORD PTR [rdx+0x10],0x0
0x140ac03b2: mov    rdi,rdx
0x140ac03b5: cmp    QWORD PTR [rdx+0x18],0xf
0x140ac03ba: mov    rax,rdx
0x140ac03bd: movsx  rsi,cx
0x140ac03c1: jbe    0x140ac03c6
0x140ac03c3: mov    rax,QWORD PTR [rdx]
0x140ac03c6: mov    BYTE PTR [rax],0x0
0x140ac03c9: mov    rcx,QWORD PTR [rip+0x1a554f8]        # 0x1425158c8
0x140ac03d0: mov    QWORD PTR [rsp+0x30],rbx
0x140ac03d5: cmp    r9w,0xffff
0x140ac03da: je     0x140ac0539
0x140ac03e0: test   r8b,r8b
0x140ac03e3: je     0x140ac047a
0x140ac03e9: test   si,si
0x140ac03ec: js     0x140ac0472
0x140ac03f2: mov    rax,QWORD PTR [rip+0x1a554d7]        # 0x1425158d0
0x140ac03f9: mov    rbx,rsi
0x140ac03fc: sub    rax,rcx
0x140ac03ff: sar    rax,0x3
0x140ac0403: cmp    rsi,rax
0x140ac0406: jae    0x140ac0472
0x140ac0408: test   r9w,r9w
0x140ac040c: js     0x140ac0541
0x140ac0412: mov    rax,QWORD PTR [rcx+rsi*8]
0x140ac0416: movsx  r8,r9w
0x140ac041a: mov    rdx,QWORD PTR [rax+0x178]
0x140ac0421: mov    rax,QWORD PTR [rax+0x180]
0x140ac0428: sub    rax,rdx
0x140ac042b: sar    rax,0x3
0x140ac042f: cmp    r8,rax
0x140ac0432: jae    0x140ac0541
0x140ac0438: mov    rdx,QWORD PTR [rdx+r8*8]
0x140ac043c: add    rdx,0x40
0x140ac0440: cmp    rdi,rdx
0x140ac0443: je     0x140ac0462
0x140ac0445: cmp    QWORD PTR [rdx+0x18],0xf
0x140ac044a: mov    r8,QWORD PTR [rdx+0x10]
0x140ac044e: jbe    0x140ac0453
0x140ac0450: mov    rdx,QWORD PTR [rdx]
0x140ac0453: mov    rcx,rdi
0x140ac0456: call   0x140070e90
0x140ac045b: mov    rcx,QWORD PTR [rip+0x1a55466]        # 0x1425158c8
0x140ac0462: cmp    QWORD PTR [rdi+0x10],0x0
0x140ac0467: ja     0x140ac0529
0x140ac046d: jmp    0x140ac0541
0x140ac0472: mov    rbx,rsi
0x140ac0475: jmp    0x140ac0541
0x140ac047a: test   si,si
0x140ac047d: js     0x140ac04eb
0x140ac047f: mov    rax,QWORD PTR [rip+0x1a5544a]        # 0x1425158d0
0x140ac0486: sub    rax,rcx
0x140ac0489: sar    rax,0x3
0x140ac048d: cmp    rsi,rax
0x140ac0490: jae    0x140ac04eb
0x140ac0492: test   r9w,r9w
0x140ac0496: js     0x140ac04eb
0x140ac0498: mov    rax,QWORD PTR [rcx+rsi*8]
0x140ac049c: movsx  r8,r9w
0x140ac04a0: mov    rdx,QWORD PTR [rax+0x178]
0x140ac04a7: mov    rax,QWORD PTR [rax+0x180]
0x140ac04ae: sub    rax,rdx
0x140ac04b1: sar    rax,0x3
0x140ac04b5: cmp    r8,rax
0x140ac04b8: jae    0x140ac04eb
0x140ac04ba: mov    rdx,QWORD PTR [rdx+r8*8]
0x140ac04be: add    rdx,0x20
0x140ac04c2: cmp    rdi,rdx
0x140ac04c5: je     0x140ac04e4
0x140ac04c7: cmp    QWORD PTR [rdx+0x18],0xf
0x140ac04cc: mov    r8,QWORD PTR [rdx+0x10]
0x140ac04d0: jbe    0x140ac04d5
0x140ac04d2: mov    rdx,QWORD PTR [rdx]
0x140ac04d5: mov    rcx,rdi
0x140ac04d8: call   0x140070e90
0x140ac04dd: mov    rcx,QWORD PTR [rip+0x1a553e4]        # 0x1425158c8
0x140ac04e4: cmp    QWORD PTR [rdi+0x10],0x0
0x140ac04e9: ja     0x140ac0529
0x140ac04eb: mov    rbx,rsi
0x140ac04ee: test   si,si
0x140ac04f1: js     0x140ac0529
0x140ac04f3: mov    rax,QWORD PTR [rip+0x1a553d6]        # 0x1425158d0
0x140ac04fa: sub    rax,rcx
0x140ac04fd: sar    rax,0x3
0x140ac0501: cmp    rbx,rax
0x140ac0504: jae    0x140ac0529
0x140ac0506: mov    rdx,QWORD PTR [rcx+rbx*8]
0x140ac050a: add    rdx,0x20
0x140ac050e: cmp    rdi,rdx
0x140ac0511: je     0x140ac0529
0x140ac0513: cmp    QWORD PTR [rdx+0x18],0xf
0x140ac0518: mov    r8,QWORD PTR [rdx+0x10]
0x140ac051c: jbe    0x140ac0521
0x140ac051e: mov    rdx,QWORD PTR [rdx]
0x140ac0521: mov    rcx,rdi
0x140ac0524: call   0x140070e90
0x140ac0529: mov    rbx,QWORD PTR [rsp+0x30]
0x140ac052e: mov    rsi,QWORD PTR [rsp+0x38]
0x140ac0533: add    rsp,0x20
0x140ac0537: pop    rdi
0x140ac0538: ret
0x140ac0539: mov    rbx,rsi
0x140ac053c: test   r8b,r8b
0x140ac053f: je     0x140ac04ee
0x140ac0541: test   si,si
0x140ac0544: js     0x140ac0529
0x140ac0546: mov    rax,QWORD PTR [rip+0x1a55383]        # 0x1425158d0
0x140ac054d: sub    rax,rcx
0x140ac0550: sar    rax,0x3
0x140ac0554: cmp    rbx,rax
0x140ac0557: jae    0x140ac0529
0x140ac0559: mov    rdx,QWORD PTR [rcx+rbx*8]
0x140ac055d: add    rdx,0x40
0x140ac0561: jmp    0x140ac050e
