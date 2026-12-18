0x140ae71f0: movsx  eax,cx
0x140ae71f3: add    eax,0xffffffe9
0x140ae71f6: cmp    eax,0x41
0x140ae71f9: ja     0x140ae721b
0x140ae71fb: lea    rdx,[rip+0xffffffffff518dfe]        # 0x140000000
0x140ae7202: cdqe
0x140ae7204: movzx  eax,BYTE PTR [rdx+rax*1+0xae7228]
0x140ae720c: mov    ecx,DWORD PTR [rdx+rax*4+0xae7220]
0x140ae7213: add    rcx,rdx
0x140ae7216: jmp    rcx
0x140ae7218: xor    al,al
0x140ae721a: ret
0x140ae721b: mov    al,0x1
0x140ae721d: ret
0x140ae721e: xchg   ax,ax
