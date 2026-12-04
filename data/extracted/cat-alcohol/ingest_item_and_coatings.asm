0x1413f6f80: mov    QWORD PTR [rsp+0x8],rbx
0x1413f6f85: mov    QWORD PTR [rsp+0x10],rbp
0x1413f6f8a: mov    QWORD PTR [rsp+0x18],rsi
0x1413f6f8f: push   rdi
0x1413f6f90: sub    rsp,0x20
0x1413f6f94: mov    rax,QWORD PTR [rdx]
0x1413f6f97: mov    rsi,rcx
0x1413f6f9a: mov    rcx,rdx
0x1413f6f9d: mov    ebp,r8d
0x1413f6fa0: mov    rbx,rdx
0x1413f6fa3: call   QWORD PTR [rax+0x38]
0x1413f6fa6: mov    r9,QWORD PTR [rbx]
0x1413f6fa9: mov    rcx,rbx
0x1413f6fac: movzx  edi,ax
0x1413f6faf: call   QWORD PTR [r9+0x40]
0x1413f6fb3: cmp    di,0xffff
0x1413f6fb7: je     0x1413f6fcb
0x1413f6fb9: movsx  r8d,ax
0x1413f6fbd: mov    r9d,ebp
0x1413f6fc0: movzx  edx,di
0x1413f6fc3: mov    rcx,rsi
0x1413f6fc6: call   0x1413f7030
0x1413f6fcb: mov    rax,QWORD PTR [rbx]
0x1413f6fce: mov    rcx,rbx
0x1413f6fd1: call   QWORD PTR [rax+0x448]
0x1413f6fd7: test   al,al
0x1413f6fd9: je     0x1413f7010
0x1413f6fdb: mov    rdi,QWORD PTR [rbx+0x98]
0x1413f6fe2: test   rdi,rdi
0x1413f6fe5: je     0x1413f7010
0x1413f6fe7: mov    rbx,QWORD PTR [rdi]
0x1413f6fea: mov    rdi,QWORD PTR [rdi+0x8]
0x1413f6fee: xchg   ax,ax
0x1413f6ff0: cmp    rbx,rdi
0x1413f6ff3: jae    0x1413f7010
0x1413f6ff5: mov    rdx,QWORD PTR [rbx]
0x1413f6ff8: xor    r9d,r9d
0x1413f6ffb: mov    rcx,rsi
0x1413f6ffe: mov    r8d,DWORD PTR [rdx+0x4]
0x1413f7002: movzx  edx,WORD PTR [rdx]
0x1413f7005: call   0x1413f7030
0x1413f700a: add    rbx,0x8
0x1413f700e: jmp    0x1413f6ff0
0x1413f7010: mov    rbx,QWORD PTR [rsp+0x30]
0x1413f7015: mov    rbp,QWORD PTR [rsp+0x38]
0x1413f701a: mov    rsi,QWORD PTR [rsp+0x40]
0x1413f701f: add    rsp,0x20
0x1413f7023: pop    rdi
0x1413f7024: ret
