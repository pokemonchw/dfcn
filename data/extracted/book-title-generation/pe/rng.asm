0x140ed1c30: rex push rbx
0x140ed1c32: sub    rsp,0x10
0x140ed1c36: movsx  rax,WORD PTR [rip+0x12a17aa]        # 0x1421733e8
0x140ed1c3e: lea    rcx,[rip+0x14be1bb]        # 0x14238fe00
0x140ed1c45: imul   r10,rax,0x9c0
0x140ed1c4c: add    r10,rcx
0x140ed1c4f: lea    rcx,[rip+0x12a1342]        # 0x142172f98
0x140ed1c56: mov    r11d,DWORD PTR [rcx+rax*4]
0x140ed1c5a: lea    rbx,[rcx+rax*4]
0x140ed1c5e: cmp    r11d,0x9c0
0x140ed1c65: jne    0x140ed1e00
0x140ed1c6b: xor    r11d,r11d
0x140ed1c6e: cmp    DWORD PTR [rip+0x9f239b],0x2        # 0x1418c4010
0x140ed1c75: jl     0x140ed1d44
0x140ed1c7b: movdqa xmm3,XMMWORD PTR [rip+0x8e01ed]        # 0x1417b1e70
0x140ed1c83: lea    rax,[r10+0x634]
0x140ed1c8a: movdqa xmm4,XMMWORD PTR [rip+0x8e020e]        # 0x1417b1ea0
0x140ed1c92: mov    ecx,0x1c
0x140ed1c97: movdqa xmm5,XMMWORD PTR [rip+0x8e0231]        # 0x1417b1ed0
0x140ed1c9f: movaps XMMWORD PTR [rsp],xmm6
0x140ed1ca3: movdqa xmm6,XMMWORD PTR [rip+0x8df755]        # 0x1417b1400
0x140ed1cab: nop    DWORD PTR [rax+rax*1+0x0]
0x140ed1cb0: movdqu xmm2,XMMWORD PTR [rax-0x630]
0x140ed1cb8: movdqu xmm0,XMMWORD PTR [rax-0x634]
0x140ed1cc0: lea    rax,[rax+0x20]
0x140ed1cc4: andps  xmm2,xmm3
0x140ed1cc7: movdqa xmm1,xmm6
0x140ed1ccb: andps  xmm0,xmm4
0x140ed1cce: orps   xmm2,xmm0
0x140ed1cd1: andps  xmm1,xmm2
0x140ed1cd4: psrld  xmm2,0x1
0x140ed1cd9: movdqu xmm0,XMMWORD PTR [rax-0x20]
0x140ed1cde: pmulld xmm1,xmm5
0x140ed1ce3: xorps  xmm1,xmm0
0x140ed1ce6: xorps  xmm1,xmm2
0x140ed1ce9: movdqu XMMWORD PTR [rax-0x654],xmm1
0x140ed1cf1: movdqa xmm1,xmm6
0x140ed1cf5: movdqu xmm2,XMMWORD PTR [rax-0x640]
0x140ed1cfd: movdqu xmm0,XMMWORD PTR [rax-0x644]
0x140ed1d05: andps  xmm2,xmm3
0x140ed1d08: andps  xmm0,xmm4
0x140ed1d0b: orps   xmm2,xmm0
0x140ed1d0e: andps  xmm1,xmm2
0x140ed1d11: psrld  xmm2,0x1
0x140ed1d16: movdqu xmm0,XMMWORD PTR [rax-0x10]
0x140ed1d1b: pmulld xmm1,xmm5
0x140ed1d20: xorps  xmm1,xmm0
0x140ed1d23: xorps  xmm1,xmm2
0x140ed1d26: movdqu XMMWORD PTR [rax-0x644],xmm1
0x140ed1d2e: sub    rcx,0x1
0x140ed1d32: jne    0x140ed1cb0
0x140ed1d38: movaps xmm6,XMMWORD PTR [rsp]
0x140ed1d3c: mov    r9d,0xe0
0x140ed1d42: jmp    0x140ed1d47
0x140ed1d44: mov    r9,r11
0x140ed1d47: mov    eax,0xe3
0x140ed1d4c: nop    DWORD PTR [rax+0x0]
0x140ed1d50: mov    r8d,DWORD PTR [r10+r9*4]
0x140ed1d54: xor    r8d,DWORD PTR [r10+r9*4+0x4]
0x140ed1d59: btr    r8d,0x1f
0x140ed1d5e: xor    r8d,DWORD PTR [r10+r9*4]
0x140ed1d62: mov    ecx,r8d
0x140ed1d65: shr    r8d,1
0x140ed1d68: and    ecx,0x1
0x140ed1d6b: imul   edx,ecx,0x9908b0df
0x140ed1d71: xor    edx,DWORD PTR [r10+r9*4+0x634]
0x140ed1d79: xor    edx,r8d
0x140ed1d7c: mov    DWORD PTR [r10+r9*4],edx
0x140ed1d80: inc    r9
0x140ed1d83: cmp    r9,rax
0x140ed1d86: jl     0x140ed1d50
0x140ed1d88: nop    DWORD PTR [rax+rax*1+0x0]
0x140ed1d90: mov    r8d,DWORD PTR [r10+rax*4]
0x140ed1d94: xor    r8d,DWORD PTR [r10+rax*4+0x4]
0x140ed1d99: btr    r8d,0x1f
0x140ed1d9e: xor    r8d,DWORD PTR [r10+rax*4]
0x140ed1da2: mov    ecx,r8d
0x140ed1da5: shr    r8d,1
0x140ed1da8: and    ecx,0x1
0x140ed1dab: imul   edx,ecx,0x9908b0df
0x140ed1db1: xor    edx,DWORD PTR [r10+rax*4-0x38c]
0x140ed1db9: xor    edx,r8d
0x140ed1dbc: mov    DWORD PTR [r10+rax*4],edx
0x140ed1dc0: inc    rax
0x140ed1dc3: cmp    rax,0x26f
0x140ed1dc9: jl     0x140ed1d90
0x140ed1dcb: mov    eax,DWORD PTR [r10+0x9bc]
0x140ed1dd2: mov    r8d,eax
0x140ed1dd5: xor    r8d,DWORD PTR [r10]
0x140ed1dd8: btr    r8d,0x1f
0x140ed1ddd: xor    r8d,eax
0x140ed1de0: mov    ecx,r8d
0x140ed1de3: shr    r8d,1
0x140ed1de6: and    ecx,0x1
0x140ed1de9: imul   edx,ecx,0x9908b0df
0x140ed1def: xor    edx,DWORD PTR [r10+0x630]
0x140ed1df6: xor    edx,r8d
0x140ed1df9: mov    DWORD PTR [r10+0x9bc],edx
0x140ed1e00: movsxd rax,r11d
0x140ed1e03: lea    ecx,[r11+0x4]
0x140ed1e07: mov    DWORD PTR [rbx],ecx
0x140ed1e09: mov    eax,DWORD PTR [rax+r10*1]
0x140ed1e0d: add    rsp,0x10
0x140ed1e11: pop    rbx
0x140ed1e12: ret
