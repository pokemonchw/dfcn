0x14054b0b0: mov    rax,rsp
0x14054b0b3: push   rsi
0x14054b0b4: push   rdi
0x14054b0b5: push   r14
0x14054b0b7: push   r15
0x14054b0b9: sub    rsp,0x48
0x14054b0bd: mov    r15,QWORD PTR [rcx+0x10]
0x14054b0c1: mov    r14,r9
0x14054b0c4: mov    rsi,r8
0x14054b0c7: mov    rdi,rcx
0x14054b0ca: cmp    r15,rdx
0x14054b0cd: jb     0x14054b246
0x14054b0d3: mov    QWORD PTR [rax+0x18],rbp
0x14054b0d7: mov    rbp,QWORD PTR [rsp+0x90]
0x14054b0df: mov    QWORD PTR [rax+0x20],r12
0x14054b0e3: mov    r12,r15
0x14054b0e6: sub    r12,rdx
0x14054b0e9: cmp    r12,r8
0x14054b0ec: cmovb  rsi,r12
0x14054b0f0: cmp    rsi,rbp
0x14054b0f3: jne    0x14054b119
0x14054b0f5: cmp    QWORD PTR [rcx+0x18],0xf
0x14054b0fa: mov    rax,rcx
0x14054b0fd: jbe    0x14054b102
0x14054b0ff: mov    rax,QWORD PTR [rcx]
0x14054b102: lea    rcx,[rax+rdx*1]
0x14054b106: mov    r8,rbp
0x14054b109: mov    rdx,r14
0x14054b10c: call   0x141558d8a
0x14054b111: mov    rax,rdi
0x14054b114: jmp    0x14054b22b
0x14054b119: sub    r12,rsi
0x14054b11c: mov    QWORD PTR [rsp+0x78],rbx
0x14054b121: cmp    rbp,rsi
0x14054b124: jae    0x14054b169
0x14054b126: cmp    QWORD PTR [rcx+0x18],0xf
0x14054b12b: mov    rax,rdi
0x14054b12e: jbe    0x14054b133
0x14054b130: mov    rax,QWORD PTR [rcx]
0x14054b133: lea    rbx,[rax+rdx*1]
0x14054b137: mov    r8,rbp
0x14054b13a: mov    rcx,rbx
0x14054b13d: mov    rdx,r14
0x14054b140: call   0x141558d8a
0x14054b145: lea    rdx,[rbx+rsi*1]
0x14054b149: lea    rcx,[rbx+rbp*1]
0x14054b14d: lea    r8,[r12+0x1]
0x14054b152: call   0x141558d8a
0x14054b157: sub    r15,rsi
0x14054b15a: mov    rax,rdi
0x14054b15d: add    r15,rbp
0x14054b160: mov    QWORD PTR [rdi+0x10],r15
0x14054b164: jmp    0x14054b226
0x14054b169: mov    r8,QWORD PTR [rcx+0x18]
0x14054b16d: mov    QWORD PTR [rsp+0x40],r13
0x14054b172: mov    rax,r8
0x14054b175: mov    r13,rbp
0x14054b178: sub    rax,r15
0x14054b17b: sub    r13,rsi
0x14054b17e: cmp    r13,rax
0x14054b181: ja     0x14054b207
0x14054b187: lea    rax,[r15+r13*1]
0x14054b18b: mov    QWORD PTR [rcx+0x10],rax
0x14054b18f: cmp    r8,0xf
0x14054b193: jbe    0x14054b198
0x14054b195: mov    rcx,QWORD PTR [rcx]
0x14054b198: lea    r8,[rcx+rdx*1]
0x14054b19c: lea    rax,[r9+rbp*1]
0x14054b1a0: mov    QWORD PTR [rsp+0x70],r8
0x14054b1a5: lea    rdx,[r8+rsi*1]
0x14054b1a9: cmp    rax,r8
0x14054b1ac: jbe    0x14054b1c8
0x14054b1ae: lea    rax,[rcx+r15*1]
0x14054b1b2: cmp    r14,rax
0x14054b1b5: ja     0x14054b1c8
0x14054b1b7: cmp    rdx,r14
0x14054b1ba: ja     0x14054b1c0
0x14054b1bc: xor    ebx,ebx
0x14054b1be: jmp    0x14054b1cb
0x14054b1c0: mov    rbx,rdx
0x14054b1c3: sub    rbx,r14
0x14054b1c6: jmp    0x14054b1cb
0x14054b1c8: mov    rbx,rbp
0x14054b1cb: lea    rcx,[rdx+r13*1]
0x14054b1cf: lea    r8,[r12+0x1]
0x14054b1d4: call   0x141558d8a
0x14054b1d9: mov    rsi,QWORD PTR [rsp+0x70]
0x14054b1de: mov    r8,rbx
0x14054b1e1: mov    rcx,rsi
0x14054b1e4: mov    rdx,r14
0x14054b1e7: call   0x141558d8a
0x14054b1ec: sub    rbp,rbx
0x14054b1ef: lea    rdx,[rbx+r13*1]
0x14054b1f3: add    rdx,r14
0x14054b1f6: lea    rcx,[rbx+rsi*1]
0x14054b1fa: mov    r8,rbp
0x14054b1fd: call   0x141558a6e
0x14054b202: mov    rax,rdi
0x14054b205: jmp    0x14054b221
0x14054b207: mov    QWORD PTR [rsp+0x30],rbp
0x14054b20c: mov    r9,rdx
0x14054b20f: mov    QWORD PTR [rsp+0x28],r14
0x14054b214: mov    rdx,r13
0x14054b217: mov    QWORD PTR [rsp+0x20],rsi
0x14054b21c: call   0x14054b3b0
0x14054b221: mov    r13,QWORD PTR [rsp+0x40]
0x14054b226: mov    rbx,QWORD PTR [rsp+0x78]
0x14054b22b: mov    rbp,QWORD PTR [rsp+0x80]
0x14054b233: mov    r12,QWORD PTR [rsp+0x88]
0x14054b23b: add    rsp,0x48
0x14054b23f: pop    r15
0x14054b241: pop    r14
0x14054b243: pop    rdi
0x14054b244: pop    rsi
0x14054b245: ret
0x14054b246: call   0x1400712c0
0x14054b24b: int3
