0x140549030: xor    r10d,r10d
0x140549033: cmp    QWORD PTR [rcx+0x10],r10
0x140549037: jbe    0x140549182
0x14054903d: mov    r8d,r10d
0x140549040: lea    r11,[rip+0xffffffffffab6fb9]        # 0x140000000
0x140549047: nop    WORD PTR [rax+rax*1+0x0]
0x140549050: mov    rax,QWORD PTR [rcx+0x18]
0x140549054: mov    rdx,rcx
0x140549057: cmp    rax,0xf
0x14054905b: jbe    0x140549060
0x14054905d: mov    rdx,QWORD PTR [rcx]
0x140549060: cmp    BYTE PTR [r8+rdx*1],0x41
0x140549065: jl     0x14054909d
0x140549067: mov    rdx,rcx
0x14054906a: cmp    rax,0xf
0x14054906e: jbe    0x140549073
0x140549070: mov    rdx,QWORD PTR [rcx]
0x140549073: cmp    BYTE PTR [r8+rdx*1],0x5a
0x140549078: jg     0x14054909d
0x14054907a: mov    rdx,rcx
0x14054907d: cmp    rax,0xf
0x140549081: jbe    0x140549086
0x140549083: mov    rdx,QWORD PTR [rcx]
0x140549086: add    BYTE PTR [r8+rdx*1],0xbf
0x14054908b: mov    rax,rcx
0x14054908e: cmp    QWORD PTR [rcx+0x18],0xf
0x140549093: jbe    0x140549098
0x140549095: mov    rax,QWORD PTR [rcx]
0x140549098: add    BYTE PTR [r8+rax*1],0x61
0x14054909d: mov    r9,QWORD PTR [rcx+0x18]
0x1405490a1: mov    rax,rcx
0x1405490a4: cmp    r9,0xf
0x1405490a8: jbe    0x1405490ad
0x1405490aa: mov    rax,QWORD PTR [rcx]
0x1405490ad: movsx  eax,BYTE PTR [r8+rax*1]
0x1405490b2: sub    eax,0xffffff80
0x1405490b5: cmp    eax,0x25
0x1405490b8: ja     0x14054916f
0x1405490be: cdqe
0x1405490c0: movzx  eax,BYTE PTR [r11+rax*1+0x5491a8]
0x1405490c9: mov    edx,DWORD PTR [r11+rax*4+0x549184]
0x1405490d1: add    rdx,r11
0x1405490d4: jmp    rdx
0x1405490d6: mov    rax,rcx
0x1405490d9: cmp    r9,0xf
0x1405490dd: jbe    0x1405490e2
0x1405490df: mov    rax,QWORD PTR [rcx]
0x1405490e2: mov    BYTE PTR [r8+rax*1],0x81
0x1405490e7: jmp    0x14054916f
0x1405490ec: mov    rax,rcx
0x1405490ef: cmp    r9,0xf
0x1405490f3: jbe    0x1405490f8
0x1405490f5: mov    rax,QWORD PTR [rcx]
0x1405490f8: mov    BYTE PTR [rax+r8*1],0xa4
0x1405490fd: jmp    0x14054916f
0x1405490ff: mov    rax,rcx
0x140549102: cmp    r9,0xf
0x140549106: jbe    0x14054910b
0x140549108: mov    rax,QWORD PTR [rcx]
0x14054910b: mov    BYTE PTR [rax+r8*1],0x84
0x140549110: jmp    0x14054916f
0x140549112: mov    rax,rcx
0x140549115: cmp    r9,0xf
0x140549119: jbe    0x14054911e
0x14054911b: mov    rax,QWORD PTR [rcx]
0x14054911e: mov    BYTE PTR [rax+r8*1],0x86
0x140549123: jmp    0x14054916f
0x140549125: mov    rax,rcx
0x140549128: cmp    r9,0xf
0x14054912c: jbe    0x140549131
0x14054912e: mov    rax,QWORD PTR [rcx]
0x140549131: mov    BYTE PTR [rax+r8*1],0x82
0x140549136: jmp    0x14054916f
0x140549138: mov    rax,rcx
0x14054913b: cmp    r9,0xf
0x14054913f: jbe    0x140549144
0x140549141: mov    rax,QWORD PTR [rcx]
0x140549144: mov    BYTE PTR [rax+r8*1],0x94
0x140549149: jmp    0x14054916f
0x14054914b: mov    rax,rcx
0x14054914e: cmp    r9,0xf
0x140549152: jbe    0x140549157
0x140549154: mov    rax,QWORD PTR [rcx]
0x140549157: mov    BYTE PTR [rax+r8*1],0x87
0x14054915c: jmp    0x14054916f
0x14054915e: mov    rax,rcx
0x140549161: cmp    r9,0xf
0x140549165: jbe    0x14054916a
0x140549167: mov    rax,QWORD PTR [rcx]
0x14054916a: mov    BYTE PTR [rax+r8*1],0x91
0x14054916f: inc    r10d
0x140549172: inc    r8
0x140549175: movsxd rax,r10d
0x140549178: cmp    rax,QWORD PTR [rcx+0x10]
0x14054917c: jb     0x140549050
0x140549182: ret
0x140549183: nop
