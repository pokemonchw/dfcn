0x1413deed0: mov    DWORD PTR [rsp+0x20],r9d
0x1413deed5: mov    DWORD PTR [rsp+0x18],r8d
0x1413deeda: mov    QWORD PTR [rsp+0x10],rdx
0x1413deedf: mov    QWORD PTR [rsp+0x8],rcx
0x1413deee4: push   rbp
0x1413deee5: push   rbx
0x1413deee6: push   rsi
0x1413deee7: push   rdi
0x1413deee8: push   r12
0x1413deeea: push   r13
0x1413deeec: push   r14
0x1413deeee: push   r15
0x1413deef0: lea    rbp,[rsp-0x7]
0x1413deef5: sub    rsp,0xc8
0x1413deefc: mov    r13,rdx
0x1413deeff: mov    r11,rcx
0x1413def02: xor    ecx,ecx
0x1413def04: mov    DWORD PTR [rsp+0x40],ecx
0x1413def08: mov    DWORD PTR [rbp-0x69],ecx
0x1413def0b: mov    r9d,0x1
0x1413def11: mov    r12d,DWORD PTR [rbp+0x77]
0x1413def15: cmp    DWORD PTR [rdx+0x108],ecx
0x1413def1b: jle    0x1413def5c
0x1413def1d: mov    r8d,DWORD PTR [rdx+0x104]
0x1413def24: mov    ecx,r8d
0x1413def27: imul   ecx,r12d
0x1413def2b: mov    eax,0x51eb851f
0x1413def30: imul   ecx
0x1413def32: mov    ecx,edx
0x1413def34: sar    ecx,0x5
0x1413def37: mov    eax,ecx
0x1413def39: shr    eax,0x1f
0x1413def3c: add    ecx,eax
0x1413def3e: mov    DWORD PTR [rsp+0x40],ecx
0x1413def42: mov    DWORD PTR [rbp-0x69],ecx
0x1413def45: jne    0x1413def5a
0x1413def47: test   r8d,r8d
0x1413def4a: jle    0x1413def5a
0x1413def4c: test   r12d,r12d
0x1413def4f: cmovg  ecx,r9d
0x1413def53: mov    DWORD PTR [rsp+0x40],ecx
0x1413def57: mov    DWORD PTR [rbp-0x69],ecx
0x1413def5a: xor    ecx,ecx
0x1413def5c: lea    rax,[r11+0xca0]
0x1413def63: mov    QWORD PTR [rbp-0x59],rax
0x1413def67: lea    r14,[r13+0x10c]
0x1413def6e: mov    esi,DWORD PTR [r14]
0x1413def71: mov    rdi,QWORD PTR [rax+0x8]
0x1413def75: mov    rbx,QWORD PTR [rax]
0x1413def78: mov    r10,rdi
0x1413def7b: sub    r10,rbx
0x1413def7e: sar    r10,0x3
0x1413def82: mov    eax,0xffffffff
0x1413def87: test   r10d,r10d
0x1413def8a: jne    0x1413def91
0x1413def8c: mov    r9d,eax
0x1413def8f: jmp    0x1413defc9
0x1413def91: mov    r9d,ecx
0x1413def94: cmp    r10d,0x40
0x1413def98: jle    0x1413defc5
0x1413def9a: nop    WORD PTR [rax+rax*1+0x0]
0x1413defa0: mov    r8d,r10d
0x1413defa3: shr    r8d,1
0x1413defa6: lea    edx,[r9+r8*1]
0x1413defaa: movsxd rax,edx
0x1413defad: mov    rcx,QWORD PTR [rbx+rax*8]
0x1413defb1: cmp    esi,DWORD PTR [rcx]
0x1413defb3: cmovl  edx,r9d
0x1413defb7: mov    r9d,edx
0x1413defba: sub    r10d,r8d
0x1413defbd: cmp    r10d,0x40
0x1413defc1: jg     0x1413defa0
0x1413defc3: xor    ecx,ecx
0x1413defc5: lea    eax,[r10+r9*1]
0x1413defc9: mov    r15,QWORD PTR [rip+0x113cab8]        # 0x14251ba88
0x1413defd0: cmp    eax,0xffffffff
0x1413defd3: je     0x1413deffc
0x1413defd5: cmp    r9d,eax
0x1413defd8: jge    0x1413deffc
0x1413defda: movsxd rcx,r9d
0x1413defdd: movsxd r8,eax
0x1413defe0: lea    rdx,[rbx+rcx*8]
0x1413defe4: mov    rax,QWORD PTR [rdx]
0x1413defe7: cmp    esi,DWORD PTR [rax]
0x1413defe9: je     0x1413df069
0x1413defeb: inc    r9d
0x1413defee: inc    rcx
0x1413deff1: add    rdx,0x8
0x1413deff5: cmp    rcx,r8
0x1413deff8: jl     0x1413defe4
0x1413deffa: xor    ecx,ecx
0x1413deffc: mov    rax,rcx
0x1413defff: cmp    QWORD PTR [r13+0xf0],0x0
0x1413df007: je     0x1413df675
0x1413df00d: nop    DWORD PTR [rax]
0x1413df010: mov    QWORD PTR [rbp-0x79],rax
0x1413df014: cmp    rbx,rdi
0x1413df017: jae    0x1413df66a
0x1413df01d: mov    r14,QWORD PTR [rbx]
0x1413df020: movsxd rax,DWORD PTR [r14]
0x1413df023: mov    rcx,QWORD PTR [r15+rax*8]
0x1413df027: lea    rdx,[r13+0xe0]
0x1413df02e: add    rcx,0xe0
0x1413df035: mov    rax,QWORD PTR [rdx+0x10]
0x1413df039: cmp    QWORD PTR [rdx+0x18],0xf
0x1413df03e: jbe    0x1413df043
0x1413df040: mov    rdx,QWORD PTR [rdx]
0x1413df043: mov    r8,QWORD PTR [rcx+0x10]
0x1413df047: cmp    QWORD PTR [rcx+0x18],0xf
0x1413df04c: jbe    0x1413df051
0x1413df04e: mov    rcx,QWORD PTR [rcx]
0x1413df051: cmp    r8,rax
0x1413df054: jne    0x1413df05f
0x1413df056: call   0x141554864
0x1413df05b: test   eax,eax
0x1413df05d: je     0x1413df07b
0x1413df05f: add    rbx,0x8
0x1413df063: mov    rax,QWORD PTR [rbp-0x79]
0x1413df067: jmp    0x1413df010
0x1413df069: movsxd rax,r9d
0x1413df06c: mov    rax,QWORD PTR [rbx+rax*8]
0x1413df070: mov    QWORD PTR [rbp-0x79],rax
0x1413df074: test   rax,rax
0x1413df077: jne    0x1413df08b
0x1413df079: jmp    0x1413defff
0x1413df07b: mov    rax,r14
0x1413df07e: mov    QWORD PTR [rbp-0x79],rax
0x1413df082: test   r14,r14
0x1413df085: je     0x1413df66a
0x1413df08b: mov    r8d,DWORD PTR [rbp+0x67]
0x1413df08f: cmp    r8d,0xffffffff
0x1413df093: je     0x1413df0da
0x1413df095: lea    r9,[rax+0x10]
0x1413df099: mov    DWORD PTR [rbp+0x5f],r8d
0x1413df09d: mov    rax,QWORD PTR [r9]
0x1413df0a0: mov    rcx,QWORD PTR [r9+0x8]
0x1413df0a4: cmp    rax,rcx
0x1413df0a7: jae    0x1413df0b4
0x1413df0a9: cmp    DWORD PTR [rax],r8d
0x1413df0ac: je     0x1413df0da
0x1413df0ae: add    rax,0x4
0x1413df0b2: jmp    0x1413df0a4
0x1413df0b4: mov    rdx,rcx
0x1413df0b7: cmp    rcx,QWORD PTR [r9+0x10]
0x1413df0bb: je     0x1413df0c7
0x1413df0bd: mov    DWORD PTR [rcx],r8d
0x1413df0c0: add    QWORD PTR [r9+0x8],0x4
0x1413df0c5: jmp    0x1413df0d3
0x1413df0c7: lea    r8,[rbp+0x5f]
0x1413df0cb: mov    rcx,r9
0x1413df0ce: call   0x140072450
0x1413df0d3: mov    r15,QWORD PTR [rip+0x113c9ae]        # 0x14251ba88
0x1413df0da: mov    rdi,QWORD PTR [rbp-0x79]
0x1413df0de: movsxd rax,DWORD PTR [rdi]
0x1413df0e1: mov    rcx,QWORD PTR [r15+rax*8]
0x1413df0e5: mov    QWORD PTR [rbp-0x71],rcx
0x1413df0e9: mov    rax,QWORD PTR [rcx+0x28]
0x1413df0ed: sub    rax,QWORD PTR [rcx+0x20]
0x1413df0f1: sar    rax,0x3
0x1413df0f5: sub    eax,0x1
0x1413df0f8: movsxd r14,eax
0x1413df0fb: mov    QWORD PTR [rbp-0x61],r14
0x1413df0ff: js     0x1413df48c
0x1413df105: data16 data16 nop WORD PTR [rax+rax*1+0x0]
0x1413df110: mov    rbx,QWORD PTR [rdi+0x30]
0x1413df114: mov    rbx,QWORD PTR [rbx+r14*8]
0x1413df118: mov    rax,QWORD PTR [rcx+0x20]
0x1413df11c: mov    rsi,QWORD PTR [rax+r14*8]
0x1413df120: test   BYTE PTR [rbx+0x88],0x1
0x1413df127: jne    0x1413df47e
0x1413df12d: mov    edi,0x1
0x1413df132: mov    DWORD PTR [rbp-0x65],edi
0x1413df135: cmp    DWORD PTR [rip+0x4df0fc],0x0        # 0x1418be238
0x1413df13c: jne    0x1413df144
0x1413df13e: mov    edi,DWORD PTR [rsi+0x1c]
0x1413df141: mov    DWORD PTR [rbp-0x65],edi
0x1413df144: mov    rax,QWORD PTR [rsi]
0x1413df147: mov    rcx,rsi
0x1413df14a: call   QWORD PTR [rax+0x28]
0x1413df14d: test   al,al
0x1413df14f: je     0x1413df19c
0x1413df151: mov    eax,DWORD PTR [rbx]
0x1413df153: cmp    DWORD PTR [r13+0x108],0x0
0x1413df15b: jle    0x1413df172
0x1413df15d: add    eax,DWORD PTR [rsp+0x40]
0x1413df161: mov    DWORD PTR [rbx],eax
0x1413df163: mov    ecx,DWORD PTR [r13+0x108]
0x1413df16a: cmp    eax,ecx
0x1413df16c: jle    0x1413df17a
0x1413df16e: mov    DWORD PTR [rbx],ecx
0x1413df170: jmp    0x1413df17a
0x1413df172: cmp    eax,r12d
0x1413df175: jge    0x1413df17a
0x1413df177: mov    DWORD PTR [rbx],r12d
0x1413df17a: mov    eax,DWORD PTR [rsi+0x14]
0x1413df17d: sub    eax,DWORD PTR [rsi+0x10]
0x1413df180: imul   eax,edi
0x1413df183: mov    rdi,QWORD PTR [rbp-0x79]
0x1413df187: mov    rcx,QWORD PTR [rbp-0x71]
0x1413df18b: cmp    DWORD PTR [rbx+0x8],eax
0x1413df18e: jle    0x1413df47e
0x1413df194: mov    DWORD PTR [rbx+0x8],eax
0x1413df197: jmp    0x1413df47e
0x1413df19c: test   BYTE PTR [rsi+0x8],0x20
0x1413df1a0: je     0x1413df3e7
0x1413df1a6: xorps  xmm0,xmm0
0x1413df1a9: movdqu XMMWORD PTR [rbp-0x39],xmm0
0x1413df1ae: xor    edi,edi
0x1413df1b0: mov    QWORD PTR [rbp-0x29],rdi
0x1413df1b4: movdqu XMMWORD PTR [rbp-0x21],xmm0
0x1413df1b9: mov    QWORD PTR [rbp-0x11],rdi
0x1413df1bd: movzx  eax,WORD PTR [rbp+0x6f]
0x1413df1c1: mov    WORD PTR [rsp+0x30],ax
0x1413df1c6: mov    eax,DWORD PTR [rbp+0x67]
0x1413df1c9: mov    DWORD PTR [rsp+0x28],eax
0x1413df1cd: mov    r9,rsi
0x1413df1d0: lea    r8,[rbp-0x21]
0x1413df1d4: lea    rdx,[rbp-0x39]
0x1413df1d8: mov    rcx,QWORD PTR [rbp+0x4f]
0x1413df1dc: call   0x1413dfb30
0x1413df1e1: mov    rax,QWORD PTR [rbp-0x31]
0x1413df1e5: mov    rdx,QWORD PTR [rbp-0x39]
0x1413df1e9: sub    rax,rdx
0x1413df1ec: sar    rax,1
0x1413df1ef: test   eax,eax
0x1413df1f1: jle    0x1413df3cf
0x1413df1f7: sub    eax,0x1
0x1413df1fa: movsxd rcx,eax
0x1413df1fd: mov    QWORD PTR [rbp-0x41],rcx
0x1413df201: js     0x1413df3cf
0x1413df207: lea    r10,[rbx+0x28]
0x1413df20b: mov    rax,QWORD PTR [rbp-0x21]
0x1413df20f: lea    rcx,[rax+rcx*2]
0x1413df213: mov    QWORD PTR [rbp-0x51],rcx
0x1413df217: sub    rdx,rax
0x1413df21a: mov    QWORD PTR [rbp-0x49],rdx
0x1413df21e: xchg   ax,ax
0x1413df220: movzx  r9d,WORD PTR [rdx+rcx*1]
0x1413df225: mov    WORD PTR [rbp+0x5f],r9w
0x1413df22a: movzx  edi,WORD PTR [rcx]
0x1413df22d: mov    WORD PTR [rbp+0x57],di
0x1413df231: mov    rax,QWORD PTR [rbx+0x10]
0x1413df235: mov    rdx,QWORD PTR [rbx+0x18]
0x1413df239: mov    rcx,rax
0x1413df23c: mov    r8,QWORD PTR [r10]
0x1413df23f: sub    r8,rax
0x1413df242: cmp    rax,rdx
0x1413df245: jae    0x1413df2d2
0x1413df24b: cmp    WORD PTR [rax],r9w
0x1413df24f: jne    0x1413df258
0x1413df251: cmp    WORD PTR [r8+rax*1],di
0x1413df256: je     0x1413df25e
0x1413df258: add    rax,0x2
0x1413df25c: jmp    0x1413df242
0x1413df25e: sub    rax,rcx
0x1413df261: sar    rax,1
0x1413df264: cmp    eax,0xffffffff
0x1413df267: je     0x1413df2d2
0x1413df269: movsxd r8,eax
0x1413df26c: cmp    DWORD PTR [r13+0x108],0x0
0x1413df274: jle    0x1413df299
0x1413df276: mov    rdx,QWORD PTR [rbx+0x40]
0x1413df27a: mov    ecx,DWORD PTR [rsp+0x40]
0x1413df27e: add    DWORD PTR [rdx+r8*4],ecx
0x1413df282: mov    rax,QWORD PTR [rbx+0x40]
0x1413df286: mov    ecx,DWORD PTR [r13+0x108]
0x1413df28d: cmp    DWORD PTR [rax+r8*4],ecx
0x1413df291: jle    0x1413df2a7
0x1413df293: mov    DWORD PTR [rax+r8*4],ecx
0x1413df297: jmp    0x1413df2a7
0x1413df299: mov    rax,QWORD PTR [rbx+0x40]
0x1413df29d: cmp    DWORD PTR [rax+r8*4],r12d
0x1413df2a1: jge    0x1413df2a7
0x1413df2a3: mov    DWORD PTR [rax+r8*4],r12d
0x1413df2a7: cmp    DWORD PTR [rsi+0x18],0xffffffff
0x1413df2ab: je     0x1413df3a7
0x1413df2b1: mov    ecx,DWORD PTR [rsi+0x14]
0x1413df2b4: sub    ecx,DWORD PTR [rsi+0x10]
0x1413df2b7: imul   ecx,DWORD PTR [rbp-0x65]
0x1413df2bb: mov    rax,QWORD PTR [rbx+0x70]
0x1413df2bf: cmp    DWORD PTR [rax+r8*4],ecx
0x1413df2c3: jle    0x1413df3a7
0x1413df2c9: mov    DWORD PTR [rax+r8*4],ecx
0x1413df2cd: jmp    0x1413df3a7
0x1413df2d2: cmp    rdx,QWORD PTR [rbx+0x20]
0x1413df2d6: je     0x1413df2e3
0x1413df2d8: mov    WORD PTR [rdx],r9w
0x1413df2dc: add    QWORD PTR [rbx+0x18],0x2
0x1413df2e1: jmp    0x1413df2f4
0x1413df2e3: lea    r8,[rbp+0x5f]
0x1413df2e7: lea    rcx,[rbx+0x10]
0x1413df2eb: call   0x140072670
0x1413df2f0: lea    r10,[rbx+0x28]
0x1413df2f4: mov    rdx,QWORD PTR [rbx+0x30]
0x1413df2f8: cmp    rdx,QWORD PTR [rbx+0x38]
0x1413df2fc: je     0x1413df308
0x1413df2fe: mov    WORD PTR [rdx],di
0x1413df301: add    QWORD PTR [rbx+0x30],0x2
0x1413df306: jmp    0x1413df314
0x1413df308: lea    r8,[rbp+0x57]
0x1413df30c: mov    rcx,r10
0x1413df30f: call   0x140072670
0x1413df314: mov    rdx,QWORD PTR [rbx+0x48]
0x1413df318: cmp    DWORD PTR [r13+0x108],0x0
0x1413df320: jle    0x1413df33b
0x1413df322: cmp    rdx,QWORD PTR [rbx+0x50]
0x1413df326: je     0x1413df335
0x1413df328: mov    eax,DWORD PTR [rsp+0x40]
0x1413df32c: mov    DWORD PTR [rdx],eax
0x1413df32e: add    QWORD PTR [rbx+0x48],0x4
0x1413df333: jmp    0x1413df358
0x1413df335: lea    r8,[rbp-0x69]
0x1413df339: jmp    0x1413df34f
0x1413df33b: cmp    rdx,QWORD PTR [rbx+0x50]
0x1413df33f: je     0x1413df34b
0x1413df341: mov    DWORD PTR [rdx],r12d
0x1413df344: add    QWORD PTR [rbx+0x48],0x4
0x1413df349: jmp    0x1413df358
0x1413df34b: lea    r8,[rbp+0x77]
0x1413df34f: lea    rcx,[rbx+0x40]
0x1413df353: call   0x140072450
0x1413df358: lea    rcx,[rbx+0x58]
0x1413df35c: xor    edi,edi
0x1413df35e: mov    DWORD PTR [rbp+0x5f],edi
0x1413df361: mov    rdx,QWORD PTR [rbx+0x60]
0x1413df365: cmp    rdx,QWORD PTR [rbx+0x68]
0x1413df369: je     0x1413df374
0x1413df36b: mov    DWORD PTR [rdx],edi
0x1413df36d: add    QWORD PTR [rbx+0x60],0x4
0x1413df372: jmp    0x1413df37d
0x1413df374: lea    r8,[rbp+0x5f]
0x1413df378: call   0x140072450
0x1413df37d: lea    rcx,[rbx+0x70]
0x1413df381: mov    DWORD PTR [rbp+0x5f],edi
0x1413df384: mov    rdx,QWORD PTR [rbx+0x78]
0x1413df388: cmp    rdx,QWORD PTR [rbx+0x80]
0x1413df38f: je     0x1413df39a
0x1413df391: mov    DWORD PTR [rdx],edi
0x1413df393: add    QWORD PTR [rbx+0x78],0x4
0x1413df398: jmp    0x1413df3a3
0x1413df39a: lea    r8,[rbp+0x5f]
0x1413df39e: call   0x140072450
0x1413df3a3: lea    r10,[rbx+0x28]
0x1413df3a7: mov    rax,QWORD PTR [rbp-0x41]
0x1413df3ab: dec    rax
0x1413df3ae: mov    QWORD PTR [rbp-0x41],rax
0x1413df3b2: mov    rcx,QWORD PTR [rbp-0x51]
0x1413df3b6: sub    rcx,0x2
0x1413df3ba: mov    QWORD PTR [rbp-0x51],rcx
0x1413df3be: test   rax,rax
0x1413df3c1: mov    rdx,QWORD PTR [rbp-0x49]
0x1413df3c5: jns    0x1413df220
0x1413df3cb: mov    r14,QWORD PTR [rbp-0x61]
0x1413df3cf: lea    rcx,[rbp-0x21]
0x1413df3d3: call   0x140070de0
0x1413df3d8: nop
0x1413df3d9: lea    rcx,[rbp-0x39]
0x1413df3dd: call   0x140070de0
0x1413df3e2: jmp    0x1413df476
0x1413df3e7: mov    rax,QWORD PTR [rbx+0x18]
0x1413df3eb: sub    rax,QWORD PTR [rbx+0x10]
0x1413df3ef: sar    rax,1
0x1413df3f2: sub    eax,0x1
0x1413df3f5: movsxd r8,eax
0x1413df3f8: js     0x1413df476
0x1413df3fa: lea    r9,[r8*4+0x0]
0x1413df402: mov    r10,r9
0x1413df405: data16 data16 nop WORD PTR [rax+rax*1+0x0]
0x1413df410: mov    rdx,QWORD PTR [rbx+0x40]
0x1413df414: cmp    DWORD PTR [r13+0x108],0x0
0x1413df41c: jle    0x1413df441
0x1413df41e: mov    ecx,DWORD PTR [rsp+0x40]
0x1413df422: add    ecx,DWORD PTR [rdx+r10*1]
0x1413df426: mov    DWORD PTR [rdx+r9*1],ecx
0x1413df42a: mov    rax,QWORD PTR [rbx+0x40]
0x1413df42e: mov    ecx,DWORD PTR [r13+0x108]
0x1413df435: cmp    DWORD PTR [rax+r8*4],ecx
0x1413df439: jle    0x1413df44b
0x1413df43b: mov    DWORD PTR [rax+r8*4],ecx
0x1413df43f: jmp    0x1413df44b
0x1413df441: cmp    DWORD PTR [rdx+r8*4],r12d
0x1413df445: jge    0x1413df44b
0x1413df447: mov    DWORD PTR [rdx+r8*4],r12d
0x1413df44b: cmp    DWORD PTR [rsi+0x18],0xffffffff
0x1413df44f: je     0x1413df468
0x1413df451: mov    ecx,DWORD PTR [rsi+0x14]
0x1413df454: sub    ecx,DWORD PTR [rsi+0x10]
0x1413df457: imul   ecx,edi
0x1413df45a: mov    rax,QWORD PTR [rbx+0x70]
0x1413df45e: cmp    DWORD PTR [rax+r8*4],ecx
0x1413df462: jle    0x1413df468
0x1413df464: mov    DWORD PTR [rax+r8*4],ecx
0x1413df468: sub    r8,0x1
0x1413df46c: lea    r9,[r9-0x4]
0x1413df470: lea    r10,[r10-0x4]
0x1413df474: jns    0x1413df410
0x1413df476: mov    rdi,QWORD PTR [rbp-0x79]
0x1413df47a: mov    rcx,QWORD PTR [rbp-0x71]
0x1413df47e: sub    r14,0x1
0x1413df482: mov    QWORD PTR [rbp-0x61],r14
0x1413df486: jns    0x1413df110
0x1413df48c: cmp    BYTE PTR [rbp+0x7f],0x0
0x1413df490: je     0x1413df662
0x1413df496: mov    rdx,rdi
0x1413df499: mov    r14,QWORD PTR [rbp+0x4f]
0x1413df49d: mov    rcx,r14
0x1413df4a0: call   0x1413f5ce0
0x1413df4a5: test   al,al
0x1413df4a7: je     0x1413df662
0x1413df4ad: mov    rax,QWORD PTR [r14+0x5b8]
0x1413df4b4: sub    rax,QWORD PTR [r14+0x5b0]
0x1413df4bb: sar    rax,0x3
0x1413df4bf: sub    eax,0x1
0x1413df4c2: movsxd rbx,eax
0x1413df4c5: js     0x1413df5a1
0x1413df4cb: lea    rdi,[rbx*8+0x0]
0x1413df4d3: mov    rsi,rdi
0x1413df4d6: mov    r12,QWORD PTR [rbp-0x79]
0x1413df4da: nop    WORD PTR [rax+rax*1+0x0]
0x1413df4e0: mov    rdx,QWORD PTR [r14+0x5b0]
0x1413df4e7: mov    rcx,QWORD PTR [rdi+rdx*1]
0x1413df4eb: mov    eax,DWORD PTR [r12]
0x1413df4ef: cmp    DWORD PTR [rcx+0x30],eax
0x1413df4f2: jne    0x1413df58c
0x1413df4f8: mov    rax,QWORD PTR [rsi+rdx*1]
0x1413df4fc: cmp    QWORD PTR [rax+0x50],0x0
0x1413df501: je     0x1413df57a
0x1413df503: mov    rax,QWORD PTR [rdx+rbx*8]
0x1413df507: mov    rcx,QWORD PTR [rax+0x50]
0x1413df50b: mov    rcx,QWORD PTR [rcx+0x90]
0x1413df512: test   rcx,rcx
0x1413df515: je     0x1413df53c
0x1413df517: mov    edx,0x98
0x1413df51c: call   0x1415530d0
0x1413df521: mov    rax,QWORD PTR [r14+0x5b0]
0x1413df528: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413df52c: mov    rax,QWORD PTR [rcx+0x50]
0x1413df530: xor    r13d,r13d
0x1413df533: mov    QWORD PTR [rax+0x90],r13
0x1413df53a: jmp    0x1413df53f
0x1413df53c: xor    r13d,r13d
0x1413df53f: mov    rax,QWORD PTR [r14+0x5b0]
0x1413df546: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413df54a: mov    rax,QWORD PTR [rcx+0x50]
0x1413df54e: mov    rcx,QWORD PTR [rax+0x98]
0x1413df555: test   rcx,rcx
0x1413df558: je     0x1413df57a
0x1413df55a: mov    edx,0x64
0x1413df55f: call   0x1415530d0
0x1413df564: mov    rax,QWORD PTR [r14+0x5b0]
0x1413df56b: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413df56f: mov    rax,QWORD PTR [rcx+0x50]
0x1413df573: mov    QWORD PTR [rax+0x98],r13
0x1413df57a: mov    rax,QWORD PTR [r14+0x5b0]
0x1413df581: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413df585: mov    DWORD PTR [rcx+0x30],0xffffffff
0x1413df58c: sub    rbx,0x1
0x1413df590: lea    rdi,[rdi-0x8]
0x1413df594: lea    rsi,[rsi-0x8]
0x1413df598: jns    0x1413df4e0
0x1413df59e: mov    rdi,r12
0x1413df5a1: mov    r11d,DWORD PTR [rdi]
0x1413df5a4: mov    rsi,QWORD PTR [rbp-0x59]
0x1413df5a8: mov    rax,QWORD PTR [rsi]
0x1413df5ab: mov    r10,QWORD PTR [rsi+0x8]
0x1413df5af: sub    r10,rax
0x1413df5b2: sar    r10,0x3
0x1413df5b6: xor    r15d,r15d
0x1413df5b9: test   r10d,r10d
0x1413df5bc: jne    0x1413df5c7
0x1413df5be: mov    ebx,0xffffffff
0x1413df5c3: mov    ecx,ebx
0x1413df5c5: jmp    0x1413df5f8
0x1413df5c7: mov    ebx,r15d
0x1413df5ca: cmp    r10d,0x40
0x1413df5ce: jle    0x1413df5f4
0x1413df5d0: mov    r9d,r10d
0x1413df5d3: shr    r9d,1
0x1413df5d6: lea    r8d,[r9+rbx*1]
0x1413df5da: movsxd rcx,r8d
0x1413df5dd: mov    rdx,QWORD PTR [rax+rcx*8]
0x1413df5e1: cmp    r11d,DWORD PTR [rdx]
0x1413df5e4: cmovl  r8d,ebx
0x1413df5e8: mov    ebx,r8d
0x1413df5eb: sub    r10d,r9d
0x1413df5ee: cmp    r10d,0x40
0x1413df5f2: jg     0x1413df5d0
0x1413df5f4: lea    ecx,[rbx+r10*1]
0x1413df5f8: cmp    ecx,0xffffffff
0x1413df5fb: je     0x1413df652
0x1413df5fd: cmp    ebx,ecx
0x1413df5ff: jge    0x1413df652
0x1413df601: movsxd rdx,ebx
0x1413df604: movsxd r9,ecx
0x1413df607: lea    r8,[rax+rdx*8]
0x1413df60b: nop    DWORD PTR [rax+rax*1+0x0]
0x1413df610: mov    rcx,QWORD PTR [r8]
0x1413df613: cmp    r11d,DWORD PTR [rcx]
0x1413df616: je     0x1413df636
0x1413df618: inc    ebx
0x1413df61a: inc    rdx
0x1413df61d: add    r8,0x8
0x1413df621: cmp    rdx,r9
0x1413df624: jl     0x1413df610
0x1413df626: mov    rcx,rdi
0x1413df629: call   0x14135e480
0x1413df62e: mov    rax,r15
0x1413df631: jmp    0x1413dfb1a
0x1413df636: movsxd rdx,ebx
0x1413df639: lea    rcx,[rax+rdx*8]
0x1413df63d: mov    r8,QWORD PTR [rsi+0x8]
0x1413df641: lea    rdx,[rcx+0x8]
0x1413df645: sub    r8,rdx
0x1413df648: call   0x14155486a
0x1413df64d: add    QWORD PTR [rsi+0x8],0xfffffffffffffff8
0x1413df652: mov    rcx,rdi
0x1413df655: call   0x14135e480
0x1413df65a: mov    rax,r15
0x1413df65d: jmp    0x1413dfb1a
0x1413df662: mov    rax,rdi
0x1413df665: jmp    0x1413dfb1a
0x1413df66a: lea    r14,[r13+0x10c]
0x1413df671: mov    r11,QWORD PTR [rbp+0x4f]
0x1413df675: xor    r15d,r15d
0x1413df678: movzx  ebx,r15w
0x1413df67c: cmp    esi,0xffffffff
0x1413df67f: je     0x1413df72e
0x1413df685: lea    r9,[r11+0xcb8]
0x1413df68c: mov    rax,QWORD PTR [r9]
0x1413df68f: mov    rcx,QWORD PTR [r9+0x8]
0x1413df693: mov    rdx,rax
0x1413df696: cmp    rax,rcx
0x1413df699: jae    0x1413df6d4
0x1413df69b: cmp    DWORD PTR [rax],esi
0x1413df69d: je     0x1413df6a5
0x1413df69f: add    rax,0x4
0x1413df6a3: jmp    0x1413df696
0x1413df6a5: sub    rax,rdx
0x1413df6a8: sar    rax,0x2
0x1413df6ac: cmp    eax,0xffffffff
0x1413df6af: je     0x1413df6d4
0x1413df6b1: movsxd rcx,eax
0x1413df6b4: mov    rax,QWORD PTR [r11+0xcd0]
0x1413df6bb: lea    rdx,[rax+rcx*2]
0x1413df6bf: movzx  ebx,WORD PTR [rdx]
0x1413df6c2: mov    eax,0x2710
0x1413df6c7: cmp    bx,ax
0x1413df6ca: jge    0x1413df72e
0x1413df6cc: lea    eax,[rbx+0x1]
0x1413df6cf: mov    WORD PTR [rdx],ax
0x1413df6d2: jmp    0x1413df72e
0x1413df6d4: mov    rdx,rcx
0x1413df6d7: cmp    rcx,QWORD PTR [r9+0x10]
0x1413df6db: je     0x1413df6e9
0x1413df6dd: mov    eax,DWORD PTR [r14]
0x1413df6e0: mov    DWORD PTR [rcx],eax
0x1413df6e2: add    QWORD PTR [r9+0x8],0x4
0x1413df6e7: jmp    0x1413df6f8
0x1413df6e9: mov    r8,r14
0x1413df6ec: mov    rcx,r9
0x1413df6ef: call   0x140072450
0x1413df6f4: mov    r11,QWORD PTR [rbp+0x4f]
0x1413df6f8: lea    rcx,[r11+0xcd0]
0x1413df6ff: mov    eax,0x1
0x1413df704: mov    WORD PTR [rbp+0x5f],ax
0x1413df708: mov    rdx,QWORD PTR [r11+0xcd8]
0x1413df70f: cmp    rdx,QWORD PTR [r11+0xce0]
0x1413df716: je     0x1413df725
0x1413df718: mov    WORD PTR [rdx],ax
0x1413df71b: add    QWORD PTR [r11+0xcd8],0x2
0x1413df723: jmp    0x1413df72e
0x1413df725: lea    r8,[rbp+0x5f]
0x1413df729: call   0x140072670
0x1413df72e: mov    ecx,0x68
0x1413df733: call   0x1415530e0
0x1413df738: mov    r12,rax
0x1413df73b: mov    QWORD PTR [rbp-0x61],rax
0x1413df73f: xor    esi,esi
0x1413df741: mov    QWORD PTR [rax+0x10],rsi
0x1413df745: mov    QWORD PTR [rax+0x18],rsi
0x1413df749: mov    QWORD PTR [rax+0x20],rsi
0x1413df74d: lea    rdi,[rax+0x30]
0x1413df751: mov    QWORD PTR [rbp-0x49],rdi
0x1413df755: mov    QWORD PTR [rdi],rsi
0x1413df758: mov    QWORD PTR [rdi+0x8],rsi
0x1413df75c: mov    QWORD PTR [rdi+0x10],rsi
0x1413df760: mov    QWORD PTR [rax+0x50],rsi
0x1413df764: mov    QWORD PTR [rax+0x58],rsi
0x1413df768: mov    QWORD PTR [rax+0x60],rsi
0x1413df76c: mov    r15d,0xffffffff
0x1413df772: mov    QWORD PTR [rax],0xffffffffffffffff
0x1413df779: mov    DWORD PTR [rax+0x8],r15d
0x1413df77d: mov    DWORD PTR [rax+0xc],esi
0x1413df780: mov    DWORD PTR [rax+0x28],r15d
0x1413df784: mov    WORD PTR [rax+0x48],si
0x1413df788: mov    DWORD PTR [rax+0x4c],esi
0x1413df78b: mov    eax,DWORD PTR [r14]
0x1413df78e: mov    DWORD PTR [r12],eax
0x1413df792: mov    ecx,DWORD PTR [rip+0xd87fbc]        # 0x142167754
0x1413df798: cmp    BYTE PTR [rbp+0x8b],sil
0x1413df79f: cmovne ecx,DWORD PTR [rbp+0x87]
0x1413df7a6: mov    DWORD PTR [r12+0x4],ecx
0x1413df7ab: mov    edx,DWORD PTR [rip+0xfcab97]        # 0x1423aa348
0x1413df7b1: cmp    BYTE PTR [rbp+0x93],sil
0x1413df7b8: cmovne edx,DWORD PTR [rbp+0x8f]
0x1413df7bf: mov    DWORD PTR [r12+0x8],edx
0x1413df7c4: mov    eax,DWORD PTR [rip+0xd87f8a]        # 0x142167754
0x1413df7ca: sub    eax,ecx
0x1413df7cc: imul   ecx,eax,0x62700
0x1413df7d2: sub    ecx,edx
0x1413df7d4: add    ecx,DWORD PTR [rip+0xfcab6e]        # 0x1423aa348
0x1413df7da: mov    DWORD PTR [r12+0xc],ecx
0x1413df7df: mov    WORD PTR [r12+0x48],bx
0x1413df7e5: mov    eax,DWORD PTR [rbp+0x67]
0x1413df7e8: cmp    eax,r15d
0x1413df7eb: je     0x1413df811
0x1413df7ed: mov    rdx,QWORD PTR [r12+0x18]
0x1413df7f2: cmp    rdx,QWORD PTR [r12+0x20]
0x1413df7f7: je     0x1413df803
0x1413df7f9: mov    DWORD PTR [rdx],eax
0x1413df7fb: add    QWORD PTR [r12+0x18],0x4
0x1413df801: jmp    0x1413df811
0x1413df803: lea    r8,[rbp+0x67]
0x1413df807: lea    rcx,[r12+0x10]
0x1413df80c: call   0x140072450
0x1413df811: mov    rdx,QWORD PTR [r13+0x28]
0x1413df815: sub    rdx,QWORD PTR [r13+0x20]
0x1413df819: sar    rdx,0x3
0x1413df81d: mov    rcx,rdi
0x1413df820: call   0x14046e010
0x1413df825: mov    rax,QWORD PTR [r13+0x28]
0x1413df829: sub    rax,QWORD PTR [r13+0x20]
0x1413df82d: sar    rax,0x3
0x1413df831: sub    eax,0x1
0x1413df834: movsxd rcx,eax
0x1413df837: mov    QWORD PTR [rbp-0x71],rcx
0x1413df83b: js     0x1413df9ef
0x1413df841: mov    r12,rcx
0x1413df844: mov    ecx,0x98
0x1413df849: call   0x1415530e0
0x1413df84e: mov    rbx,rax
0x1413df851: mov    QWORD PTR [rbp-0x51],rax
0x1413df855: xor    ecx,ecx
0x1413df857: mov    QWORD PTR [rax+0x10],rcx
0x1413df85b: mov    QWORD PTR [rax+0x18],rcx
0x1413df85f: mov    QWORD PTR [rax+0x20],rcx
0x1413df863: mov    QWORD PTR [rax+0x28],rcx
0x1413df867: mov    QWORD PTR [rax+0x30],rcx
0x1413df86b: mov    QWORD PTR [rax+0x38],rcx
0x1413df86f: lea    rsi,[rax+0x40]
0x1413df873: mov    QWORD PTR [rsi],rcx
0x1413df876: mov    QWORD PTR [rsi+0x8],rcx
0x1413df87a: mov    QWORD PTR [rsi+0x10],rcx
0x1413df87e: lea    r14,[rax+0x58]
0x1413df882: mov    QWORD PTR [r14],rcx
0x1413df885: mov    QWORD PTR [r14+0x8],rcx
0x1413df889: mov    QWORD PTR [r14+0x10],rcx
0x1413df88d: lea    r15,[rax+0x70]
0x1413df891: mov    QWORD PTR [r15],rcx
0x1413df894: mov    QWORD PTR [r15+0x8],rcx
0x1413df898: mov    QWORD PTR [r15+0x10],rcx
0x1413df89c: mov    DWORD PTR [rax+0x88],ecx
0x1413df8a2: mov    QWORD PTR [rax],rcx
0x1413df8a5: mov    DWORD PTR [rax+0x8],ecx
0x1413df8a8: mov    QWORD PTR [rax+0x8c],0xffffffffffffffff
0x1413df8b3: mov    rax,QWORD PTR [rdi]
0x1413df8b6: mov    QWORD PTR [rax+r12*8],rbx
0x1413df8ba: mov    rax,QWORD PTR [rbp+0x57]
0x1413df8be: mov    rax,QWORD PTR [rax+0x20]
0x1413df8c2: mov    rdi,QWORD PTR [rax+r12*8]
0x1413df8c6: call   0x140ece790
0x1413df8cb: mov    r8d,eax
0x1413df8ce: mov    eax,0x3
0x1413df8d3: mul    r8d
0x1413df8d6: mov    ecx,r8d
0x1413df8d9: sub    ecx,edx
0x1413df8db: shr    ecx,1
0x1413df8dd: add    ecx,edx
0x1413df8df: shr    ecx,0x1e
0x1413df8e2: imul   ecx,ecx,0x7fffffff
0x1413df8e8: sub    r8d,ecx
0x1413df8eb: mov    eax,0xc7ffffaf
0x1413df8f0: mul    r8d
0x1413df8f3: shr    edx,0x18
0x1413df8f6: cmp    edx,DWORD PTR [rdi+0xc]
0x1413df8f9: jl     0x1413df907
0x1413df8fb: or     DWORD PTR [rbx+0x88],0x1
0x1413df902: jmp    0x1413df9d3
0x1413df907: mov    rax,QWORD PTR [rdi]
0x1413df90a: mov    rcx,rdi
0x1413df90d: call   QWORD PTR [rax+0x28]
0x1413df910: test   al,al
0x1413df912: je     0x1413df935
0x1413df914: mov    eax,DWORD PTR [rbp+0x77]
0x1413df917: mov    r8,QWORD PTR [rbp+0x57]
0x1413df91b: cmp    DWORD PTR [r8+0x108],0x0
0x1413df923: cmovg  eax,DWORD PTR [rsp+0x40]
0x1413df928: mov    DWORD PTR [rbx],eax
0x1413df92a: xor    eax,eax
0x1413df92c: mov    QWORD PTR [rbx+0x4],rax
0x1413df930: jmp    0x1413df9d3
0x1413df935: movzx  eax,WORD PTR [rbp+0x6f]
0x1413df939: mov    WORD PTR [rsp+0x30],ax
0x1413df93e: mov    eax,DWORD PTR [rbp+0x67]
0x1413df941: mov    DWORD PTR [rsp+0x28],eax
0x1413df945: mov    r9,rdi
0x1413df948: lea    r8,[rbx+0x28]
0x1413df94c: lea    rdx,[rbx+0x10]
0x1413df950: mov    rcx,QWORD PTR [rbp+0x4f]
0x1413df954: call   0x1413dfb30
0x1413df959: mov    rdi,QWORD PTR [rbx+0x18]
0x1413df95d: sub    rdi,QWORD PTR [rbx+0x10]
0x1413df961: sar    rdi,1
0x1413df964: test   edi,edi
0x1413df966: jle    0x1413df9d3
0x1413df968: movsxd rbx,edi
0x1413df96b: mov    rdx,rbx
0x1413df96e: mov    rcx,rsi
0x1413df971: call   0x1400709b0
0x1413df976: mov    rdx,rbx
0x1413df979: mov    rcx,r14
0x1413df97c: call   0x1400709b0
0x1413df981: mov    rdx,rbx
0x1413df984: mov    rcx,r15
0x1413df987: call   0x1400709b0
0x1413df98c: lea    eax,[rdi-0x1]
0x1413df98f: movsxd rdx,eax
0x1413df992: test   eax,eax
0x1413df994: js     0x1413df9d3
0x1413df996: mov    r8,QWORD PTR [rbp+0x57]
0x1413df99a: mov    r12d,DWORD PTR [rbp+0x77]
0x1413df99e: mov    r9d,DWORD PTR [rsp+0x40]
0x1413df9a3: mov    rax,QWORD PTR [rsi]
0x1413df9a6: lea    rcx,[rax+rdx*4]
0x1413df9aa: mov    eax,r12d
0x1413df9ad: cmp    DWORD PTR [r8+0x108],0x0
0x1413df9b5: cmovg  eax,r9d
0x1413df9b9: mov    DWORD PTR [rcx],eax
0x1413df9bb: mov    rax,QWORD PTR [r14]
0x1413df9be: xor    ecx,ecx
0x1413df9c0: mov    DWORD PTR [rax+rdx*4],ecx
0x1413df9c3: mov    rax,QWORD PTR [r15]
0x1413df9c6: mov    DWORD PTR [rax+rdx*4],ecx
0x1413df9c9: sub    rdx,0x1
0x1413df9cd: jns    0x1413df9a3
0x1413df9cf: mov    r12,QWORD PTR [rbp-0x71]
0x1413df9d3: sub    r12,0x1
0x1413df9d7: mov    QWORD PTR [rbp-0x71],r12
0x1413df9db: mov    rdi,QWORD PTR [rbp-0x49]
0x1413df9df: jns    0x1413df844
0x1413df9e5: mov    r12,QWORD PTR [rbp-0x61]
0x1413df9e9: mov    r15d,0xffffffff
0x1413df9ef: cmp    BYTE PTR [rbp+0x7f],0x0
0x1413df9f3: je     0x1413dfb0b
0x1413df9f9: mov    rdx,r12
0x1413df9fc: mov    r14,QWORD PTR [rbp+0x4f]
0x1413dfa00: mov    rcx,r14
0x1413dfa03: call   0x1413f5ce0
0x1413dfa08: test   al,al
0x1413dfa0a: je     0x1413dfb0b
0x1413dfa10: mov    rax,QWORD PTR [r14+0x5b8]
0x1413dfa17: sub    rax,QWORD PTR [r14+0x5b0]
0x1413dfa1e: sar    rax,0x3
0x1413dfa22: sub    eax,0x1
0x1413dfa25: movsxd rbx,eax
0x1413dfa28: js     0x1413dfafb
0x1413dfa2e: lea    rdi,[rbx*8+0x0]
0x1413dfa36: mov    rsi,rdi
0x1413dfa39: nop    DWORD PTR [rax+0x0]
0x1413dfa40: mov    rdx,QWORD PTR [r14+0x5b0]
0x1413dfa47: mov    rcx,QWORD PTR [rdi+rdx*1]
0x1413dfa4b: mov    eax,DWORD PTR [r12]
0x1413dfa4f: cmp    DWORD PTR [rcx+0x30],eax
0x1413dfa52: jne    0x1413dfae9
0x1413dfa58: mov    rax,QWORD PTR [rsi+rdx*1]
0x1413dfa5c: cmp    QWORD PTR [rax+0x50],0x0
0x1413dfa61: je     0x1413dfada
0x1413dfa63: mov    rax,QWORD PTR [rdx+rbx*8]
0x1413dfa67: mov    rcx,QWORD PTR [rax+0x50]
0x1413dfa6b: mov    rcx,QWORD PTR [rcx+0x90]
0x1413dfa72: test   rcx,rcx
0x1413dfa75: je     0x1413dfa9c
0x1413dfa77: mov    edx,0x98
0x1413dfa7c: call   0x1415530d0
0x1413dfa81: mov    rax,QWORD PTR [r14+0x5b0]
0x1413dfa88: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413dfa8c: mov    rax,QWORD PTR [rcx+0x50]
0x1413dfa90: xor    r13d,r13d
0x1413dfa93: mov    QWORD PTR [rax+0x90],r13
0x1413dfa9a: jmp    0x1413dfa9f
0x1413dfa9c: xor    r13d,r13d
0x1413dfa9f: mov    rax,QWORD PTR [r14+0x5b0]
0x1413dfaa6: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413dfaaa: mov    rax,QWORD PTR [rcx+0x50]
0x1413dfaae: mov    rcx,QWORD PTR [rax+0x98]
0x1413dfab5: test   rcx,rcx
0x1413dfab8: je     0x1413dfada
0x1413dfaba: mov    edx,0x64
0x1413dfabf: call   0x1415530d0
0x1413dfac4: mov    rax,QWORD PTR [r14+0x5b0]
0x1413dfacb: mov    rcx,QWORD PTR [rax+rbx*8]
0x1413dfacf: mov    rax,QWORD PTR [rcx+0x50]
0x1413dfad3: mov    QWORD PTR [rax+0x98],r13
0x1413dfada: mov    rcx,QWORD PTR [r14+0x5b0]
0x1413dfae1: mov    rdx,QWORD PTR [rcx+rbx*8]
0x1413dfae5: mov    DWORD PTR [rdx+0x30],r15d
0x1413dfae9: sub    rbx,0x1
0x1413dfaed: lea    rdi,[rdi-0x8]
0x1413dfaf1: lea    rsi,[rsi-0x8]
0x1413dfaf5: jns    0x1413dfa40
0x1413dfafb: mov    rcx,r12
0x1413dfafe: call   0x14135e480
0x1413dfb03: xor    r15d,r15d
0x1413dfb06: mov    eax,r15d
0x1413dfb09: jmp    0x1413dfb1a
0x1413dfb0b: mov    rdx,QWORD PTR [rbp-0x59]
0x1413dfb0f: mov    rcx,r12
0x1413dfb12: call   0x1400bb9b0
0x1413dfb17: mov    rax,r12
0x1413dfb1a: add    rsp,0xc8
0x1413dfb21: pop    r15
0x1413dfb23: pop    r14
0x1413dfb25: pop    r13
0x1413dfb27: pop    r12
0x1413dfb29: pop    rdi
0x1413dfb2a: pop    rsi
0x1413dfb2b: pop    rbx
0x1413dfb2c: pop    rbp
0x1413dfb2d: ret
