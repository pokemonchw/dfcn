0x140bd2250: mov    QWORD PTR [rsp+0x8],rbx
0x140bd2255: mov    QWORD PTR [rsp+0x10],rdi
0x140bd225a: xor    r11d,r11d
0x140bd225d: mov    QWORD PTR [rdx+0x4],0xffffffffffffffff
0x140bd2265: lea    rax,[rdx+0x10]
0x140bd2269: mov    DWORD PTR [rdx+0xc],r11d
0x140bd226d: mov    edi,0xffffffff
0x140bd2272: mov    r8,rdx
0x140bd2275: mov    WORD PTR [rdx],di
0x140bd2278: mov    r9,rcx
0x140bd227b: mov    QWORD PTR [rax+0x10],r11
0x140bd227f: cmp    QWORD PTR [rax+0x18],0xf
0x140bd2284: jbe    0x140bd2289
0x140bd2286: mov    rax,QWORD PTR [rax]
0x140bd2289: mov    BYTE PTR [rax],r11b
0x140bd228c: mov    DWORD PTR [rdx+0x30],r11d
0x140bd2290: mov    r10d,DWORD PTR [rcx+0x4]
0x140bd2294: add    r10d,DWORD PTR [rcx]
0x140bd2297: mov    ebx,DWORD PTR [rip+0x1950b07]        # 0x142522da4
0x140bd229d: cmp    ebx,0x3
0x140bd22a0: jg     0x140bd230e
0x140bd22a2: cmp    r10d,0x3
0x140bd22a6: jg     0x140bd2324
0x140bd22a8: jne    0x140bd22b9
0x140bd22aa: mov    WORD PTR [rdx],r11w
0x140bd22ae: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd22b3: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd22b8: ret
0x140bd22b9: cmp    r10d,0x2
0x140bd22bd: jne    0x140bd22ed
0x140bd22bf: cmp    DWORD PTR [rcx+0xc],edi
0x140bd22c2: je     0x140bd236f
0x140bd22c8: cmp    DWORD PTR [rcx+0x10],edi
0x140bd22cb: je     0x140bd236f
0x140bd22d1: mov    WORD PTR [rdx],0x1
0x140bd22d6: mov    eax,DWORD PTR [rcx+0xc]
0x140bd22d9: mov    DWORD PTR [rdx+0x4],eax
0x140bd22dc: mov    eax,DWORD PTR [rcx+0x10]
0x140bd22df: mov    DWORD PTR [rdx+0x8],eax
0x140bd22e2: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd22e7: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd22ec: ret
0x140bd22ed: cmp    r10d,0x1
0x140bd22f1: jne    0x140bd236f
0x140bd22f3: cmp    DWORD PTR [rcx+0xc],edi
0x140bd22f6: je     0x140bd236f
0x140bd22f8: mov    WORD PTR [rdx],0x2
0x140bd22fd: mov    eax,DWORD PTR [rcx+0xc]
0x140bd2300: mov    DWORD PTR [rdx+0x4],eax
0x140bd2303: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2308: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd230d: ret
0x140bd230e: lea    ecx,[rbx+rbx*1]
0x140bd2311: mov    eax,0x55555556
0x140bd2316: imul   ecx
0x140bd2318: mov    eax,edx
0x140bd231a: shr    eax,0x1f
0x140bd231d: add    edx,eax
0x140bd231f: cmp    r10d,edx
0x140bd2322: jl     0x140bd2335
0x140bd2324: mov    WORD PTR [r8],0x3
0x140bd232a: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd232f: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd2334: ret
0x140bd2335: mov    eax,0x55555556
0x140bd233a: imul   ebx
0x140bd233c: mov    eax,edx
0x140bd233e: shr    eax,0x1f
0x140bd2341: add    edx,eax
0x140bd2343: cmp    r10d,edx
0x140bd2346: jl     0x140bd2359
0x140bd2348: mov    WORD PTR [r8],0x4
0x140bd234e: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2353: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd2358: ret
0x140bd2359: test   r10d,r10d
0x140bd235c: jle    0x140bd236f
0x140bd235e: mov    WORD PTR [r8],0x8
0x140bd2364: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2369: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd236e: ret
0x140bd236f: mov    rdx,QWORD PTR [r9+0x18]
0x140bd2373: mov    rcx,QWORD PTR [r9+0x20]
0x140bd2377: sub    rcx,rdx
0x140bd237a: sar    rcx,0x2
0x140bd237e: sub    ecx,0x1
0x140bd2381: js     0x140bd247f
0x140bd2387: movsxd rax,ecx
0x140bd238a: lea    rdx,[rdx+rax*4]
0x140bd238e: xchg   ax,ax
0x140bd2390: mov    r10d,DWORD PTR [rdx]
0x140bd2393: lea    rdx,[rdx-0x4]
0x140bd2397: cmp    r10d,r11d
0x140bd239a: movzx  ebx,cx
0x140bd239d: cmovle r10d,r11d
0x140bd23a1: cmovle bx,di
0x140bd23a5: sub    ecx,0x1
0x140bd23a8: movzx  edi,bx
0x140bd23ab: mov    r11d,r10d
0x140bd23ae: jns    0x140bd2390
0x140bd23b0: cmp    bx,0xffff
0x140bd23b4: je     0x140bd247f
0x140bd23ba: test   r10d,r10d
0x140bd23bd: jle    0x140bd247f
0x140bd23c3: mov    ecx,DWORD PTR [r9+0x30]
0x140bd23c7: test   ecx,ecx
0x140bd23c9: jle    0x140bd247f
0x140bd23cf: imul   eax,DWORD PTR [r9+0x34],0x64
0x140bd23d4: cdq
0x140bd23d5: idiv   ecx
0x140bd23d7: cmp    eax,0x32
0x140bd23da: jl     0x140bd243b
0x140bd23dc: mov    DWORD PTR [r8+0x30],eax
0x140bd23e0: mov    ecx,DWORD PTR [r9+0x34]
0x140bd23e4: mov    r10d,DWORD PTR [r9+0x30]
0x140bd23e8: imul   eax,ecx,0x64
0x140bd23eb: cdq
0x140bd23ec: idiv   r10d
0x140bd23ef: cmp    eax,0x5a
0x140bd23f2: jge    0x140bd2405
0x140bd23f4: mov    WORD PTR [r8],0x5
0x140bd23fa: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd23ff: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd2404: ret
0x140bd2405: mov    eax,DWORD PTR [r9+0x8]
0x140bd2409: add    eax,DWORD PTR [r9+0x4]
0x140bd240d: add    eax,DWORD PTR [r9]
0x140bd2410: test   eax,eax
0x140bd2412: jg     0x140bd242a
0x140bd2414: cmp    ecx,r10d
0x140bd2417: jne    0x140bd242a
0x140bd2419: mov    WORD PTR [r8],0xb
0x140bd241f: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2424: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd2429: ret
0x140bd242a: mov    WORD PTR [r8],0x6
0x140bd2430: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2435: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd243a: ret
0x140bd243b: imul   r11d,r10d,0x64
0x140bd243f: mov    eax,r11d
0x140bd2442: cdq
0x140bd2443: idiv   ecx
0x140bd2445: cmp    eax,0x32
0x140bd2448: jl     0x140bd246e
0x140bd244a: mov    eax,r11d
0x140bd244d: movsx  ecx,bx
0x140bd2450: cdq
0x140bd2451: mov    WORD PTR [r8],0x7
0x140bd2457: mov    DWORD PTR [r8+0x4],ecx
0x140bd245b: idiv   DWORD PTR [r9+0x30]
0x140bd245f: mov    DWORD PTR [r8+0x30],eax
0x140bd2463: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2468: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd246d: ret
0x140bd246e: mov    WORD PTR [r8],0x9
0x140bd2474: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd2479: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd247e: ret
0x140bd247f: mov    rax,QWORD PTR [rip+0x19508da]        # 0x142522d60
0x140bd2486: mov    r9,QWORD PTR [rip+0x19508cb]        # 0x142522d58
0x140bd248d: sub    rax,r9
0x140bd2490: sar    rax,0x3
0x140bd2494: sub    eax,0x1
0x140bd2497: movsxd rdx,eax
0x140bd249a: js     0x140bd24c7
0x140bd249c: nop    DWORD PTR [rax+0x0]
0x140bd24a0: mov    rax,QWORD PTR [r9+rdx*8]
0x140bd24a4: movsx  eax,WORD PTR [rax+0x8]
0x140bd24a8: sub    eax,0x5
0x140bd24ab: je     0x140bd24d8
0x140bd24ad: sub    eax,0x1
0x140bd24b0: je     0x140bd24d8
0x140bd24b2: sub    eax,0x1
0x140bd24b5: je     0x140bd24d8
0x140bd24b7: sub    eax,0x2
0x140bd24ba: je     0x140bd24d8
0x140bd24bc: cmp    eax,0x2
0x140bd24bf: je     0x140bd24d8
0x140bd24c1: sub    rdx,0x1
0x140bd24c5: jns    0x140bd24a0
0x140bd24c7: mov    WORD PTR [r8],0xc
0x140bd24cd: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd24d2: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd24d7: ret
0x140bd24d8: mov    rbx,QWORD PTR [rsp+0x8]
0x140bd24dd: mov    rdi,QWORD PTR [rsp+0x10]
0x140bd24e2: mov    WORD PTR [r8],0xa
0x140bd24e8: ret
