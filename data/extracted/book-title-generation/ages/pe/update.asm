0x140bd3660: mov    QWORD PTR [rsp+0x10],rbx
0x140bd3665: mov    QWORD PTR [rsp+0x18],rsi
0x140bd366a: mov    QWORD PTR [rsp+0x20],rdi
0x140bd366f: push   rbp
0x140bd3670: push   r12
0x140bd3672: push   r13
0x140bd3674: push   r14
0x140bd3676: push   r15
0x140bd3678: lea    rbp,[rsp-0x40]
0x140bd367d: sub    rsp,0x140
0x140bd3684: mov    rax,QWORD PTR [rip+0xcf09b5]        # 0x1418c4040
0x140bd368b: xor    rax,rsp
0x140bd368e: mov    QWORD PTR [rbp+0x30],rax
0x140bd3692: lea    rbx,[rcx+0x240]
0x140bd3699: mov    rsi,QWORD PTR [rbx]
0x140bd369c: mov    rax,QWORD PTR [rbx+0x8]
0x140bd36a0: sub    rax,rsi
0x140bd36a3: sar    rax,0x3
0x140bd36a7: test   rax,rax
0x140bd36aa: jne    0x140bd36b6
0x140bd36ac: call   0x140bd24f0
0x140bd36b1: jmp    0x140bd3b25
0x140bd36b6: cdqe
0x140bd36b8: mov    rsi,QWORD PTR [rsi+rax*8-0x8]
0x140bd36bd: xorps  xmm0,xmm0
0x140bd36c0: movdqu XMMWORD PTR [rbp-0x10],xmm0
0x140bd36c5: xor    edi,edi
0x140bd36c7: mov    QWORD PTR [rbp+0x0],rdi
0x140bd36cb: movdqa xmm0,XMMWORD PTR [rip+0xbde84d]        # 0x1417b1f20
0x140bd36d3: movdqu XMMWORD PTR [rbp-0x28],xmm0
0x140bd36d8: mov    r14d,0xffffffff
0x140bd36de: mov    QWORD PTR [rbp-0x18],0xffffffffffffffff
0x140bd36e6: mov    QWORD PTR [rbp+0x8],rdi
0x140bd36ea: lea    rcx,[rbp-0x28]
0x140bd36ee: call   0x140bd1db0
0x140bd36f3: xorps  xmm0,xmm0
0x140bd36f6: movups XMMWORD PTR [rbp-0x70],xmm0
0x140bd36fa: mov    QWORD PTR [rbp-0x58],0xf
0x140bd3702: mov    WORD PTR [rbp-0x80],r14w
0x140bd3707: mov    QWORD PTR [rbp-0x7c],0xffffffffffffffff
0x140bd370f: mov    DWORD PTR [rbp-0x74],edi
0x140bd3712: mov    QWORD PTR [rbp-0x60],rdi
0x140bd3716: mov    BYTE PTR [rbp-0x70],dil
0x140bd371a: mov    DWORD PTR [rbp-0x50],edi
0x140bd371d: lea    rdx,[rbp-0x80]
0x140bd3721: lea    rcx,[rbp-0x28]
0x140bd3725: call   0x140bd2250
0x140bd372a: movzx  edi,WORD PTR [rbp-0x80]
0x140bd372e: mov    DWORD PTR [rsp+0x20],edi
0x140bd3732: movsx  ecx,di
0x140bd3735: mov    r13d,DWORD PTR [rbp-0x50]
0x140bd3739: sub    ecx,0x5
0x140bd373c: je     0x140bd3757
0x140bd373e: sub    ecx,0x1
0x140bd3741: je     0x140bd3757
0x140bd3743: sub    ecx,0x1
0x140bd3746: je     0x140bd3757
0x140bd3748: cmp    ecx,0x4
0x140bd374b: je     0x140bd3757
0x140bd374d: mov    r15d,DWORD PTR [rbp-0x78]
0x140bd3751: mov    r12d,DWORD PTR [rbp-0x7c]
0x140bd3755: jmp    0x140bd3792
0x140bd3757: mov    r15d,DWORD PTR [rbp-0x78]
0x140bd375b: mov    r12d,DWORD PTR [rbp-0x7c]
0x140bd375f: cmp    WORD PTR [rsi+0x8],di
0x140bd3763: jne    0x140bd3771
0x140bd3765: cmp    DWORD PTR [rsi+0xc],r12d
0x140bd3769: jne    0x140bd3771
0x140bd376b: cmp    DWORD PTR [rsi+0x10],r15d
0x140bd376f: je     0x140bd3792
0x140bd3771: cmp    r13d,0x3c
0x140bd3775: jge    0x140bd3792
0x140bd3777: mov    edi,0x9
0x140bd377c: mov    DWORD PTR [rsp+0x20],edi
0x140bd3780: mov    WORD PTR [rbp-0x80],di
0x140bd3784: mov    r12d,r14d
0x140bd3787: mov    QWORD PTR [rbp-0x7c],0xffffffffffffffff
0x140bd378f: mov    r15d,r14d
0x140bd3792: cmp    WORD PTR [rsi+0x8],di
0x140bd3796: jne    0x140bd37a8
0x140bd3798: cmp    DWORD PTR [rsi+0xc],r12d
0x140bd379c: jne    0x140bd37a8
0x140bd379e: cmp    DWORD PTR [rsi+0x10],r15d
0x140bd37a2: je     0x140bd3b12
0x140bd37a8: mov    ecx,0x78
0x140bd37ad: call   0x141557600
0x140bd37b2: mov    QWORD PTR [rsp+0x28],rax
0x140bd37b7: mov    rcx,rax
0x140bd37ba: call   0x140b6dd80
0x140bd37bf: mov    r14,rax
0x140bd37c2: mov    QWORD PTR [rsp+0x28],rax
0x140bd37c7: mov    ecx,DWORD PTR [rip+0x159a987]        # 0x14216e154
0x140bd37cd: mov    DWORD PTR [rax],ecx
0x140bd37cf: mov    ecx,DWORD PTR [rbp-0x28]
0x140bd37d2: mov    DWORD PTR [rax+0x40],ecx
0x140bd37d5: mov    ecx,DWORD PTR [rbp-0x24]
0x140bd37d8: mov    DWORD PTR [rax+0x44],ecx
0x140bd37db: mov    ecx,DWORD PTR [rbp-0x20]
0x140bd37de: mov    DWORD PTR [rax+0x48],ecx
0x140bd37e1: mov    ecx,DWORD PTR [rbp-0x1c]
0x140bd37e4: mov    DWORD PTR [rax+0x4c],ecx
0x140bd37e7: mov    ecx,DWORD PTR [rbp-0x18]
0x140bd37ea: mov    DWORD PTR [rax+0x50],ecx
0x140bd37ed: mov    eax,DWORD PTR [rbp-0x14]
0x140bd37f0: mov    DWORD PTR [r14+0x54],eax
0x140bd37f4: lea    rcx,[r14+0x58]
0x140bd37f8: lea    rax,[rbp-0x10]
0x140bd37fc: cmp    rcx,rax
0x140bd37ff: je     0x140bd3815
0x140bd3801: mov    r8,QWORD PTR [rbp-0x8]
0x140bd3805: mov    rdx,QWORD PTR [rbp-0x10]
0x140bd3809: sub    r8,rdx
0x140bd380c: sar    r8,0x2
0x140bd3810: call   0x1400bbf00
0x140bd3815: mov    eax,DWORD PTR [rbp+0x8]
0x140bd3818: mov    DWORD PTR [r14+0x70],eax
0x140bd381c: mov    eax,DWORD PTR [rbp+0xc]
0x140bd381f: mov    DWORD PTR [r14+0x74],eax
0x140bd3823: lea    rsi,[r14+0x8]
0x140bd3827: mov    WORD PTR [rsi],di
0x140bd382a: mov    DWORD PTR [rsi+0x4],r12d
0x140bd382e: mov    DWORD PTR [rsi+0x8],r15d
0x140bd3832: mov    eax,DWORD PTR [rbp-0x74]
0x140bd3835: mov    DWORD PTR [rsi+0xc],eax
0x140bd3838: lea    rcx,[rsi+0x10]
0x140bd383c: lea    rax,[rbp-0x70]
0x140bd3840: cmp    rcx,rax
0x140bd3843: je     0x140bd3870
0x140bd3845: lea    rdx,[rbp-0x70]
0x140bd3849: cmp    QWORD PTR [rbp-0x58],0xf
0x140bd384e: cmova  rdx,QWORD PTR [rbp-0x70]
0x140bd3853: mov    r8,QWORD PTR [rbp-0x60]
0x140bd3857: call   0x140070e90
0x140bd385c: mov    r13d,DWORD PTR [rbp-0x50]
0x140bd3860: mov    r15d,DWORD PTR [rbp-0x78]
0x140bd3864: mov    r12d,DWORD PTR [rbp-0x7c]
0x140bd3868: movzx  eax,WORD PTR [rbp-0x80]
0x140bd386c: mov    DWORD PTR [rsp+0x20],eax
0x140bd3870: mov    DWORD PTR [rsi+0x30],r13d
0x140bd3874: mov    rdx,QWORD PTR [rbx+0x8]
0x140bd3878: cmp    rdx,QWORD PTR [rbx+0x10]
0x140bd387c: je     0x140bd3888
0x140bd387e: mov    QWORD PTR [rdx],r14
0x140bd3881: add    QWORD PTR [rbx+0x8],0x8
0x140bd3886: jmp    0x140bd3895
0x140bd3888: lea    r8,[rsp+0x28]
0x140bd388d: mov    rcx,rbx
0x140bd3890: call   0x1400bc2f0
0x140bd3895: xor    edi,edi
0x140bd3897: xor    r13d,r13d
0x140bd389a: mov    rcx,QWORD PTR [rbx]
0x140bd389d: mov    rax,QWORD PTR [rbx+0x8]
0x140bd38a1: sub    rax,rcx
0x140bd38a4: sar    rax,0x3
0x140bd38a8: dec    eax
0x140bd38aa: test   eax,eax
0x140bd38ac: jle    0x140bd3938
0x140bd38b2: xor    esi,esi
0x140bd38b4: nop    DWORD PTR [rax+0x0]
0x140bd38b8: nop    DWORD PTR [rax+rax*1+0x0]
0x140bd38c0: mov    rax,QWORD PTR [rcx+rsi*1]
0x140bd38c4: mov    ecx,DWORD PTR [rsp+0x20]
0x140bd38c8: cmp    WORD PTR [rax+0x8],cx
0x140bd38cc: jne    0x140bd390b
0x140bd38ce: cmp    DWORD PTR [rax+0xc],r12d
0x140bd38d2: jne    0x140bd390b
0x140bd38d4: cmp    DWORD PTR [rax+0x10],r15d
0x140bd38d8: jne    0x140bd390b
0x140bd38da: inc    edi
0x140bd38dc: mov    DWORD PTR [rax+0x14],edi
0x140bd38df: cmp    edi,0x1
0x140bd38e2: jne    0x140bd390b
0x140bd38e4: mov    rdx,QWORD PTR [rbx]
0x140bd38e7: mov    rdx,QWORD PTR [rdx+rsi*1]
0x140bd38eb: add    rdx,0x18
0x140bd38ef: lea    rcx,[r14+0x18]
0x140bd38f3: cmp    rcx,rdx
0x140bd38f6: je     0x140bd390b
0x140bd38f8: mov    r8,QWORD PTR [rdx+0x10]
0x140bd38fc: cmp    QWORD PTR [rdx+0x18],0xf
0x140bd3901: jbe    0x140bd3906
0x140bd3903: mov    rdx,QWORD PTR [rdx]
0x140bd3906: call   0x140070e90
0x140bd390b: inc    r13d
0x140bd390e: add    rsi,0x8
0x140bd3912: mov    rcx,QWORD PTR [rbx]
0x140bd3915: mov    rax,QWORD PTR [rbx+0x8]
0x140bd3919: sub    rax,rcx
0x140bd391c: sar    rax,0x3
0x140bd3920: dec    eax
0x140bd3922: cmp    r13d,eax
0x140bd3925: jl     0x140bd38c0
0x140bd3927: test   edi,edi
0x140bd3929: je     0x140bd3934
0x140bd392b: lea    eax,[rdi+0x1]
0x140bd392e: mov    DWORD PTR [r14+0x14],eax
0x140bd3932: jmp    0x140bd3940
0x140bd3934: lea    rsi,[r14+0x8]
0x140bd3938: mov    rcx,rsi
0x140bd393b: call   0x140bd28d0
0x140bd3940: cmp    DWORD PTR [rip+0xcf08f1],0x3        # 0x1418c4238
0x140bd3947: je     0x140bd3b12
0x140bd394d: movzx  ebx,BYTE PTR [rip+0x1a947e4]        # 0x142668138
0x140bd3954: mov    BYTE PTR [rip+0x1a947dd],0x1        # 0x142668138
0x140bd395b: xorps  xmm0,xmm0
0x140bd395e: movups XMMWORD PTR [rbp+0x10],xmm0
0x140bd3962: xor    esi,esi
0x140bd3964: mov    QWORD PTR [rbp+0x20],rsi
0x140bd3968: mov    QWORD PTR [rbp+0x28],rsi
0x140bd396c: mov    ecx,0x20
0x140bd3971: call   0x140071d90
0x140bd3976: mov    QWORD PTR [rbp+0x10],rax
0x140bd397a: mov    QWORD PTR [rbp+0x20],0x1a
0x140bd3982: mov    QWORD PTR [rbp+0x28],0x1f
0x140bd398a: movups xmm0,XMMWORD PTR [rip+0xb36867]        # 0x14170a1f8 ; "The world has passed into "
0x140bd3991: movups XMMWORD PTR [rax],xmm0
0x140bd3994: movsd  xmm0,QWORD PTR [rip+0xb3686c]        # 0x14170a208 ; "ssed into "
0x140bd399c: movsd  QWORD PTR [rax+0x10],xmm0
0x140bd39a1: movzx  ecx,WORD PTR [rip+0xb36868]        # 0x14170a210 ; "o "
0x140bd39a8: mov    WORD PTR [rax+0x18],cx
0x140bd39ac: mov    BYTE PTR [rax+0x1a],sil
0x140bd39b0: xorps  xmm0,xmm0
0x140bd39b3: movups XMMWORD PTR [rbp-0x48],xmm0
0x140bd39b7: mov    QWORD PTR [rbp-0x38],rsi
0x140bd39bb: mov    QWORD PTR [rbp-0x30],0xf
0x140bd39c3: mov    BYTE PTR [rbp-0x48],sil
0x140bd39c7: lea    rdx,[rbp-0x48]
0x140bd39cb: mov    rcx,r14
0x140bd39ce: call   0x140bd3b60
0x140bd39d3: lea    rdx,[rbp-0x48]
0x140bd39d7: cmp    QWORD PTR [rbp-0x30],0xf
0x140bd39dc: cmova  rdx,QWORD PTR [rbp-0x48]
0x140bd39e1: mov    r8,QWORD PTR [rbp-0x38]
0x140bd39e5: lea    rcx,[rbp+0x10]
0x140bd39e9: call   0x140070fd0
0x140bd39ee: mov    edi,0x1
0x140bd39f3: mov    r8d,edi
0x140bd39f6: lea    rdx,[rip+0xa34e47]        # 0x141608844 ; "."
0x140bd39fd: lea    rcx,[rbp+0x10]
0x140bd3a01: call   0x140070fd0
0x140bd3a06: mov    eax,0xffff8ad0
0x140bd3a0b: mov    DWORD PTR [rsp+0x36],0x8ad08ad0
0x140bd3a13: mov    WORD PTR [rsp+0x3a],ax
0x140bd3a18: mov    DWORD PTR [rsp+0x3c],esi
0x140bd3a1c: mov    DWORD PTR [rsp+0x40],0x8ad08ad0
0x140bd3a24: mov    WORD PTR [rsp+0x44],ax
0x140bd3a29: mov    DWORD PTR [rsp+0x48],esi
0x140bd3a2d: xorps  xmm0,xmm0
0x140bd3a30: movdqa XMMWORD PTR [rsp+0x50],xmm0
0x140bd3a36: mov    QWORD PTR [rsp+0x60],0xffffffffffffffff
0x140bd3a3f: mov    DWORD PTR [rsp+0x68],0xffffffff
0x140bd3a47: mov    DWORD PTR [rsp+0x6c],esi
0x140bd3a4b: mov    DWORD PTR [rsp+0x70],0xffffffff
0x140bd3a53: mov    DWORD PTR [rsp+0x30],0x70001
0x140bd3a5b: mov    BYTE PTR [rsp+0x34],dil
0x140bd3a60: mov    eax,0x1388
0x140bd3a65: mov    WORD PTR [rsp+0x4c],ax
0x140bd3a6a: lea    r8,[rsp+0x30]
0x140bd3a6f: lea    rdx,[rbp+0x10]
0x140bd3a73: lea    rcx,[rip+0x1938c36]        # 0x14250c6b0
0x140bd3a7a: call   0x1400e51e0
0x140bd3a7f: mov    BYTE PTR [rip+0x1a946b3],bl        # 0x142668138
0x140bd3a85: mov    rdx,QWORD PTR [rbp-0x30]
0x140bd3a89: cmp    rdx,0xf
0x140bd3a8d: jbe    0x140bd3ac3
0x140bd3a8f: inc    rdx
0x140bd3a92: mov    rcx,QWORD PTR [rbp-0x48]
0x140bd3a96: mov    rax,rcx
0x140bd3a99: cmp    rdx,0x1000
0x140bd3aa0: jb     0x140bd3abe
0x140bd3aa2: add    rdx,0x27
0x140bd3aa6: mov    rcx,QWORD PTR [rcx-0x8]
0x140bd3aaa: sub    rax,rcx
0x140bd3aad: add    rax,0xfffffffffffffff8
0x140bd3ab1: cmp    rax,0x1f
0x140bd3ab5: jbe    0x140bd3abe
0x140bd3ab7: call   QWORD PTR [rip+0xa3207b]        # 0x141605b38
0x140bd3abd: int3
0x140bd3abe: call   0x1415575f0
0x140bd3ac3: mov    QWORD PTR [rbp-0x38],rsi
0x140bd3ac7: mov    QWORD PTR [rbp-0x30],0xf
0x140bd3acf: mov    BYTE PTR [rbp-0x48],0x0
0x140bd3ad3: mov    rdx,QWORD PTR [rbp+0x28]
0x140bd3ad7: cmp    rdx,0xf
0x140bd3adb: jbe    0x140bd3b12
0x140bd3add: inc    rdx
0x140bd3ae0: mov    rcx,QWORD PTR [rbp+0x10]
0x140bd3ae4: mov    rax,rcx
0x140bd3ae7: cmp    rdx,0x1000
0x140bd3aee: jb     0x140bd3b0c
0x140bd3af0: add    rdx,0x27
0x140bd3af4: mov    rcx,QWORD PTR [rcx-0x8]
0x140bd3af8: sub    rax,rcx
0x140bd3afb: add    rax,0xfffffffffffffff8
0x140bd3aff: cmp    rax,0x1f
0x140bd3b03: jbe    0x140bd3b0c
0x140bd3b05: call   QWORD PTR [rip+0xa3202d]        # 0x141605b38
0x140bd3b0b: int3
0x140bd3b0c: call   0x1415575f0
0x140bd3b11: nop
0x140bd3b12: lea    rcx,[rbp-0x70]
0x140bd3b16: call   0x140070e10
0x140bd3b1b: nop
0x140bd3b1c: lea    rcx,[rbp-0x10]
0x140bd3b20: call   0x140070d10
0x140bd3b25: mov    rcx,QWORD PTR [rbp+0x30]
0x140bd3b29: xor    rcx,rsp
0x140bd3b2c: call   0x1415575d0
0x140bd3b31: lea    r11,[rsp+0x140]
0x140bd3b39: mov    rbx,QWORD PTR [r11+0x38]
0x140bd3b3d: mov    rsi,QWORD PTR [r11+0x40]
0x140bd3b41: mov    rdi,QWORD PTR [r11+0x48]
0x140bd3b45: mov    rsp,r11
0x140bd3b48: pop    r15
0x140bd3b4a: pop    r14
0x140bd3b4c: pop    r13
0x140bd3b4e: pop    r12
0x140bd3b50: pop    rbp
0x140bd3b51: ret
