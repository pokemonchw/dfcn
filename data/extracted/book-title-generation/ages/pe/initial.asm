0x140bd24f0: mov    QWORD PTR [rsp+0x10],rbx
0x140bd24f5: mov    QWORD PTR [rsp+0x18],rbp
0x140bd24fa: push   rsi
0x140bd24fb: push   rdi
0x140bd24fc: push   r14
0x140bd24fe: sub    rsp,0x20
0x140bd2502: mov    rbp,rcx
0x140bd2505: xor    edi,edi
0x140bd2507: mov    QWORD PTR [rcx+0x28c],rdi
0x140bd250e: mov    DWORD PTR [rcx+0x294],edi
0x140bd2514: mov    r14,QWORD PTR [rcx+0x60]
0x140bd2518: mov    rax,QWORD PTR [rcx+0x68]
0x140bd251c: sub    rax,r14
0x140bd251f: sar    rax,0x3
0x140bd2523: movsxd rsi,eax
0x140bd2526: test   eax,eax
0x140bd2528: jle    0x140bd2840
0x140bd252e: mov    rbx,QWORD PTR [rip+0x194339b]        # 0x1425158d0
0x140bd2535: mov    r8,QWORD PTR [rip+0x194338c]        # 0x1425158c8
0x140bd253c: nop    DWORD PTR [rax+0x0]
0x140bd2540: mov    rcx,QWORD PTR [r14+rdi*8]
0x140bd2544: cmp    DWORD PTR [rcx+0xd0],0x0
0x140bd254b: jle    0x140bd2566
0x140bd254d: mov    rax,QWORD PTR [rcx+0xc8]
0x140bd2554: test   BYTE PTR [rax],0x4
0x140bd2557: jne    0x140bd2834
0x140bd255d: test   BYTE PTR [rax],0x8
0x140bd2560: jne    0x140bd2834
0x140bd2566: cmp    DWORD PTR [rcx+0x30],0xffffffff
0x140bd256a: jne    0x140bd2834
0x140bd2570: movsx  rdx,WORD PTR [rcx+0x4]
0x140bd2575: movsx  r9,WORD PTR [rcx+0x2]
0x140bd257a: test   r9w,r9w
0x140bd257e: js     0x140bd2652
0x140bd2584: mov    rax,rbx
0x140bd2587: sub    rax,r8
0x140bd258a: sar    rax,0x3
0x140bd258e: cmp    r9,rax
0x140bd2591: jae    0x140bd25e6
0x140bd2593: test   dx,dx
0x140bd2596: js     0x140bd2647
0x140bd259c: mov    rax,QWORD PTR [r8+r9*8]
0x140bd25a0: mov    r10,QWORD PTR [rax+0x178]
0x140bd25a7: mov    rax,QWORD PTR [rax+0x180]
0x140bd25ae: sub    rax,r10
0x140bd25b1: sar    rax,0x3
0x140bd25b5: cmp    rdx,rax
0x140bd25b8: jae    0x140bd2647
0x140bd25be: mov    rax,QWORD PTR [r10+rdx*8]
0x140bd25c2: cmp    DWORD PTR [rax+0x6b0],0xf
0x140bd25c9: jle    0x140bd25dc
0x140bd25cb: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd25d2: test   BYTE PTR [rax+0xf],0x10
0x140bd25d6: je     0x140bd25dc
0x140bd25d8: mov    al,0x1
0x140bd25da: jmp    0x140bd25de
0x140bd25dc: xor    al,al
0x140bd25de: test   al,al
0x140bd25e0: jne    0x140bd26bf
0x140bd25e6: test   r9w,r9w
0x140bd25ea: js     0x140bd2652
0x140bd25ec: mov    r10,r9
0x140bd25ef: mov    rax,rbx
0x140bd25f2: sub    rax,r8
0x140bd25f5: sar    rax,0x3
0x140bd25f9: cmp    r9,rax
0x140bd25fc: jae    0x140bd2652
0x140bd25fe: test   dx,dx
0x140bd2601: js     0x140bd26b3
0x140bd2607: mov    rax,QWORD PTR [r8+r10*8]
0x140bd260b: mov    r9,QWORD PTR [rax+0x178]
0x140bd2612: mov    rax,QWORD PTR [rax+0x180]
0x140bd2619: sub    rax,r9
0x140bd261c: sar    rax,0x3
0x140bd2620: cmp    rdx,rax
0x140bd2623: jae    0x140bd26b3
0x140bd2629: mov    rax,QWORD PTR [r9+rdx*8]
0x140bd262d: cmp    DWORD PTR [rax+0x6b0],0xd
0x140bd2634: jle    0x140bd264c
0x140bd2636: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd263d: test   BYTE PTR [rax+0xd],0x40
0x140bd2641: je     0x140bd264c
0x140bd2643: mov    al,0x1
0x140bd2645: jmp    0x140bd264e
0x140bd2647: mov    r10,r9
0x140bd264a: jmp    0x140bd25fe
0x140bd264c: xor    al,al
0x140bd264e: test   al,al
0x140bd2650: jne    0x140bd26bf
0x140bd2652: movzx  eax,WORD PTR [rcx+0x2]
0x140bd2656: test   ax,ax
0x140bd2659: js     0x140bd26d3
0x140bd265b: movsx  r9,ax
0x140bd265f: mov    rax,rbx
0x140bd2662: sub    rax,r8
0x140bd2665: sar    rax,0x3
0x140bd2669: cmp    r9,rax
0x140bd266c: jae    0x140bd26d3
0x140bd266e: test   dx,dx
0x140bd2671: js     0x140bd26d3
0x140bd2673: mov    rax,QWORD PTR [r8+r9*8]
0x140bd2677: mov    r9,QWORD PTR [rax+0x178]
0x140bd267e: movsx  r10,dx
0x140bd2682: mov    rax,QWORD PTR [rax+0x180]
0x140bd2689: sub    rax,r9
0x140bd268c: sar    rax,0x3
0x140bd2690: cmp    r10,rax
0x140bd2693: jae    0x140bd26d3
0x140bd2695: mov    rax,QWORD PTR [r9+r10*8]
0x140bd2699: cmp    DWORD PTR [rax+0x6b0],0x10
0x140bd26a0: jle    0x140bd26b9
0x140bd26a2: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd26a9: test   BYTE PTR [rax+0x10],0x10
0x140bd26ad: je     0x140bd26b9
0x140bd26af: mov    al,0x1
0x140bd26b1: jmp    0x140bd26bb
0x140bd26b3: movzx  eax,WORD PTR [rcx+0x2]
0x140bd26b7: jmp    0x140bd265b
0x140bd26b9: xor    al,al
0x140bd26bb: test   al,al
0x140bd26bd: je     0x140bd26d3
0x140bd26bf: inc    DWORD PTR [rbp+0x28c]
0x140bd26c5: mov    rbx,QWORD PTR [rip+0x1943204]        # 0x1425158d0
0x140bd26cc: mov    r8,QWORD PTR [rip+0x19431f5]        # 0x1425158c8
0x140bd26d3: movsx  rdx,WORD PTR [rcx+0x4]
0x140bd26d8: movsx  r9,WORD PTR [rcx+0x2]
0x140bd26dd: test   r9w,r9w
0x140bd26e1: js     0x140bd27b9
0x140bd26e7: mov    rax,rbx
0x140bd26ea: sub    rax,r8
0x140bd26ed: sar    rax,0x3
0x140bd26f1: cmp    r9,rax
0x140bd26f4: jae    0x140bd2741
0x140bd26f6: test   dx,dx
0x140bd26f9: js     0x140bd279a
0x140bd26ff: mov    rax,QWORD PTR [r8+r9*8]
0x140bd2703: mov    r10,QWORD PTR [rax+0x178]
0x140bd270a: mov    rax,QWORD PTR [rax+0x180]
0x140bd2711: sub    rax,r10
0x140bd2714: sar    rax,0x3
0x140bd2718: cmp    rdx,rax
0x140bd271b: jae    0x140bd279a
0x140bd271d: mov    rax,QWORD PTR [r10+rdx*8]
0x140bd2721: cmp    DWORD PTR [rax+0x6b0],0xd
0x140bd2728: jle    0x140bd273b
0x140bd272a: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd2731: test   BYTE PTR [rax+0xd],0x40
0x140bd2735: je     0x140bd273b
0x140bd2737: mov    al,0x1
0x140bd2739: jmp    0x140bd273d
0x140bd273b: xor    al,al
0x140bd273d: test   al,al
0x140bd273f: jne    0x140bd27a5
0x140bd2741: test   r9w,r9w
0x140bd2745: js     0x140bd27b9
0x140bd2747: mov    r10,r9
0x140bd274a: mov    rax,rbx
0x140bd274d: sub    rax,r8
0x140bd2750: sar    rax,0x3
0x140bd2754: cmp    r9,rax
0x140bd2757: jae    0x140bd27b9
0x140bd2759: test   dx,dx
0x140bd275c: js     0x140bd27b9
0x140bd275e: mov    rax,QWORD PTR [r8+r10*8]
0x140bd2762: mov    r9,QWORD PTR [rax+0x178]
0x140bd2769: mov    rax,QWORD PTR [rax+0x180]
0x140bd2770: sub    rax,r9
0x140bd2773: sar    rax,0x3
0x140bd2777: cmp    rdx,rax
0x140bd277a: jae    0x140bd27b9
0x140bd277c: mov    rax,QWORD PTR [r9+rdx*8]
0x140bd2780: cmp    DWORD PTR [rax+0x6b0],0x10
0x140bd2787: jle    0x140bd279f
0x140bd2789: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd2790: test   BYTE PTR [rax+0x10],0x10
0x140bd2794: je     0x140bd279f
0x140bd2796: mov    al,0x1
0x140bd2798: jmp    0x140bd27a1
0x140bd279a: mov    r10,r9
0x140bd279d: jmp    0x140bd2759
0x140bd279f: xor    al,al
0x140bd27a1: test   al,al
0x140bd27a3: je     0x140bd27b9
0x140bd27a5: inc    DWORD PTR [rbp+0x290]
0x140bd27ab: mov    rbx,QWORD PTR [rip+0x194311e]        # 0x1425158d0
0x140bd27b2: mov    r8,QWORD PTR [rip+0x194310f]        # 0x1425158c8
0x140bd27b9: movsx  rdx,WORD PTR [rcx+0x4]
0x140bd27be: movsx  rax,WORD PTR [rcx+0x2]
0x140bd27c3: test   ax,ax
0x140bd27c6: js     0x140bd2834
0x140bd27c8: mov    rcx,rax
0x140bd27cb: mov    rax,rbx
0x140bd27ce: sub    rax,r8
0x140bd27d1: sar    rax,0x3
0x140bd27d5: cmp    rcx,rax
0x140bd27d8: jae    0x140bd2834
0x140bd27da: test   dx,dx
0x140bd27dd: js     0x140bd2834
0x140bd27df: mov    rax,QWORD PTR [r8+rcx*8]
0x140bd27e3: mov    rcx,QWORD PTR [rax+0x178]
0x140bd27ea: mov    rax,QWORD PTR [rax+0x180]
0x140bd27f1: sub    rax,rcx
0x140bd27f4: sar    rax,0x3
0x140bd27f8: cmp    rdx,rax
0x140bd27fb: jae    0x140bd2834
0x140bd27fd: mov    rax,QWORD PTR [rcx+rdx*8]
0x140bd2801: add    rax,0x6a8
0x140bd2807: cmp    DWORD PTR [rax+0x8],0xd
0x140bd280b: jle    0x140bd281a
0x140bd280d: mov    rax,QWORD PTR [rax]
0x140bd2810: cmp    BYTE PTR [rax+0xd],0x0
0x140bd2814: jge    0x140bd281a
0x140bd2816: mov    al,0x1
0x140bd2818: jmp    0x140bd281c
0x140bd281a: xor    al,al
0x140bd281c: test   al,al
0x140bd281e: je     0x140bd2834
0x140bd2820: inc    DWORD PTR [rbp+0x294]
0x140bd2826: mov    rbx,QWORD PTR [rip+0x19430a3]        # 0x1425158d0
0x140bd282d: mov    r8,QWORD PTR [rip+0x1943094]        # 0x1425158c8
0x140bd2834: inc    rdi
0x140bd2837: cmp    rdi,rsi
0x140bd283a: jl     0x140bd2540
0x140bd2840: mov    ecx,0x78
0x140bd2845: call   0x141557600
0x140bd284a: mov    QWORD PTR [rsp+0x40],rax
0x140bd284f: mov    rcx,rax
0x140bd2852: call   0x140b6dd80
0x140bd2857: mov    rsi,rax
0x140bd285a: mov    QWORD PTR [rsp+0x40],rax
0x140bd285f: mov    DWORD PTR [rax],0xffffffff
0x140bd2865: lea    rcx,[rax+0x40]
0x140bd2869: call   0x140bd1db0
0x140bd286e: lea    rdx,[rsi+0x8]
0x140bd2872: lea    rcx,[rsi+0x40]
0x140bd2876: call   0x140bd2250
0x140bd287b: lea    rcx,[rsi+0x8]
0x140bd287f: call   0x140bd28d0
0x140bd2884: lea    rcx,[rbp+0x240]
0x140bd288b: mov    rdx,QWORD PTR [rbp+0x248]
0x140bd2892: cmp    rdx,QWORD PTR [rbp+0x250]
0x140bd2899: je     0x140bd28a8
0x140bd289b: mov    QWORD PTR [rdx],rsi
0x140bd289e: add    QWORD PTR [rbp+0x248],0x8
0x140bd28a6: jmp    0x140bd28b2
0x140bd28a8: lea    r8,[rsp+0x40]
0x140bd28ad: call   0x1400bc2f0
0x140bd28b2: mov    rbx,QWORD PTR [rsp+0x48]
0x140bd28b7: mov    rbp,QWORD PTR [rsp+0x50]
0x140bd28bc: add    rsp,0x20
0x140bd28c0: pop    r14
0x140bd28c2: pop    rdi
0x140bd28c3: pop    rsi
0x140bd28c4: ret
