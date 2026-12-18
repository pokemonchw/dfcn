0x14133b520: test   edx,edx
0x14133b522: js     0x14133b5da
0x14133b528: push   rsi
0x14133b529: sub    rsp,0x20
0x14133b52d: mov    rax,QWORD PTR [rcx+0x8]
0x14133b531: mov    rsi,r8
0x14133b534: mov    QWORD PTR [rsp+0x38],rdi
0x14133b539: mov    rdi,QWORD PTR [rcx]
0x14133b53c: sub    rax,rdi
0x14133b53f: movsxd r8,edx
0x14133b542: sar    rax,0x3
0x14133b546: cmp    r8,rax
0x14133b549: jae    0x14133b5d0
0x14133b54f: mov    rdi,QWORD PTR [rdi+r8*8]
0x14133b553: mov    QWORD PTR [rsp+0x30],rbx
0x14133b558: mov    rbx,QWORD PTR [rdi+0x30]
0x14133b55c: sub    rbx,QWORD PTR [rdi+0x28]
0x14133b560: sar    rbx,0x3
0x14133b564: cmp    ebx,0x1
0x14133b567: ja     0x14133b56d
0x14133b569: xor    eax,eax
0x14133b56b: jmp    0x14133b5a5
0x14133b56d: call   0x140ed1c30
0x14133b572: mov    r8d,eax
0x14133b575: mov    eax,0x3
0x14133b57a: mul    r8d
0x14133b57d: mov    eax,r8d
0x14133b580: sub    eax,edx
0x14133b582: shr    eax,1
0x14133b584: add    eax,edx
0x14133b586: xor    edx,edx
0x14133b588: shr    eax,0x1e
0x14133b58b: imul   eax,eax,0x7fffffff
0x14133b591: sub    r8d,eax
0x14133b594: mov    eax,0x7fffffff
0x14133b599: div    ebx
0x14133b59b: xor    edx,edx
0x14133b59d: lea    ecx,[rax+0x1]
0x14133b5a0: mov    eax,r8d
0x14133b5a3: div    ecx
0x14133b5a5: mov    rbx,QWORD PTR [rsp+0x30]
0x14133b5aa: movsxd rcx,eax
0x14133b5ad: mov    rax,QWORD PTR [rdi+0x28]
0x14133b5b1: mov    rdx,QWORD PTR [rax+rcx*8]
0x14133b5b5: cmp    rsi,rdx
0x14133b5b8: je     0x14133b5d0
0x14133b5ba: cmp    QWORD PTR [rdx+0x18],0xf
0x14133b5bf: mov    r8,QWORD PTR [rdx+0x10]
0x14133b5c3: jbe    0x14133b5c8
0x14133b5c5: mov    rdx,QWORD PTR [rdx]
0x14133b5c8: mov    rcx,rsi
0x14133b5cb: call   0x140070e90
0x14133b5d0: mov    rdi,QWORD PTR [rsp+0x38]
0x14133b5d5: add    rsp,0x20
0x14133b5d9: pop    rsi
0x14133b5da: ret
