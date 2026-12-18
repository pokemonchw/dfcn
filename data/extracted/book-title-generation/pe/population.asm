0x140f0fe40: sub    rsp,0x78
0x140f0fe44: mov    rax,QWORD PTR [rip+0x9b41f5]        # 0x1418c4040
0x140f0fe4b: xor    rax,rsp
0x140f0fe4e: mov    QWORD PTR [rsp+0x60],rax
0x140f0fe53: mov    r10,r8
0x140f0fe56: mov    QWORD PTR [r8+0x10],0x0
0x140f0fe5e: mov    rax,r8
0x140f0fe61: cmp    QWORD PTR [r8+0x18],0xf
0x140f0fe66: jbe    0x140f0fe6b
0x140f0fe68: mov    rax,QWORD PTR [r8]
0x140f0fe6b: mov    BYTE PTR [rax],0x0
0x140f0fe6e: xorps  xmm0,xmm0
0x140f0fe71: movups XMMWORD PTR [rsp+0x20],xmm0
0x140f0fe76: movdqa xmm1,XMMWORD PTR [rip+0x8a1072]        # 0x1417b0ef0
0x140f0fe7e: movdqu XMMWORD PTR [rsp+0x30],xmm1
0x140f0fe84: movsd  xmm0,QWORD PTR [rip+0x85241c]        # 0x1417622a8 ; the Creatures
0x140f0fe8c: movsd  QWORD PTR [rsp+0x20],xmm0
0x140f0fe92: mov    eax,DWORD PTR [rip+0x852418]        # 0x1417622b0 ; tures
0x140f0fe98: mov    DWORD PTR [rsp+0x28],eax
0x140f0fe9c: movzx  eax,BYTE PTR [rip+0x852411]        # 0x1417622b4 ; s
0x140f0fea3: mov    BYTE PTR [rsp+0x2c],al
0x140f0fea7: mov    BYTE PTR [rsp+0x2d],0x0
0x140f0feac: xorps  xmm0,xmm0
0x140f0feaf: movups XMMWORD PTR [rsp+0x40],xmm0
0x140f0feb4: movdqa xmm1,XMMWORD PTR [rip+0x8a0ff4]        # 0x1417b0eb0
0x140f0febc: movdqu XMMWORD PTR [rsp+0x50],xmm1
0x140f0fec2: movsd  xmm0,QWORD PTR [rip+0x73ca26]        # 0x14164c8f0 ; Creatures
0x140f0feca: movsd  QWORD PTR [rsp+0x40],xmm0
0x140f0fed0: movzx  eax,BYTE PTR [rip+0x73ca21]        # 0x14164c8f8 ; s
0x140f0fed7: mov    BYTE PTR [rsp+0x48],al
0x140f0fedb: mov    BYTE PTR [rsp+0x49],0x0
0x140f0fee0: lea    r9,[rsp+0x40]
0x140f0fee5: lea    r8,[rsp+0x20]
0x140f0feea: mov    rcx,r10
0x140f0feed: call   0x140effbf0
0x140f0fef2: nop
0x140f0fef3: mov    rdx,QWORD PTR [rsp+0x58]
0x140f0fef8: cmp    rdx,0xf
0x140f0fefc: jbe    0x140f0ff34
0x140f0fefe: inc    rdx
0x140f0ff01: mov    rcx,QWORD PTR [rsp+0x40]
0x140f0ff06: mov    rax,rcx
0x140f0ff09: cmp    rdx,0x1000
0x140f0ff10: jb     0x140f0ff2e
0x140f0ff12: add    rdx,0x27
0x140f0ff16: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0ff1a: sub    rax,rcx
0x140f0ff1d: add    rax,0xfffffffffffffff8
0x140f0ff21: cmp    rax,0x1f
0x140f0ff25: jbe    0x140f0ff2e
0x140f0ff27: call   QWORD PTR [rip+0x6f5c0b]        # 0x141605b38
0x140f0ff2d: int3
0x140f0ff2e: call   0x1415575f0
0x140f0ff33: nop
0x140f0ff34: mov    rdx,QWORD PTR [rsp+0x38]
0x140f0ff39: cmp    rdx,0xf
0x140f0ff3d: jbe    0x140f0ff74
0x140f0ff3f: inc    rdx
0x140f0ff42: mov    rcx,QWORD PTR [rsp+0x20]
0x140f0ff47: mov    rax,rcx
0x140f0ff4a: cmp    rdx,0x1000
0x140f0ff51: jb     0x140f0ff6f
0x140f0ff53: add    rdx,0x27
0x140f0ff57: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0ff5b: sub    rax,rcx
0x140f0ff5e: add    rax,0xfffffffffffffff8
0x140f0ff62: cmp    rax,0x1f
0x140f0ff66: jbe    0x140f0ff6f
0x140f0ff68: call   QWORD PTR [rip+0x6f5bca]        # 0x141605b38
0x140f0ff6e: int3
0x140f0ff6f: call   0x1415575f0
0x140f0ff74: mov    rcx,QWORD PTR [rsp+0x60]
0x140f0ff79: xor    rcx,rsp
0x140f0ff7c: call   0x1415575d0
0x140f0ff81: add    rsp,0x78
0x140f0ff85: ret
