0x140abff40: rex push rdi
0x140abff42: sub    rsp,0x20
0x140abff46: mov    QWORD PTR [rdx+0x10],0x0
0x140abff4e: mov    rdi,rdx
0x140abff51: cmp    QWORD PTR [rdx+0x18],0xf
0x140abff56: mov    rax,rdx
0x140abff59: movsx  r10,r8w
0x140abff5d: jbe    0x140abff62
0x140abff5f: mov    rax,QWORD PTR [rdx]
0x140abff62: mov    BYTE PTR [rax],0x0
0x140abff65: mov    r8,QWORD PTR [rip+0x1a55964]        # 0x1425158d0
0x140abff6c: mov    r9,QWORD PTR [rip+0x1a55955]        # 0x1425158c8
0x140abff73: mov    QWORD PTR [rsp+0x30],rbx
0x140abff78: movsx  rbx,cx
0x140abff7c: cmp    r10w,0xffff
0x140abff81: je     0x140abfff9
0x140abff83: test   cx,cx
0x140abff86: js     0x140ac002d
0x140abff8c: mov    rax,r8
0x140abff8f: sub    rax,r9
0x140abff92: sar    rax,0x3
0x140abff96: cmp    rbx,rax
0x140abff99: jae    0x140abfff9
0x140abff9b: test   r10w,r10w
0x140abff9f: js     0x140abfffe
0x140abffa1: mov    rax,QWORD PTR [r9+rbx*8]
0x140abffa5: mov    rdx,QWORD PTR [rax+0x178]
0x140abffac: mov    rax,QWORD PTR [rax+0x180]
0x140abffb3: sub    rax,rdx
0x140abffb6: sar    rax,0x3
0x140abffba: cmp    r10,rax
0x140abffbd: jae    0x140abfffe
0x140abffbf: mov    rdx,QWORD PTR [rdx+r10*8]
0x140abffc3: add    rdx,0x60
0x140abffc7: cmp    rdi,rdx
0x140abffca: je     0x140abfff0
0x140abffcc: cmp    QWORD PTR [rdx+0x18],0xf
0x140abffd1: mov    r8,QWORD PTR [rdx+0x10]
0x140abffd5: jbe    0x140abffda
0x140abffd7: mov    rdx,QWORD PTR [rdx]
0x140abffda: mov    rcx,rdi
0x140abffdd: call   0x140070e90
0x140abffe2: mov    r8,QWORD PTR [rip+0x1a558e7]        # 0x1425158d0
0x140abffe9: mov    r9,QWORD PTR [rip+0x1a558d8]        # 0x1425158c8
0x140abfff0: cmp    QWORD PTR [rdi+0x10],0x0
0x140abfff5: ja     0x140ac002d
0x140abfff7: jmp    0x140abfffe
0x140abfff9: test   cx,cx
0x140abfffc: js     0x140ac002d
0x140abfffe: sub    r8,r9
0x140ac0001: sar    r8,0x3
0x140ac0005: cmp    rbx,r8
0x140ac0008: jae    0x140ac002d
0x140ac000a: mov    rdx,QWORD PTR [r9+rbx*8]
0x140ac000e: add    rdx,0x60
0x140ac0012: cmp    rdi,rdx
0x140ac0015: je     0x140ac002d
0x140ac0017: cmp    QWORD PTR [rdx+0x18],0xf
0x140ac001c: mov    r8,QWORD PTR [rdx+0x10]
0x140ac0020: jbe    0x140ac0025
0x140ac0022: mov    rdx,QWORD PTR [rdx]
0x140ac0025: mov    rcx,rdi
0x140ac0028: call   0x140070e90
0x140ac002d: mov    rbx,QWORD PTR [rsp+0x30]
0x140ac0032: add    rsp,0x20
0x140ac0036: pop    rdi
0x140ac0037: ret
