0x140d47ce0: mov    r10,r8
0x140d47ce3: test   edx,edx
0x140d47ce5: js     0x140d47dab
0x140d47ceb: mov    rax,QWORD PTR [rip+0x17ce8e6]        # 0x1425165d8
0x140d47cf2: mov    r9,QWORD PTR [rip+0x17ce8d7]        # 0x1425165d0
0x140d47cf9: sub    rax,r9
0x140d47cfc: movsxd rdx,edx
0x140d47cff: sar    rax,0x3
0x140d47d03: cmp    rdx,rax
0x140d47d06: jae    0x140d47dab
0x140d47d0c: movsxd rax,DWORD PTR [rsp+0x28]
0x140d47d11: cmp    eax,0x8
0x140d47d14: ja     0x140d47dab
0x140d47d1a: lea    r8,[rip+0xffffffffff2b82df]        # 0x140000000
0x140d47d21: mov    ecx,DWORD PTR [r8+rax*4+0xd47dac]
0x140d47d29: add    rcx,r8
0x140d47d2c: jmp    rcx
0x140d47d2e: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d32: add    rdx,0x20
0x140d47d36: jmp    0x140d47d95
0x140d47d38: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d3c: add    rdx,0x40
0x140d47d40: jmp    0x140d47d95
0x140d47d42: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d46: sub    rdx,0xffffffffffffff80
0x140d47d4a: jmp    0x140d47d95
0x140d47d4c: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d50: add    rdx,0x60
0x140d47d54: jmp    0x140d47d95
0x140d47d56: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d5a: add    rdx,0xa0
0x140d47d61: jmp    0x140d47d95
0x140d47d63: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d67: add    rdx,0xc0
0x140d47d6e: jmp    0x140d47d95
0x140d47d70: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d74: add    rdx,0xe0
0x140d47d7b: jmp    0x140d47d95
0x140d47d7d: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d81: add    rdx,0x100
0x140d47d88: jmp    0x140d47d95
0x140d47d8a: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d47d8e: add    rdx,0x120
0x140d47d95: cmp    QWORD PTR [rdx+0x18],0xf
0x140d47d9a: mov    r8,QWORD PTR [rdx+0x10]
0x140d47d9e: jbe    0x140d47da3
0x140d47da0: mov    rdx,QWORD PTR [rdx]
0x140d47da3: mov    rcx,r10
0x140d47da6: jmp    0x140070fd0
0x140d47dab: ret
