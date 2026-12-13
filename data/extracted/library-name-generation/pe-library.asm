; Dwarf Fortress.exe   Windows x64   image base 0x140000000
; Read-only extracts, VA in the left column. Sections are discontiguous.
; Table targets are decoded as image base + uint32 RVA.

; 1. Fortress menu index 2
0x1403c45d9: mov    ecx,r12d
0x1403c45dc: test   r12d,r12d
0x1403c45df: je     0x1403c474d
0x1403c45e5: sub    ecx,0x1
0x1403c45e8: je     0x1403c4704
0x1403c45ee: sub    ecx,0x1
0x1403c45f1: je     0x1403c4668

; New library at 0x141648850, inline string copy
0x1403c4668: xorps  xmm0,xmm0
0x1403c466b: movups XMMWORD PTR [rbp-0x30],xmm0
0x1403c466f: mov    QWORD PTR [rbp-0x20],0xb
0x1403c4677: mov    QWORD PTR [rbp-0x18],0xf
0x1403c467f: movsd  xmm0,QWORD PTR [rip+0x12841c9]        # 0x141648850
0x1403c4687: movsd  QWORD PTR [rbp-0x30],xmm0
0x1403c468c: movzx  eax,WORD PTR [rip+0x12841c5]        # 0x141648858
0x1403c4693: mov    WORD PTR [rbp-0x28],ax
0x1403c4697: movzx  eax,BYTE PTR [rip+0x12841bc]        # 0x14164885a
0x1403c469e: mov    BYTE PTR [rbp-0x26],al
0x1403c46a1: mov    BYTE PTR [rbp-0x25],0x0

; Fortress: site, allocate, register, name at +0xb8
0x140338d85: cmp    DWORD PTR [rsp+0x4cc],0x2
0x140338d8d: jne    0x140339011
0x140338d93: mov    edx,DWORD PTR [rip+0x207cd5b]        # 0x1423b5af4
0x140338d99: mov    rcx,QWORD PTR [rip+0x21d5238]        # 0x14250dfd8
0x140338da0: call   0x14007f150
0x140338da5: mov    QWORD PTR [rsp+0x1180],rax
0x140338dad: cmp    QWORD PTR [rsp+0x1180],0x0
0x140338db6: jne    0x140338dbf
0x140338db8: xor    al,al
0x140338dba: jmp    0x140367890
0x140338dbf: call   0x1403110f0
0x140338dc4: mov    QWORD PTR [rsp+0xe60],rax
0x140338dcc: mov    rax,QWORD PTR [rsp+0x1180]
0x140338dd4: add    rax,0x2c8
0x140338dda: mov    rcx,QWORD PTR [rsp+0xe60]
0x140338de2: add    rcx,0x8
0x140338de6: mov    eax,DWORD PTR [rax]
0x140338de8: mov    DWORD PTR [rcx],eax
0x140338dea: mov    rax,QWORD PTR [rsp+0x1180]
0x140338df2: add    rax,0x88
0x140338df8: mov    rcx,QWORD PTR [rsp+0xe60]
0x140338e00: add    rcx,0x98
0x140338e07: mov    eax,DWORD PTR [rax]
0x140338e09: mov    DWORD PTR [rcx],eax
0x140338e0b: mov    rax,QWORD PTR [rsp+0x1180]
0x140338e13: add    rax,0x82
0x140338e19: mov    rcx,QWORD PTR [rsp+0xe60]
0x140338e21: add    rcx,0x9c
0x140338e28: movzx  eax,WORD PTR [rax]
0x140338e2b: mov    WORD PTR [rcx],ax
0x140338e2e: mov    rax,QWORD PTR [rsp+0x1180]
0x140338e36: add    rax,0x84
0x140338e3c: mov    rcx,QWORD PTR [rsp+0xe60]
0x140338e44: add    rcx,0x9e
0x140338e4b: movzx  eax,WORD PTR [rax]
0x140338e4e: mov    WORD PTR [rcx],ax
0x140338e51: mov    rax,QWORD PTR [rsp+0xe60]
0x140338e59: add    rax,0x78
0x140338e5d: mov    ecx,DWORD PTR [rip+0x207cc95]        # 0x1423b5af8
0x140338e63: mov    DWORD PTR [rax],ecx
0x140338e65: mov    rax,QWORD PTR [rsp+0xe60]
0x140338e6d: add    rax,0x158
0x140338e73: add    rax,0x10
0x140338e77: mov    DWORD PTR [rax],0xa
0x140338e7d: mov    rax,QWORD PTR [rsp+0xe60]
0x140338e85: add    rax,0x28
0x140338e89: mov    QWORD PTR [rsp+0x4b58],rax
0x140338e91: mov    edx,0x4
0x140338e96: mov    rcx,QWORD PTR [rsp+0x4b58]
0x140338e9e: call   0x1400fcef0
0x140338ea3: mov    rax,QWORD PTR [rsp+0xe60]
0x140338eab: add    rax,0x28
0x140338eaf: mov    QWORD PTR [rsp+0x4b60],rax
0x140338eb7: mov    edx,0x5
0x140338ebc: mov    rcx,QWORD PTR [rsp+0x4b60]
0x140338ec4: call   0x1400fcef0
0x140338ec9: mov    rax,QWORD PTR [rsp+0x1180]
0x140338ed1: add    rax,0x2b0
0x140338ed7: mov    rdx,rax
0x140338eda: mov    rcx,QWORD PTR [rsp+0xe60]
0x140338ee2: call   0x1403d05f0
0x140338ee7: mov    rax,QWORD PTR [rsp+0x1180]
0x140338eef: add    rax,0x2c8
0x140338ef5: mov    eax,DWORD PTR [rax]
0x140338ef7: inc    eax
0x140338ef9: mov    rcx,QWORD PTR [rsp+0x1180]
0x140338f01: add    rcx,0x2c8
0x140338f08: mov    DWORD PTR [rcx],eax
0x140338f0a: mov    edx,DWORD PTR [rip+0x207cbe0]        # 0x1423b5af0
0x140338f10: lea    rcx,[rip+0x20bad61]        # 0x1423f3c78
0x140338f17: call   0x14007f120
0x140338f1c: mov    QWORD PTR [rsp+0x39e0],rax
0x140338f24: cmp    QWORD PTR [rsp+0x39e0],0x0
0x140338f2d: je     0x140338f53
0x140338f2f: mov    rax,QWORD PTR [rsp+0xe60]
0x140338f37: add    rax,0xb8
0x140338f3d: mov    r8w,0x2b
0x140338f42: mov    rdx,rax
0x140338f45: mov    rcx,QWORD PTR [rsp+0x39e0]
0x140338f4d: call   0x1409aa010
0x140338f52: nop

; Location dispatch: language / utterance choice
0x1409aa010: mov    QWORD PTR [rsp+0x8],rbx
0x1409aa015: mov    QWORD PTR [rsp+0x10],rbp
0x1409aa01a: mov    QWORD PTR [rsp+0x18],rsi
0x1409aa01f: push   rdi
0x1409aa020: sub    rsp,0x30
0x1409aa024: mov    rdi,QWORD PTR [rcx+0x8]
0x1409aa028: mov    rsi,rdx
0x1409aa02b: movsx  ebx,r8w
0x1409aa02f: mov    rbp,rcx
0x1409aa032: cmp    QWORD PTR [rdi+0x3c0],0x0
0x1409aa03a: jne    0x1409aa08e
0x1409aa03c: movsx  rax,WORD PTR [rcx+0x98]
0x1409aa044: test   ax,ax
0x1409aa047: js     0x1409aa08e
0x1409aa049: mov    rdx,QWORD PTR [rip+0x1b64e98]        # 0x14250eee8
0x1409aa050: mov    rcx,rax
0x1409aa053: mov    rax,QWORD PTR [rip+0x1b64e96]        # 0x14250eef0
0x1409aa05a: sub    rax,rdx
0x1409aa05d: sar    rax,0x3
0x1409aa061: cmp    rcx,rax
0x1409aa064: jae    0x1409aa08e
0x1409aa066: mov    rax,QWORD PTR [rdx+rcx*8]
0x1409aa06a: cmp    DWORD PTR [rax+0x1b0],0xb
0x1409aa071: jle    0x1409aa084
0x1409aa073: mov    rax,QWORD PTR [rax+0x1a8]
0x1409aa07a: test   BYTE PTR [rax+0xb],0x1
0x1409aa07e: je     0x1409aa084
0x1409aa080: mov    al,0x1
0x1409aa082: jmp    0x1409aa086
0x1409aa084: xor    al,al
0x1409aa086: test   al,al
0x1409aa088: jne    0x1409aa39f
0x1409aa08e: lea    rdx,[rdi+0x3b0]
0x1409aa095: lea    rcx,[rip+0x1b65b54]        # 0x14250fbf0
0x1409aa09c: call   0x1401fd1c0
0x1409aa0a1: lea    ecx,[rbx-0x15]
0x1409aa0a4: mov    r10d,eax
0x1409aa0a7: cmp    ecx,0x21
0x1409aa0aa: ja     0x1409aa39f
0x1409aa0b0: lea    rax,[rip+0xffffffffff655f49]        # 0x140000000
0x1409aa0b7: movsxd rcx,ecx
0x1409aa0ba: mov    edx,DWORD PTR [rax+rcx*4+0x9aa3c4]
0x1409aa0c1: add    rdx,rax
0x1409aa0c4: jmp    rdx
; name type 43 minus 21   [0x1409aa3c4 + 22 * 4] = 0x1409aa41c -> 0x1409aa189

; Global library selector plus entity raw +0x3d0
0x1409aa189: lea    rax,[rdi+0x3d0]
0x1409aa190: movzx  r8d,bx
0x1409aa194: lea    r9,[rip+0x1b69e1d]        # 0x142513fb8
0x1409aa19b: mov    QWORD PTR [rsp+0x20],rax
0x1409aa1a0: mov    edx,r10d
0x1409aa1a3: mov    rcx,rsi
0x1409aa1a6: call   0x140aac300
0x1409aa1ab: jmp    0x1409aa3ae

; Fallback to entity naming
0x1409aa39f: movzx  r8d,bx
0x1409aa3a3: mov    rdx,rsi
0x1409aa3a6: mov    rcx,rbp
0x1409aa3a9: call   0x14094b310

; Utterance branch, after race flag test
0x14094b310: mov    QWORD PTR [rsp+0x10],rsi
0x14094b315: push   rdi
0x14094b316: sub    rsp,0x30
0x14094b31a: movsx  rax,WORD PTR [rcx+0x98]
0x14094b322: mov    rdi,rdx
0x14094b325: movsx  esi,r8w
0x14094b329: test   ax,ax
0x14094b32c: js     0x14094b3bb
0x14094b332: mov    r9,QWORD PTR [rip+0x1bc3baf]        # 0x14250eee8
0x14094b339: mov    rdx,rax
0x14094b33c: mov    rax,QWORD PTR [rip+0x1bc3bad]        # 0x14250eef0
0x14094b343: sub    rax,r9
0x14094b346: sar    rax,0x3
0x14094b34a: cmp    rdx,rax
0x14094b34d: jae    0x14094b3bb
0x14094b34f: mov    rax,QWORD PTR [r9+rdx*8]
0x14094b353: cmp    DWORD PTR [rax+0x1b0],0xb
0x14094b35a: jle    0x14094b36d
0x14094b35c: mov    rax,QWORD PTR [rax+0x1a8]
0x14094b363: test   BYTE PTR [rax+0xb],0x1
0x14094b367: je     0x14094b36d
0x14094b369: mov    al,0x1
0x14094b36b: jmp    0x14094b36f
0x14094b36d: xor    al,al
0x14094b36f: test   al,al
0x14094b371: je     0x14094b3bb
0x14094b373: mov    rcx,rdi
0x14094b376: call   0x140067620
0x14094b37b: mov    BYTE PTR [rdi+0x72],0x1
0x14094b37f: mov    DWORD PTR [rdi+0x6c],0xffffffff
0x14094b386: call   0x14094a690
0x14094b38b: cmp    QWORD PTR [rdi+0x18],0xf
0x14094b390: jbe    0x14094b3a8
0x14094b392: mov    rax,QWORD PTR [rdi]
0x14094b395: movzx  ecx,BYTE PTR [rax]
0x14094b398: sub    cl,0x20
0x14094b39b: mov    BYTE PTR [rax],cl
0x14094b39d: mov    rsi,QWORD PTR [rsp+0x48]
0x14094b3a2: add    rsp,0x30
0x14094b3a6: pop    rdi
0x14094b3a7: ret
0x14094b3a8: movzx  ecx,BYTE PTR [rdi]
0x14094b3ab: sub    cl,0x20
0x14094b3ae: mov    BYTE PTR [rdi],cl
0x14094b3b0: mov    rsi,QWORD PTR [rsp+0x48]
0x14094b3b5: add    rsp,0x30
0x14094b3b9: pop    rdi
0x14094b3ba: ret

; 2. World generation: iteration over sites
0x140f8b090: mov    rdx,rdi
0x140f8b093: lea    rcx,[rip+0x1583b76]        # 0x14250ec10
0x140f8b09a: call   0x140070850
0x140f8b09f: mov    rcx,QWORD PTR [rax]
0x140f8b0a2: call   0x140975a40
0x140f8b0a7: dec    rdi
0x140f8b0aa: sub    ebx,0x1
0x140f8b0ad: jns    0x140f8b090

; Selected writes of type 43 in enclosing routine
0x14098244b: mov    r13d,0x2b
0x140982c85: mov    r13d,0x2b
0x140983002: mov    r13d,0x2b

; World: same allocation, local vectors, sphere 97, two selectors, name at +0xb8
0x14098371d: call   0x1403110f0
0x140983722: mov    QWORD PTR [rbp+0x130],rax
0x140983729: mov    rcx,QWORD PTR [rsp+0x60]
0x14098372e: mov    edx,DWORD PTR [rcx+0x2c8]
0x140983734: mov    DWORD PTR [rax+0x8],edx
0x140983737: mov    rax,QWORD PTR [rsp+0x60]
0x14098373c: mov    ecx,DWORD PTR [rax+0x88]
0x140983742: mov    rax,QWORD PTR [rbp+0x130]
0x140983749: mov    DWORD PTR [rax+0x98],ecx
0x14098374f: mov    rax,QWORD PTR [rsp+0x60]
0x140983754: movzx  ecx,WORD PTR [rax+0x82]
0x14098375b: mov    rax,QWORD PTR [rbp+0x130]
0x140983762: mov    WORD PTR [rax+0x9c],cx
0x140983769: mov    rax,QWORD PTR [rsp+0x60]
0x14098376e: movzx  ecx,WORD PTR [rax+0x84]
0x140983775: mov    rax,QWORD PTR [rbp+0x130]
0x14098377c: mov    WORD PTR [rax+0x9e],cx
0x140983783: mov    ecx,DWORD PTR [r12+0x4]
0x140983788: mov    rax,QWORD PTR [rbp+0x130]
0x14098378f: mov    DWORD PTR [rax+0x78],ecx
0x140983792: mov    rcx,QWORD PTR [rbp+0x130]
0x140983799: add    rcx,0x28
0x14098379d: mov    edx,0x4
0x1409837a2: call   0x1400fcef0
0x1409837a7: mov    rcx,QWORD PTR [rbp+0x130]
0x1409837ae: add    rcx,0x28
0x1409837b2: mov    edx,0x5
0x1409837b7: call   0x1400fcef0
0x1409837bc: lea    rcx,[rbp+0x1110]
0x1409837c3: call   0x140314620
0x1409837c8: nop
0x1409837c9: lea    rcx,[rbp+0x1230]
0x1409837d0: call   0x140314620
0x1409837d5: nop
0x1409837d6: lea    rcx,[rbp+0xd70]
0x1409837dd: call   0x140067130
0x1409837e2: nop
0x1409837e3: lea    rcx,[rbp+0xef0]
0x1409837ea: call   0x140067130
0x1409837ef: nop
0x1409837f0: lea    rcx,[rbp+0xbc8]
0x1409837f7: call   0x140067130
0x1409837fc: nop
0x1409837fd: lea    rcx,[rbp+0xe48]
0x140983804: call   0x140067130
0x140983809: nop
0x14098380a: lea    rcx,[rbp+0xe30]
0x140983811: call   0x140067130
0x140983816: nop
0x140983817: mov    ecx,0x61
0x14098381c: lea    r8,[rbp+0xe30]
0x140983823: lea    rdx,[rbp+0xe48]
0x14098382a: call   0x14076ca80
0x14098382f: lea    rdx,[rbp+0xe48]
0x140983836: lea    rcx,[rbp+0xd70]
0x14098383d: call   0x1403d06d0
0x140983842: lea    rdx,[rbp+0xe30]
0x140983849: lea    rcx,[rbp+0xbc8]
0x140983850: call   0x1403d06d0
0x140983855: lea    rcx,[rbp+0xbc8]
0x14098385c: call   0x1400709a0
0x140983861: mov    rdi,rax
0x140983864: sub    edi,0x1
0x140983867: js     0x1409838a9
0x140983869: movsxd rbx,edi
0x14098386c: nop    DWORD PTR [rax+0x0]
0x140983870: mov    rdx,rbx
0x140983873: lea    rcx,[rbp+0xbc8]
0x14098387a: call   0x140070990
0x14098387f: lea    rdx,[rbp+0xd70]
0x140983886: mov    ecx,DWORD PTR [rax]
0x140983888: call   0x1400e2a50
0x14098388d: cmp    eax,0xffffffff
0x140983890: je     0x1409838a1
0x140983892: mov    rdx,rbx
0x140983895: lea    rcx,[rbp+0xbc8]
0x14098389c: call   0x1400bb0c0
0x1409838a1: dec    rbx
0x1409838a4: sub    edi,0x1
0x1409838a7: jns    0x140983870
0x1409838a9: lea    rax,[rbp+0xbc8]
0x1409838b0: mov    QWORD PTR [rsp+0x28],rax
0x1409838b5: lea    rax,[rbp+0xef0]
0x1409838bc: mov    QWORD PTR [rsp+0x20],rax
0x1409838c1: lea    r9,[rbp+0xd70]
0x1409838c8: lea    r8,[rbp+0x1230]
0x1409838cf: lea    rdx,[rbp+0x1110]
0x1409838d6: lea    rcx,[rip+0x1b8c313]        # 0x14250fbf0
0x1409838dd: call   0x140d4eb70
0x1409838e2: mov    rdx,QWORD PTR [r12+0x8]
0x1409838e7: add    rdx,0x3b0
0x1409838ee: lea    rcx,[rip+0x1b8c2fb]        # 0x14250fbf0
0x1409838f5: call   0x1401fd1c0
0x1409838fa: mov    rcx,QWORD PTR [rbp+0x130]
0x140983901: add    rcx,0xb8
0x140983908: mov    r8d,r13d
0x14098390b: lea    rdx,[rbp+0x1110]
0x140983912: mov    QWORD PTR [rsp+0x20],rdx
0x140983917: lea    r9,[rip+0x1b9069a]        # 0x142513fb8
0x14098391e: mov    edx,eax
0x140983920: call   0x140aac300
0x140983925: xor    r9d,r9d
0x140983928: xor    r8d,r8d
0x14098392b: mov    rdx,QWORD PTR [rbp+0x130]
0x140983932: mov    rcx,r12
0x140983935: call   0x1409aa830
0x14098393a: mov    rdx,QWORD PTR [rsp+0x60]
0x14098393f: add    rdx,0x2b0
0x140983946: mov    rcx,QWORD PTR [rbp+0x130]
0x14098394d: call   0x1403d05f0
0x140983952: mov    rax,QWORD PTR [rsp+0x60]
0x140983957: inc    DWORD PTR [rax+0x2c8]

; Registration of SCHOLARSHIP as 97
0x1400481c4: mov    DWORD PTR [rbp+0x38],0x61
0x1400481cb: lea    r8,[rbp+0x38]
0x1400481cf: lea    rdx,[rip+0x16745d2]        # 0x1416bc7a8 ; 'SCHOLARSHIP'
0x1400481d6: lea    rcx,[rbp+0xff8]
0x1400481dd: call   0x14073e220
0x1400481e2: nop

; Resolve sphere: CX retained through call to symbol dispatch
0x14076ca80: mov    QWORD PTR [rsp+0x8],rbx
0x14076ca85: mov    QWORD PTR [rsp+0x10],rsi
0x14076ca8a: mov    QWORD PTR [rsp+0x18],rdi
0x14076ca8f: push   rbp
0x14076ca90: push   r12
0x14076ca92: push   r13
0x14076ca94: push   r14
0x14076ca96: push   r15
0x14076ca98: mov    rbp,rsp
0x14076ca9b: sub    rsp,0x60
0x14076ca9f: mov    r13,r8
0x14076caa2: mov    rbx,rdx
0x14076caa5: xorps  xmm0,xmm0
0x14076caa8: movdqu XMMWORD PTR [rbp-0x20],xmm0
0x14076caad: mov    QWORD PTR [rbp-0x10],0x0
0x14076cab5: movdqu XMMWORD PTR [rbp-0x38],xmm0
0x14076caba: mov    QWORD PTR [rbp-0x28],0x0
0x14076cac2: lea    r8,[rbp-0x38]
0x14076cac6: lea    rdx,[rbp-0x20]
0x14076caca: call   0x14076b790

; Dispatch on sphere
0x14076b790: mov    QWORD PTR [rsp+0x8],rbx
0x14076b795: mov    QWORD PTR [rsp+0x10],rsi
0x14076b79a: push   rbp
0x14076b79b: push   rdi
0x14076b79c: push   r14
0x14076b79e: mov    rbp,rsp
0x14076b7a1: sub    rsp,0x20
0x14076b7a5: movsx  rax,cx
0x14076b7a9: xor    r14d,r14d
0x14076b7ac: mov    rdi,r8
0x14076b7af: mov    rbx,rdx
0x14076b7b2: cmp    eax,0x81
0x14076b7b7: ja     0x14076c58c
0x14076b7bd: lea    rdx,[rip+0xffffffffff89483c]        # 0x140000000
0x14076b7c4: mov    ecx,DWORD PTR [rdx+rax*4+0x76c878]
0x14076b7cb: add    rcx,rdx
0x14076b7ce: jmp    rcx
; SCHOLARSHIP   [0x14076c878 + 97 * 4] = 0x14076c9fc -> 0x14076c403

; Included group
0x14076c403: lea    rdx,[rip+0xf333be]        # 0x14169f7c8 ; 'THOUGHT'
0x14076c40a: jmp    0x14076c584

; Common tail begins after inserting the include
0x14076c584: mov    rcx,rbx
0x14076c587: call   0x1400bcf10

; Common exclusions, string references only
0x14076c5a3: lea    rdx,[rip+0xf553ce]        # 0x1416c1978 ; 'DOMESTIC'
0x14076c5fe: lea    rdx,[rip+0xf551e3]        # 0x1416c17e8 ; 'SUBORDINATE'
0x14076c659: lea    rdx,[rip+0xf551a8]        # 0x1416c1808 ; 'NEGATIVE'
0x14076c6b4: lea    rdx,[rip+0xf55269]        # 0x1416c1924 ; 'UGLY'
0x14076c70f: lea    rdx,[rip+0xf550ea]        # 0x1416c1800 ; 'NEGATOR'
0x14076c76a: lea    rdx,[rip+0xf300df]        # 0x14169c850 ; 'EVIL'
0x14076c7c5: lea    rdx,[rip+0xf4fce0]        # 0x1416bc4ac ; 'DEATH'
0x14076c820: lea    rdx,[rip+0xf55109]        # 0x1416c1930 ; 'VIOLENT'

; 3. Clear include, subselect and cull vectors at each category
0x140d44a50: lea    rcx,[rsp+0x60]
0x140d44a55: call   0x1400708c0
0x140d44a5a: lea    rcx,[rsp+0x48]
0x140d44a5f: call   0x1400708c0
0x140d44a64: lea    rcx,[rsp+0x30]
0x140d44a69: call   0x1400708c0
0x140d44a6e: cmp    edi,0x43
0x140d44a71: ja     0x140d4ba09
0x140d44a77: movsxd rax,edi
0x140d44a7a: mov    ecx,DWORD PTR [rsi+rax*4+0xd4ba98]
0x140d44a81: add    rcx,rsi
0x140d44a84: jmp    rcx
; library selector   [0x140d4ba98 + 60 * 4] = 0x140d4bb88 -> 0x140d49e2d

; Category 60
0x140d49e2d: lea    rdx,[rip+0x9e7db4]        # 0x141731be8 ; 'NAME_BUILDING_LIBRARY'
0x140d49e34: lea    rcx,[rbp+0x5f0]
0x140d49e3b: call   0x140069780
0x140d49e40: nop
0x140d49e41: lea    rdx,[rbp+0x5f0]
0x140d49e48: mov    rcx,rbx
0x140d49e4b: call   0x1406d36d0
0x140d49e50: mov    DWORD PTR [rbp+0x448],eax
0x140d49e56: lea    rdx,[rbp+0x448]
0x140d49e5d: lea    rcx,[rsp+0x60]
0x140d49e62: call   0x140070a40
0x140d49e67: nop
0x140d49e68: jmp    0x140d4b9fd

; Create selectors, stride 9 * 32, global major at +0x48
0x140d4b9fd: lea    rcx,[rbp+0x5f0]
0x140d4ba04: call   0x140069460
0x140d4ba09: lea    rcx,[rdi+rdi*8]
0x140d4ba0d: shl    rcx,0x5
0x140d4ba11: lea    r8,[rbx+0x4cc8]
0x140d4ba18: add    r8,rcx
0x140d4ba1b: lea    rdx,[rbx+0x48]
0x140d4ba1f: add    rdx,rcx
0x140d4ba22: lea    rax,[rsp+0x30]
0x140d4ba27: mov    QWORD PTR [rsp+0x28],rax
0x140d4ba2c: lea    rax,[rsp+0x48]
0x140d4ba31: mov    QWORD PTR [rsp+0x20],rax
0x140d4ba36: lea    r9,[rsp+0x60]
0x140d4ba3b: mov    rcx,rbx
0x140d4ba3e: call   0x140d4eb70
0x140d4ba43: inc    edi
0x140d4ba45: cmp    edi,0x44
0x140d4ba48: jl     0x140d44a50

; Entity SELECT_SYMBOL, selected literal
0x140946ca4: lea    rdx,[rip+0xda2a65]        # 0x1416e9710 ; 'SELECT_SYMBOL'

; Entity REMAINING handling
0x140946d66: lea    rdx,[rip+0xda29b3]        # 0x1416e9720 ; 'REMAINING'
0x140946d6d: lea    rcx,[rbp-0x8]
0x140946d71: call   0x1400714b0
0x140946d76: test   al,al
0x140946d78: je     0x140946ddb
0x140946d7a: xor    eax,eax
0x140946d7c: mov    edi,eax
0x140946d7e: mov    r12,QWORD PTR [rsp+0x20]
0x140946d83: mov    ebx,eax
0x140946d85: data16 data16 nop WORD PTR [rax+rax*1+0x0]
0x140946d90: lea    rdx,[r12+0x18]
0x140946d95: mov    ecx,edi
0x140946d97: call   0x1400e2a50
0x140946d9c: cmp    eax,0xffffffff
0x140946d9f: jne    0x140946db8
0x140946da1: mov    rcx,QWORD PTR [r12]
0x140946da5: add    rcx,0x2e90
0x140946dac: add    rcx,rbx
0x140946daf: lea    rdx,[rbp-0x48]
0x140946db3: call   0x1400bcda0
0x140946db8: inc    edi
0x140946dba: add    rbx,0x18
0x140946dbe: cmp    edi,0x13
0x140946dc1: jl     0x140946d90

; Entity CULL_SYMBOL, selected literal
0x140946fa9: lea    rdx,[rip+0xda2648]        # 0x1416e95f8 ; 'CULL_SYMBOL'

; CULL_SYMBOL:ALL
0x140947010: lea    rdx,[rip+0xd55041]        # 0x14169c058 ; 'ALL'
0x140947017: lea    rcx,[rbp-0x8]
0x14094701b: call   0x1400714b0
0x140947020: test   al,al
0x140947022: je     0x140947068
0x140947024: xor    eax,eax
0x140947026: mov    r13d,eax
0x140947029: mov    edi,0x13
0x14094702e: mov    rsi,QWORD PTR [rsp+0x20]
0x140947033: mov    rcx,QWORD PTR [rsi]
0x140947036: add    rcx,0x3220
0x14094703d: add    rcx,r13
0x140947040: lea    rdx,[rbp-0x48]
0x140947044: call   0x1400bcda0
0x140947049: add    r13,0x18
0x14094704d: sub    rdi,0x1
0x140947051: jne    0x140947033

; Entity major selector at +0x3d0
0x14094d962: lea    rdx,[rax+0x3d0]
0x14094d969: add    rdx,r12
0x14094d96c: lea    rax,[rbp-0x60]
0x14094d970: mov    QWORD PTR [rsp+0x28],rax
0x14094d975: lea    rax,[rbp-0x48]
0x14094d979: mov    QWORD PTR [rsp+0x20],rax
0x14094d97e: lea    r9,[rbp-0x30]
0x14094d982: call   0x140d4eb70

; 4. Attempt budget
0x140aac369: mov    DWORD PTR [rsp+0x50],0x64

; Name type remapping and jump
0x140aac62d: movsx  rax,r10w
0x140aac631: cmp    eax,0x36
0x140aac634: ja     0x140aac9d4
0x140aac63a: lea    rdx,[rip+0xffffffffff5539bf]        # 0x140000000
0x140aac641: movzx  eax,BYTE PTR [rdx+rax*1+0xaada94]
0x140aac649: mov    ecx,DWORD PTR [rdx+rax*4+0xaada6c]
0x140aac650: add    rcx,rdx
0x140aac653: jmp    rcx
; [0x140aada94 + 43] -> 2
; remapped case   [0x140aada6c + 2 * 4] = 0x140aada74 -> 0x140aad227

; Library branch: N, mode, Q, A1, A2 and H
0x140aad227: mov    rcx,QWORD PTR [rsp+0x20]
0x140aad22c: lea    rbp,[rbx+0x66]
0x140aad230: lea    r14,[rbx+0x54]
0x140aad234: mov    QWORD PTR [rsp+0x38],rbp
0x140aad239: mov    r8,rbp
0x140aad23c: mov    rdx,r14
0x140aad23f: mov    r9d,0x2
0x140aad245: call   0x140d4dbd0
0x140aad24a: call   0x140ece790
0x140aad24f: mov    r8d,eax
0x140aad252: mov    eax,0x3
0x140aad257: mul    r8d
0x140aad25a: mov    ecx,r8d
0x140aad25d: mov    eax,0xbfffffff
0x140aad262: sub    ecx,edx
0x140aad264: shr    ecx,1
0x140aad266: add    ecx,edx
0x140aad268: shr    ecx,0x1e
0x140aad26b: imul   ecx,ecx,0x7fffffff
0x140aad271: sub    r8d,ecx
0x140aad274: mul    r8d
0x140aad277: mov    edi,edx
0x140aad279: shr    edi,0x1d
0x140aad27c: call   0x140ece790
0x140aad281: mov    r8d,eax
0x140aad284: mov    eax,0x3
0x140aad289: mul    r8d
0x140aad28c: mov    ecx,r8d
0x140aad28f: sub    ecx,edx
0x140aad291: shr    ecx,1
0x140aad293: add    ecx,edx
0x140aad295: shr    ecx,0x1e
0x140aad298: imul   ecx,ecx,0x7fffffff
0x140aad29e: sub    r8d,ecx
0x140aad2a1: cmp    r8d,0x28f5c29
0x140aad2a8: jb     0x140aad2ce
0x140aad2aa: call   0x140ece790
0x140aad2af: mov    edi,eax
0x140aad2b1: mov    eax,0x3
0x140aad2b6: mul    edi
0x140aad2b8: mov    eax,edi
0x140aad2ba: sub    eax,edx
0x140aad2bc: shr    eax,1
0x140aad2be: add    eax,edx
0x140aad2c0: shr    eax,0x1e
0x140aad2c3: imul   eax,eax,0x7fffffff
0x140aad2c9: sub    edi,eax
0x140aad2cb: shr    edi,0x1e
0x140aad2ce: test   edi,edi
0x140aad2d0: jne    0x140aad2e2
0x140aad2d2: lea    r8,[rbx+0x68]
0x140aad2d6: mov    r9d,0x5
0x140aad2dc: lea    rdx,[rbx+0x58]
0x140aad2e0: jmp    0x140aad35e
0x140aad2e2: cmp    edi,0x2
0x140aad2e5: jne    0x140aad2ff
0x140aad2e7: lea    r8,[rbx+0x68]
0x140aad2eb: mov    r9d,0x5
0x140aad2f1: lea    rdx,[rbx+0x58]
0x140aad2f5: mov    rcx,r15
0x140aad2f8: call   0x140d4dbd0
0x140aad2fd: jmp    0x140aad304
0x140aad2ff: cmp    edi,0x1
0x140aad302: jne    0x140aad366
0x140aad304: lea    rdx,[rbx+0x48]
0x140aad308: mov    r9d,0x3
0x140aad30e: lea    r8,[rbx+0x60]
0x140aad312: mov    QWORD PTR [rsp+0x48],rdx
0x140aad317: mov    rcx,r15
0x140aad31a: call   0x140d4dbd0
0x140aad31f: call   0x140ece790
0x140aad324: mov    r8d,eax
0x140aad327: mov    eax,0x3
0x140aad32c: mul    r8d
0x140aad32f: mov    ecx,r8d
0x140aad332: sub    ecx,edx
0x140aad334: shr    ecx,1
0x140aad336: add    ecx,edx
0x140aad338: shr    ecx,0x1e
0x140aad33b: imul   ecx,ecx,0x7fffffff
0x140aad341: sub    r8d,ecx
0x140aad344: cmp    r8d,0x147ae15
0x140aad34b: jae    0x140aad366
0x140aad34d: lea    rsi,[rbx+0x4c]
0x140aad351: mov    r9d,0x3
0x140aad357: mov    rdx,rsi
0x140aad35a: lea    r8,[rbx+0x62]
0x140aad35e: mov    rcx,r15
0x140aad361: call   0x140d4dbd0
0x140aad366: call   0x140ece790
0x140aad36b: mov    r8d,eax
0x140aad36e: mov    eax,0x3
0x140aad373: mul    r8d
0x140aad376: mov    ecx,r8d
0x140aad379: sub    ecx,edx
0x140aad37b: shr    ecx,1
0x140aad37d: add    ecx,edx
0x140aad37f: shr    ecx,0x1e
0x140aad382: imul   ecx,ecx,0x7fffffff
0x140aad388: sub    r8d,ecx
0x140aad38b: cmp    r8d,0x147ae15
0x140aad392: jae    0x140aac9d4
0x140aad398: lea    r13,[rbx+0x50]
0x140aad39c: mov    r9d,0x4
0x140aad3a2: mov    rdx,r13
0x140aad3a5: lea    r8,[rbx+0x64]
0x140aad3a9: mov    rcx,r15
0x140aad3ac: call   0x140d4dbd0
0x140aad3b1: jmp    0x140aac9d4

; ADJ_DIST ingestion
0x140d51d7b: lea    rdx,[rip+0x9dff8e]        # 0x141731d10 ; 'ADJ_DIST'
0x140d51d82: lea    rcx,[rbp+0xa0]
0x140d51d89: call   0x1405d7360
0x140d51d8e: test   eax,eax
0x140d51d90: jne    0x140d51de8
0x140d51d92: lea    rcx,[rbp+0x200]
0x140d51d99: call   0x140070cc0
0x140d51d9e: nop
0x140d51d9f: mov    r9b,0x3a
0x140d51da2: lea    r8,[rsp+0x34]
0x140d51da7: lea    rdx,[rbp+0x140]
0x140d51dae: lea    rcx,[rbp+0x200]
0x140d51db5: call   0x140545ff0
0x140d51dba: test   al,al
0x140d51dbc: jne    0x140d51dca
0x140d51dbe: lea    rcx,[rbp+0x200]
0x140d51dc5: jmp    0x140d51b9d
0x140d51dca: lea    rcx,[rbp+0x200]
0x140d51dd1: call   0x1405455d0
0x140d51dd6: mov    BYTE PTR [rsi+0x140],al

; Order, double plural, all-pairs WORD conflict test, retry
0x140aac9d4: mov    rdi,QWORD PTR [rsp+0x28]
0x140aac9d9: mov    r11,QWORD PTR [rsp+0x48]
0x140aac9de: movsxd r9,DWORD PTR [r11]
0x140aac9e1: mov    r8d,r9d
0x140aac9e4: cmp    r9d,0xffffffff
0x140aac9e8: je     0x140aaca33
0x140aac9ea: movsxd r10,DWORD PTR [rbx+0x4c]
0x140aac9ee: lea    rsi,[rbx+0x4c]
0x140aac9f2: cmp    r10d,0xffffffff
0x140aac9f6: je     0x140aaca33
0x140aac9f8: mov    rcx,QWORD PTR [rip+0x1a631f1]        # 0x14250fbf0
0x140aac9ff: mov    rdx,QWORD PTR [rcx+r10*8]
0x140aaca03: mov    rcx,QWORD PTR [rcx+r9*8]
0x140aaca07: movzx  eax,BYTE PTR [rdx+0x140]
0x140aaca0e: cmp    BYTE PTR [rcx+0x140],al
0x140aaca14: jge    0x140aaca33
0x140aaca16: movzx  ecx,WORD PTR [rbx+0x60]
0x140aaca1a: lea    rsi,[rbx+0x4c]
0x140aaca1e: movzx  eax,WORD PTR [rbx+0x62]
0x140aaca22: mov    r8d,r10d
0x140aaca25: mov    WORD PTR [rbx+0x60],ax
0x140aaca29: mov    DWORD PTR [rsi],r9d
0x140aaca2c: mov    WORD PTR [rbx+0x62],cx
0x140aaca30: mov    DWORD PTR [r11],r10d
0x140aaca33: xor    al,al
0x140aaca35: mov    r10d,0x1
0x140aaca3b: cmp    WORD PTR [rbp+0x0],r10w
0x140aaca40: jne    0x140aaca4e
0x140aaca42: cmp    WORD PTR [rbx+0x68],r10w
0x140aaca47: movzx  eax,al
0x140aaca4a: cmove  eax,r10d
0x140aaca4e: mov    ecx,DWORD PTR [rdi]
0x140aaca50: cmp    ecx,0xffffffff
0x140aaca53: je     0x140aacaad
0x140aaca55: lea    r12,[rbx+0x44]
0x140aaca59: mov    edx,ecx
0x140aaca5b: cmp    ecx,DWORD PTR [r12]
0x140aaca5f: jne    0x140aaca66
0x140aaca61: mov    edx,DWORD PTR [rbx+0x40]
0x140aaca64: mov    al,0x1
0x140aaca66: mov    r9d,ecx
0x140aaca69: cmp    ecx,DWORD PTR [rbx+0x58]
0x140aaca6c: jne    0x140aaca73
0x140aaca6e: mov    al,0x1
0x140aaca70: mov    r9d,edx
0x140aaca73: lea    r13,[rbx+0x50]
0x140aaca77: mov    edx,ecx
0x140aaca79: cmp    ecx,DWORD PTR [r13+0x0]
0x140aaca7d: jne    0x140aaca84
0x140aaca7f: mov    al,0x1
0x140aaca81: mov    edx,r9d
0x140aaca84: mov    r9d,ecx
0x140aaca87: cmp    ecx,r8d
0x140aaca8a: jne    0x140aaca91
0x140aaca8c: mov    al,0x1
0x140aaca8e: mov    r9d,edx
0x140aaca91: cmp    ecx,DWORD PTR [rbx+0x4c]
0x140aaca94: lea    rsi,[rbx+0x4c]
0x140aaca98: jne    0x140aaca9f
0x140aaca9a: mov    al,0x1
0x140aaca9c: mov    ecx,r9d
0x140aaca9f: cmp    ecx,DWORD PTR [rbx+0x54]
0x140aacaa2: lea    r14,[rbx+0x54]
0x140aacaa6: movzx  eax,al
0x140aacaa9: cmove  eax,r10d
0x140aacaad: mov    edx,DWORD PTR [r12]
0x140aacab1: cmp    edx,0xffffffff
0x140aacab4: je     0x140aacaee
0x140aacab6: cmp    edx,DWORD PTR [rbx+0x58]
0x140aacab9: lea    r13,[rbx+0x50]
0x140aacabd: lea    rsi,[rbx+0x4c]
0x140aacac1: cmove  eax,r10d
0x140aacac5: lea    r14,[rbx+0x54]
0x140aacac9: cmp    edx,DWORD PTR [r13+0x0]
0x140aacacd: cmove  eax,r10d
0x140aacad1: cmp    edx,r8d
0x140aacad4: movzx  ecx,al
0x140aacad7: cmove  ecx,r10d
0x140aacadb: cmp    edx,DWORD PTR [rsi]
0x140aacadd: movzx  eax,cl
0x140aacae0: cmove  eax,r10d
0x140aacae4: cmp    edx,DWORD PTR [r14]
0x140aacae7: movzx  eax,al
0x140aacaea: cmove  eax,r10d
0x140aacaee: mov    edx,DWORD PTR [r13+0x0]
0x140aacaf2: cmp    edx,0xffffffff
0x140aacaf5: je     0x140aacb23
0x140aacaf7: cmp    edx,DWORD PTR [rbx+0x58]
0x140aacafa: lea    rsi,[rbx+0x4c]
0x140aacafe: lea    r14,[rbx+0x54]
0x140aacb02: cmove  eax,r10d
0x140aacb06: cmp    edx,r8d
0x140aacb09: movzx  ecx,al
0x140aacb0c: cmove  ecx,r10d
0x140aacb10: cmp    edx,DWORD PTR [rsi]
0x140aacb12: movzx  eax,cl
0x140aacb15: cmove  eax,r10d
0x140aacb19: cmp    edx,DWORD PTR [r14]
0x140aacb1c: movzx  eax,al
0x140aacb1f: cmove  eax,r10d
0x140aacb23: cmp    r8d,0xffffffff
0x140aacb27: je     0x140aacb4d
0x140aacb29: cmp    r8d,DWORD PTR [rbx+0x58]
0x140aacb2d: lea    rsi,[rbx+0x4c]
0x140aacb31: lea    r14,[rbx+0x54]
0x140aacb35: cmove  eax,r10d
0x140aacb39: cmp    r8d,DWORD PTR [rsi]
0x140aacb3c: movzx  ecx,al
0x140aacb3f: cmove  ecx,r10d
0x140aacb43: cmp    r8d,DWORD PTR [r14]
0x140aacb46: movzx  eax,cl
0x140aacb49: cmove  eax,r10d
0x140aacb4d: mov    ecx,DWORD PTR [rsi]
0x140aacb4f: cmp    ecx,0xffffffff
0x140aacb52: je     0x140aacb69
0x140aacb54: cmp    ecx,DWORD PTR [rbx+0x58]
0x140aacb57: lea    r14,[rbx+0x54]
0x140aacb5b: cmove  eax,r10d
0x140aacb5f: cmp    ecx,DWORD PTR [r14]
0x140aacb62: movzx  eax,al
0x140aacb65: cmove  eax,r10d
0x140aacb69: mov    ecx,DWORD PTR [r14]
0x140aacb6c: cmp    ecx,0xffffffff
0x140aacb6f: je     0x140aacb76
0x140aacb71: cmp    ecx,DWORD PTR [rbx+0x58]
0x140aacb74: je     0x140aacb7a
0x140aacb76: test   al,al
0x140aacb78: je     0x140aacbaf
0x140aacb7a: mov    ecx,DWORD PTR [rsp+0x50]
0x140aacb7e: mov    edi,0xffffffff
0x140aacb83: mov    rax,QWORD PTR [rsp+0x58]
0x140aacb88: dec    ecx
0x140aacb8a: mov    edx,DWORD PTR [rsp+0x44]
0x140aacb8e: test   ecx,ecx
0x140aacb90: movzx  r10d,WORD PTR [rsp+0x30]
0x140aacb96: mov    r9d,0x0
0x140aacb9c: mov    r11,QWORD PTR [rsp+0x78]
0x140aacba1: mov    DWORD PTR [rsp+0x50],ecx
0x140aacba5: lea    rcx,[rbx+0x72]
0x140aacba9: jg     0x140aac3c0
0x140aacbaf: mov    rcx,QWORD PTR [rsp+0xf0]
0x140aacbb7: xor    rcx,rsp
0x140aacbba: call   0x1415530b0
0x140aacbbf: mov    rbx,QWORD PTR [rsp+0x148]
0x140aacbc7: add    rsp,0x100
0x140aacbce: pop    r15
0x140aacbd0: pop    r14
0x140aacbd2: pop    r13
0x140aacbd4: pop    r12
0x140aacbd6: pop    rdi
0x140aacbd7: pop    rsi
0x140aacbd8: pop    rbp
0x140aacbd9: ret

; 5. Display: English title
0x1403ba882: call   QWORD PTR [rax+0x10]
0x1403ba885: mov    rbx,rax
0x1403ba888: test   rax,rax
0x1403ba88b: je     0x1403ba97a
0x1403ba891: cmp    BYTE PTR [rax+0x72],0x0
0x1403ba895: je     0x1403ba97a
0x1403ba89b: xor    r8d,r8d
0x1403ba89e: mov    edx,0x7
0x1403ba8a3: mov    r9b,0x1
0x1403ba8a6: lea    rcx,[rip+0x22b1fc3]        # 0x14266c870
0x1403ba8ad: call   0x1400bc760
0x1403ba8b2: lea    r8d,[rsi+0x6]
0x1403ba8b6: mov    edx,r12d
0x1403ba8b9: lea    rcx,[rip+0x22b1fb0]        # 0x14266c870
0x1403ba8c0: call   0x1400bc750
0x1403ba8c5: lea    rcx,[rbp+0x50]
0x1403ba8c9: call   0x140070cc0
0x1403ba8ce: nop
0x1403ba8cf: xor    r9d,r9d
0x1403ba8d2: mov    r8b,0x1
0x1403ba8d5: lea    rdx,[rbp+0x50]
0x1403ba8d9: mov    rcx,rbx
0x1403ba8dc: call   0x140aae180

; Separate location category
0x1403badea: lea    rdx,[rip+0x128cc67]        # 0x141647a58 ; 'Library'

; English lookup by part of speech
0x140d44840: mov    r10,r8
0x140d44843: test   edx,edx
0x140d44845: js     0x140d4490b
0x140d4484b: mov    rax,QWORD PTR [rip+0x17cb3a6]        # 0x14250fbf8
0x140d44852: mov    r9,QWORD PTR [rip+0x17cb397]        # 0x14250fbf0
0x140d44859: sub    rax,r9
0x140d4485c: movsxd rdx,edx
0x140d4485f: sar    rax,0x3
0x140d44863: cmp    rdx,rax
0x140d44866: jae    0x140d4490b
0x140d4486c: movsxd rax,DWORD PTR [rsp+0x28]
0x140d44871: cmp    eax,0x8
0x140d44874: ja     0x140d4490b
0x140d4487a: lea    r8,[rip+0xffffffffff2bb77f]        # 0x140000000
0x140d44881: mov    ecx,DWORD PTR [r8+rax*4+0xd4490c]
0x140d44889: add    rcx,r8
0x140d4488c: jmp    rcx
0x140d4488e: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d44892: add    rdx,0x20
0x140d44896: jmp    0x140d448f5
0x140d44898: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d4489c: add    rdx,0x40
0x140d448a0: jmp    0x140d448f5
0x140d448a2: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448a6: sub    rdx,0xffffffffffffff80
0x140d448aa: jmp    0x140d448f5
0x140d448ac: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448b0: add    rdx,0x60
0x140d448b4: jmp    0x140d448f5
0x140d448b6: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448ba: add    rdx,0xa0
0x140d448c1: jmp    0x140d448f5
0x140d448c3: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448c7: add    rdx,0xc0
0x140d448ce: jmp    0x140d448f5
0x140d448d0: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448d4: add    rdx,0xe0
0x140d448db: jmp    0x140d448f5
0x140d448dd: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448e1: add    rdx,0x100
0x140d448e8: jmp    0x140d448f5
0x140d448ea: mov    rdx,QWORD PTR [r9+rdx*8]
0x140d448ee: add    rdx,0x120
0x140d448f5: cmp    QWORD PTR [rdx+0x18],0xf
0x140d448fa: mov    r8,QWORD PTR [rdx+0x10]
0x140d448fe: jbe    0x140d44903
0x140d44900: mov    rdx,QWORD PTR [rdx]
0x140d44903: mov    rcx,r10
0x140d44906: jmp    0x140071040
0x140d4490b: ret
; POS   [0x140d4490c + 0 * 4] = 0x140d4490c -> 0x140d4488e
; POS   [0x140d4490c + 1 * 4] = 0x140d44910 -> 0x140d44898
; POS   [0x140d4490c + 2 * 4] = 0x140d44914 -> 0x140d448ac
; POS   [0x140d4490c + 3 * 4] = 0x140d44918 -> 0x140d448a2
; POS   [0x140d4490c + 8 * 4] = 0x140d4492c -> 0x140d448ea
