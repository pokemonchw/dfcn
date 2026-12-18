0x140f09140: mov    QWORD PTR [rsp+0x10],rbx
0x140f09145: push   rbp
0x140f09146: push   rsi
0x140f09147: push   rdi
0x140f09148: push   r12
0x140f0914a: push   r13
0x140f0914c: push   r14
0x140f0914e: push   r15
0x140f09150: lea    rbp,[rsp-0x460]
0x140f09158: sub    rsp,0x560
0x140f0915f: mov    rax,QWORD PTR [rip+0x9baeda]        # 0x1418c4040
0x140f09166: xor    rax,rsp
0x140f09169: mov    QWORD PTR [rbp+0x450],rax
0x140f09170: mov    r12,r8
0x140f09173: mov    esi,edx
0x140f09175: mov    DWORD PTR [rsp+0x20],edx
0x140f09179: xor    r13d,r13d
0x140f0917c: mov    QWORD PTR [r8+0x10],r13
0x140f09180: mov    rax,r8
0x140f09183: cmp    QWORD PTR [r8+0x18],0xf
0x140f09188: jbe    0x140f0918d
0x140f0918a: mov    rax,QWORD PTR [r8]
0x140f0918d: mov    BYTE PTR [rax],r13b
0x140f09190: mov    edx,DWORD PTR [rcx+0x8]
0x140f09193: lea    rcx,[rip+0x161997e]        # 0x142522b18
0x140f0919a: call   0x14007eff0
0x140f0919f: mov    r15,rax
0x140f091a2: test   rax,rax
0x140f091a5: je     0x140f0b727
0x140f091ab: mov    r14d,0x32
0x140f091b1: xorps  xmm0,xmm0
0x140f091b4: movups XMMWORD PTR [rsp+0x58],xmm0
0x140f091b9: mov    QWORD PTR [rsp+0x68],0x8
0x140f091c2: mov    QWORD PTR [rsp+0x70],0xf
0x140f091cb: movabs rax,0x656d695420656874
0x140f091d5: mov    QWORD PTR [rsp+0x58],rax
0x140f091da: mov    BYTE PTR [rsp+0x60],r13b
0x140f091df: movups XMMWORD PTR [rsp+0x78],xmm0
0x140f091e4: movdqa xmm1,XMMWORD PTR [rip+0x8a7c34]        # 0x1417b0e20
0x140f091ec: movdqu XMMWORD PTR [rbp-0x78],xmm1
0x140f091f1: mov    BYTE PTR [rsp+0x78],0x0
0x140f091f6: mov    rax,QWORD PTR [r15]
0x140f091f9: mov    rcx,r15
0x140f091fc: call   QWORD PTR [rax]
0x140f091fe: movsx  rcx,ax
0x140f09202: lea    rdx,[rip+0xffffffffff0f6df7]        # 0x140000000
0x140f09209: cmp    ecx,0x84
0x140f0920f: ja     0x140f0b1f5
0x140f09215: mov    ecx,DWORD PTR [rdx+rcx*4+0xf0b754]
0x140f0921c: add    rcx,rdx
0x140f0921f: jmp    rcx
0x140f09221: call   0x140ed1c30
0x140f09226: mov    ecx,eax
0x140f09228: mov    eax,0x3
0x140f0922d: mul    ecx
0x140f0922f: mov    eax,ecx
0x140f09231: sub    eax,edx
0x140f09233: shr    eax,1
0x140f09235: add    eax,edx
0x140f09237: shr    eax,0x1e
0x140f0923a: imul   eax,eax,0x80000001
0x140f09240: add    ecx,eax
0x140f09242: shr    ecx,0x1e
0x140f09245: test   ecx,ecx
0x140f09247: je     0x140f0925e
0x140f09249: cmp    ecx,0x1
0x140f0924c: jne    0x140f0b1f5
0x140f09252: lea    rdx,[rip+0x85ad27]        # 0x141763f80 ; the Rescue
0x140f09259: jmp    0x140f0b1eb
0x140f0925e: lea    rdx,[rip+0x85ad13]        # 0x141763f78 ; Freedom
0x140f09265: jmp    0x140f0b1eb
0x140f0926a: call   0x140ed1c30
0x140f0926f: mov    ecx,eax
0x140f09271: mov    eax,0x3
0x140f09276: mul    ecx
0x140f09278: mov    eax,ecx
0x140f0927a: sub    eax,edx
0x140f0927c: shr    eax,1
0x140f0927e: add    eax,edx
0x140f09280: shr    eax,0x1e
0x140f09283: imul   eax,eax,0x80000001
0x140f09289: add    ecx,eax
0x140f0928b: shr    ecx,0x1e
0x140f0928e: test   ecx,ecx
0x140f09290: je     0x140f092a7
0x140f09292: cmp    ecx,0x1
0x140f09295: jne    0x140f0b1f5
0x140f0929b: lea    rdx,[rip+0x71ba66]        # 0x141624d08 ; Terror
0x140f092a2: jmp    0x140f0b1eb
0x140f092a7: lea    rdx,[rip+0x85acaa]        # 0x141763f58 ; the Flight
0x140f092ae: jmp    0x140f0b1eb
0x140f092b3: call   0x140ed1c30
0x140f092b8: mov    ecx,eax
0x140f092ba: mov    eax,0x3
0x140f092bf: mul    ecx
0x140f092c1: mov    eax,ecx
0x140f092c3: sub    eax,edx
0x140f092c5: shr    eax,1
0x140f092c7: add    eax,edx
0x140f092c9: shr    eax,0x1e
0x140f092cc: imul   eax,eax,0x80000001
0x140f092d2: add    ecx,eax
0x140f092d4: shr    ecx,0x1e
0x140f092d7: test   ecx,ecx
0x140f092d9: je     0x140f092f0
0x140f092db: cmp    ecx,0x1
0x140f092de: jne    0x140f0b1f5
0x140f092e4: lea    rdx,[rip+0x85ad3d]        # 0x141764028 ; the Seekers
0x140f092eb: jmp    0x140f0b1eb
0x140f092f0: lea    rdx,[rip+0x85ac71]        # 0x141763f68 ; the Search
0x140f092f7: jmp    0x140f0b1eb
0x140f092fc: call   0x140ed1c30
0x140f09301: mov    ecx,eax
0x140f09303: mov    eax,0x3
0x140f09308: mul    ecx
0x140f0930a: mov    eax,ecx
0x140f0930c: sub    eax,edx
0x140f0930e: shr    eax,1
0x140f09310: add    eax,edx
0x140f09312: shr    eax,0x1e
0x140f09315: imul   eax,eax,0x80000001
0x140f0931b: add    ecx,eax
0x140f0931d: shr    ecx,0x1e
0x140f09320: test   ecx,ecx
0x140f09322: je     0x140f09339
0x140f09324: cmp    ecx,0x1
0x140f09327: jne    0x140f0b1f5
0x140f0932d: lea    rdx,[rip+0x85accc]        # 0x141764000 ; the Infiltration
0x140f09334: jmp    0x140f0b1eb
0x140f09339: lea    rdx,[rip+0x85acf8]        # 0x141764038 ; the Raid
0x140f09340: jmp    0x140f0b1eb
0x140f09345: call   0x140ed1c30
0x140f0934a: mov    ecx,eax
0x140f0934c: mov    eax,0x3
0x140f09351: mul    ecx
0x140f09353: mov    eax,ecx
0x140f09355: sub    eax,edx
0x140f09357: shr    eax,1
0x140f09359: add    eax,edx
0x140f0935b: shr    eax,0x1e
0x140f0935e: imul   eax,eax,0x80000001
0x140f09364: add    ecx,eax
0x140f09366: shr    ecx,0x1e
0x140f09369: test   ecx,ecx
0x140f0936b: je     0x140f09382
0x140f0936d: cmp    ecx,0x1
0x140f09370: jne    0x140f0b1f5
0x140f09376: lea    rdx,[rip+0x85ac63]        # 0x141763fe0 ; the Invasion
0x140f0937d: jmp    0x140f0b1eb
0x140f09382: lea    rdx,[rip+0x85ac8f]        # 0x141764018 ; the Attack
0x140f09389: jmp    0x140f0b1eb
0x140f0938e: call   0x140ed1c30
0x140f09393: mov    ecx,eax
0x140f09395: mov    eax,0x3
0x140f0939a: mul    ecx
0x140f0939c: mov    eax,ecx
0x140f0939e: sub    eax,edx
0x140f093a0: shr    eax,1
0x140f093a2: add    eax,edx
0x140f093a4: shr    eax,0x1e
0x140f093a7: imul   eax,eax,0x80000001
0x140f093ad: add    ecx,eax
0x140f093af: shr    ecx,0x1e
0x140f093b2: test   ecx,ecx
0x140f093b4: je     0x140f09382
0x140f093b6: cmp    ecx,0x1
0x140f093b9: jne    0x140f0b1f5
0x140f093bf: lea    rdx,[rip+0x85ac2a]        # 0x141763ff0 ; the Rampage
0x140f093c6: jmp    0x140f0b1eb
0x140f093cb: call   0x140ed1c30
0x140f093d0: mov    ecx,eax
0x140f093d2: mov    eax,0x3
0x140f093d7: mul    ecx
0x140f093d9: mov    eax,ecx
0x140f093db: sub    eax,edx
0x140f093dd: shr    eax,1
0x140f093df: add    eax,edx
0x140f093e1: shr    eax,0x1e
0x140f093e4: imul   eax,eax,0x80000001
0x140f093ea: add    ecx,eax
0x140f093ec: shr    ecx,0x1e
0x140f093ef: test   ecx,ecx
0x140f093f1: je     0x140f094e8
0x140f093f7: cmp    ecx,0x1
0x140f093fa: jne    0x140f0b1f5
0x140f09400: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09405: cmp    rdi,0xa
0x140f09409: jb     0x140f09441
0x140f0940b: lea    rbx,[rsp+0x58]
0x140f09410: cmp    rdi,0xf
0x140f09414: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0941a: mov    QWORD PTR [rsp+0x68],0xa
0x140f09423: mov    r8d,0xa
0x140f09429: lea    rdx,[rip+0x85ab90]        # 0x141763fc0 ; the Razing
0x140f09430: mov    rcx,rbx
0x140f09433: call   0x141558d8a
0x140f09438: mov    BYTE PTR [rbx+0xa],0x0
0x140f0943c: jmp    0x140f0b1f5
0x140f09441: mov    rcx,rdi
0x140f09444: shr    rcx,1
0x140f09447: movabs rbx,0x7fffffffffffffff
0x140f09451: mov    rax,rbx
0x140f09454: sub    rax,rcx
0x140f09457: cmp    rdi,rax
0x140f0945a: ja     0x140f0946c
0x140f0945c: lea    rax,[rcx+rdi*1]
0x140f09460: mov    ebx,0xf
0x140f09465: cmp    rax,rbx
0x140f09468: cmova  rbx,rax
0x140f0946c: lea    rcx,[rbx+0x1]
0x140f09470: call   0x140071d90
0x140f09475: mov    rsi,rax
0x140f09478: mov    QWORD PTR [rsp+0x68],0xa
0x140f09481: mov    QWORD PTR [rsp+0x70],rbx
0x140f09486: movsd  xmm0,QWORD PTR [rip+0x85ab32]        # 0x141763fc0 ; the Razing
0x140f0948e: movsd  QWORD PTR [rax],xmm0
0x140f09492: movzx  eax,WORD PTR [rip+0x85ab2f]        # 0x141763fc8 ; ng
0x140f09499: mov    WORD PTR [rsi+0x8],ax
0x140f0949d: mov    BYTE PTR [rsi+0xa],0x0
0x140f094a1: cmp    rdi,0xf
0x140f094a5: jbe    0x140f094da
0x140f094a7: lea    rdx,[rdi+0x1]
0x140f094ab: mov    rcx,QWORD PTR [rsp+0x58]
0x140f094b0: cmp    rdx,0x1000
0x140f094b7: mov    rax,rcx
0x140f094ba: jb     0x140f094d5
0x140f094bc: add    rdx,0x27
0x140f094c0: mov    rcx,QWORD PTR [rcx-0x8]
0x140f094c4: sub    rax,rcx
0x140f094c7: add    rax,0xfffffffffffffff8
0x140f094cb: cmp    rax,0x1f
0x140f094cf: ja     0x140f0a4ee
0x140f094d5: call   0x1415575f0
0x140f094da: mov    QWORD PTR [rsp+0x58],rsi
0x140f094df: mov    esi,DWORD PTR [rsp+0x20]
0x140f094e3: jmp    0x140f0b1f5
0x140f094e8: mov    rdi,QWORD PTR [rsp+0x70]
0x140f094ed: cmp    rdi,0xb
0x140f094f1: jb     0x140f09529
0x140f094f3: lea    rbx,[rsp+0x58]
0x140f094f8: cmp    rdi,0xf
0x140f094fc: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09502: mov    QWORD PTR [rsp+0x68],0xb
0x140f0950b: mov    r8d,0xb
0x140f09511: lea    rdx,[rip+0x800c28]        # 0x14170a140 ; Destruction
0x140f09518: mov    rcx,rbx
0x140f0951b: call   0x141558d8a
0x140f09520: mov    BYTE PTR [rbx+0xb],0x0
0x140f09524: jmp    0x140f0b1f5
0x140f09529: mov    rcx,rdi
0x140f0952c: shr    rcx,1
0x140f0952f: movabs rbx,0x7fffffffffffffff
0x140f09539: mov    rax,rbx
0x140f0953c: sub    rax,rcx
0x140f0953f: cmp    rdi,rax
0x140f09542: ja     0x140f09554
0x140f09544: lea    rax,[rcx+rdi*1]
0x140f09548: mov    ebx,0xf
0x140f0954d: cmp    rax,rbx
0x140f09550: cmova  rbx,rax
0x140f09554: lea    rcx,[rbx+0x1]
0x140f09558: call   0x140071d90
0x140f0955d: mov    rsi,rax
0x140f09560: mov    QWORD PTR [rsp+0x68],0xb
0x140f09569: mov    QWORD PTR [rsp+0x70],rbx
0x140f0956e: movsd  xmm0,QWORD PTR [rip+0x800bca]        # 0x14170a140 ; Destruction
0x140f09576: movsd  QWORD PTR [rax],xmm0
0x140f0957a: movzx  eax,WORD PTR [rip+0x800bc7]        # 0x14170a148 ; ion
0x140f09581: mov    WORD PTR [rsi+0x8],ax
0x140f09585: movzx  eax,BYTE PTR [rip+0x800bbe]        # 0x14170a14a ; n
0x140f0958c: mov    BYTE PTR [rsi+0xa],al
0x140f0958f: mov    BYTE PTR [rsi+0xb],0x0
0x140f09593: jmp    0x140f094a1
0x140f09598: call   0x140ed1c30
0x140f0959d: mov    ecx,eax
0x140f0959f: mov    eax,0x3
0x140f095a4: mul    ecx
0x140f095a6: mov    eax,ecx
0x140f095a8: sub    eax,edx
0x140f095aa: shr    eax,1
0x140f095ac: add    eax,edx
0x140f095ae: shr    eax,0x1e
0x140f095b1: imul   eax,eax,0x80000001
0x140f095b7: add    ecx,eax
0x140f095b9: shr    ecx,0x1e
0x140f095bc: test   ecx,ecx
0x140f095be: je     0x140f095d5
0x140f095c0: cmp    ecx,0x1
0x140f095c3: jne    0x140f0b1f5
0x140f095c9: lea    rdx,[rip+0x77a110]        # 0x1416836e0 ; Construction
0x140f095d0: jmp    0x140f0b1eb
0x140f095d5: lea    rdx,[rip+0x85a9f4]        # 0x141763fd0 ; the Founders
0x140f095dc: jmp    0x140f0b1eb
0x140f095e1: call   0x140ed1c30
0x140f095e6: mov    ecx,eax
0x140f095e8: mov    eax,0x3
0x140f095ed: mul    ecx
0x140f095ef: mov    eax,ecx
0x140f095f1: sub    eax,edx
0x140f095f3: shr    eax,1
0x140f095f5: add    eax,edx
0x140f095f7: shr    eax,0x1e
0x140f095fa: imul   eax,eax,0x80000001
0x140f09600: add    ecx,eax
0x140f09602: shr    ecx,0x1e
0x140f09605: test   ecx,ecx
0x140f09607: je     0x140f0961e
0x140f09609: cmp    ecx,0x1
0x140f0960c: jne    0x140f0b1f5
0x140f09612: lea    rdx,[rip+0x85aa83]        # 0x14176409c ; Loss
0x140f09619: jmp    0x140f0b1eb
0x140f0961e: lea    rdx,[rip+0x70e95b]        # 0x141617f80 ; Death
0x140f09625: jmp    0x140f0b1eb
0x140f0962a: mov    r14d,0x64
0x140f09630: jmp    0x140f0b1f5
0x140f09635: call   0x140ed1c30
0x140f0963a: mov    ecx,eax
0x140f0963c: mov    eax,0x3
0x140f09641: mul    ecx
0x140f09643: mov    eax,ecx
0x140f09645: sub    eax,edx
0x140f09647: shr    eax,1
0x140f09649: add    eax,edx
0x140f0964b: shr    eax,0x1e
0x140f0964e: imul   eax,eax,0x80000001
0x140f09654: add    ecx,eax
0x140f09656: shr    ecx,0x1e
0x140f09659: test   ecx,ecx
0x140f0965b: je     0x140f09672
0x140f0965d: cmp    ecx,0x1
0x140f09660: jne    0x140f0b1f5
0x140f09666: lea    rdx,[rip+0x702e43]        # 0x14160c4b0 ; Intrigue
0x140f0966d: jmp    0x140f0b1eb
0x140f09672: lea    rdx,[rip+0x85aa2f]        # 0x1417640a8 ; Suspicion
0x140f09679: jmp    0x140f0b1eb
0x140f0967e: call   0x140ed1c30
0x140f09683: mov    ecx,eax
0x140f09685: mov    eax,0x3
0x140f0968a: mul    ecx
0x140f0968c: mov    eax,ecx
0x140f0968e: sub    eax,edx
0x140f09690: shr    eax,1
0x140f09692: add    eax,edx
0x140f09694: shr    eax,0x1e
0x140f09697: imul   eax,eax,0x80000001
0x140f0969d: add    ecx,eax
0x140f0969f: shr    ecx,0x1e
0x140f096a2: test   ecx,ecx
0x140f096a4: jne    0x140f0965d
0x140f096a6: lea    rdx,[rip+0x85a9db]        # 0x141764088 ; Meeting
0x140f096ad: jmp    0x140f0b1eb
0x140f096b2: call   0x140ed1c30
0x140f096b7: mov    ecx,eax
0x140f096b9: mov    eax,0x3
0x140f096be: mul    ecx
0x140f096c0: mov    eax,ecx
0x140f096c2: sub    eax,edx
0x140f096c4: shr    eax,1
0x140f096c6: add    eax,edx
0x140f096c8: shr    eax,0x1e
0x140f096cb: imul   eax,eax,0x80000001
0x140f096d1: add    ecx,eax
0x140f096d3: shr    ecx,0x1e
0x140f096d6: test   ecx,ecx
0x140f096d8: je     0x140f096a6
0x140f096da: cmp    ecx,0x1
0x140f096dd: jne    0x140f0b1f5
0x140f096e3: lea    rdx,[rip+0x85910e]        # 0x1417627f8 ; the Bond
0x140f096ea: jmp    0x140f0b1eb
0x140f096ef: lea    rdx,[rip+0x85a99a]        # 0x141764090 ; Initiation
0x140f096f6: jmp    0x140f0b1eb
0x140f096fb: lea    rdx,[rip+0x85a966]        # 0x141764068 ; Expulsion
0x140f09702: jmp    0x140f0b1eb
0x140f09707: call   0x140ed1c30
0x140f0970c: mov    ecx,eax
0x140f0970e: mov    eax,0x3
0x140f09713: mul    ecx
0x140f09715: mov    eax,ecx
0x140f09717: sub    eax,edx
0x140f09719: shr    eax,1
0x140f0971b: add    eax,edx
0x140f0971d: shr    eax,0x1e
0x140f09720: imul   eax,eax,0x80000001
0x140f09726: add    ecx,eax
0x140f09728: shr    ecx,0x1e
0x140f0972b: test   ecx,ecx
0x140f0972d: je     0x140f09744
0x140f0972f: cmp    ecx,0x1
0x140f09732: jne    0x140f0b1f5
0x140f09738: lea    rdx,[rip+0x85a909]        # 0x141764048 ; the Betrayal
0x140f0973f: jmp    0x140f0b1eb
0x140f09744: lea    rdx,[rip+0x85a92d]        # 0x141764078 ; the Coup
0x140f0974b: jmp    0x140f0b1eb
0x140f09750: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09755: cmp    rdi,0xd
0x140f09759: jb     0x140f09791
0x140f0975b: lea    rbx,[rsp+0x58]
0x140f09760: cmp    rdi,0xf
0x140f09764: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0976a: mov    QWORD PTR [rsp+0x68],0xd
0x140f09773: mov    r8d,0xd
0x140f09779: lea    rdx,[rip+0x85a8d8]        # 0x141764058 ; First Contact
0x140f09780: mov    rcx,rbx
0x140f09783: call   0x141558d8a
0x140f09788: mov    BYTE PTR [rbx+0xd],0x0
0x140f0978c: jmp    0x140f0b1f5
0x140f09791: mov    rcx,rdi
0x140f09794: shr    rcx,1
0x140f09797: movabs rbx,0x7fffffffffffffff
0x140f097a1: mov    rax,rbx
0x140f097a4: sub    rax,rcx
0x140f097a7: cmp    rdi,rax
0x140f097aa: ja     0x140f097bc
0x140f097ac: lea    rax,[rdi+rcx*1]
0x140f097b0: mov    ebx,0xf
0x140f097b5: cmp    rax,rbx
0x140f097b8: cmova  rbx,rax
0x140f097bc: lea    rcx,[rbx+0x1]
0x140f097c0: call   0x140071d90
0x140f097c5: mov    rsi,rax
0x140f097c8: mov    QWORD PTR [rsp+0x68],0xd
0x140f097d1: mov    QWORD PTR [rsp+0x70],rbx
0x140f097d6: movsd  xmm0,QWORD PTR [rip+0x85a87a]        # 0x141764058 ; First Contact
0x140f097de: movsd  QWORD PTR [rax],xmm0
0x140f097e2: mov    eax,DWORD PTR [rip+0x85a878]        # 0x141764060 ; ntact
0x140f097e8: mov    DWORD PTR [rsi+0x8],eax
0x140f097eb: movzx  eax,BYTE PTR [rip+0x85a872]        # 0x141764064 ; t
0x140f097f2: mov    BYTE PTR [rsi+0xc],al
0x140f097f5: mov    BYTE PTR [rsi+0xd],0x0
0x140f097f9: jmp    0x140f094a1
0x140f097fe: call   0x140ed1c30
0x140f09803: mov    ecx,eax
0x140f09805: mov    eax,0x3
0x140f0980a: mul    ecx
0x140f0980c: mov    eax,ecx
0x140f0980e: sub    eax,edx
0x140f09810: shr    eax,1
0x140f09812: add    eax,edx
0x140f09814: shr    eax,0x1e
0x140f09817: imul   eax,eax,0x80000001
0x140f0981d: add    ecx,eax
0x140f0981f: mov    eax,0xbfffffff
0x140f09824: mul    ecx
0x140f09826: shr    edx,0x1d
0x140f09829: test   edx,edx
0x140f0982b: je     0x140f09853
0x140f0982d: sub    edx,0x1
0x140f09830: je     0x140f09847
0x140f09832: cmp    edx,0x1
0x140f09835: jne    0x140f0b1f5
0x140f0983b: lea    rdx,[rip+0x85a89e]        # 0x1417640e0 ; Neighbors
0x140f09842: jmp    0x140f0b1eb
0x140f09847: lea    rdx,[rip+0x85a8c2]        # 0x141764110 ; Squabbling
0x140f0984e: jmp    0x140f0b1eb
0x140f09853: lea    rdx,[rip+0x85a8a6]        # 0x141764100 ; the Dispute
0x140f0985a: jmp    0x140f0b1eb
0x140f0985f: call   0x140ed1c30
0x140f09864: mov    ecx,eax
0x140f09866: mov    eax,0x3
0x140f0986b: mul    ecx
0x140f0986d: mov    eax,ecx
0x140f0986f: sub    eax,edx
0x140f09871: shr    eax,1
0x140f09873: add    eax,edx
0x140f09875: shr    eax,0x1e
0x140f09878: imul   eax,eax,0x80000001
0x140f0987e: add    ecx,eax
0x140f09880: shr    ecx,0x1e
0x140f09883: test   ecx,ecx
0x140f09885: je     0x140f09928
0x140f0988b: cmp    ecx,0x1
0x140f0988e: jne    0x140f0b1f5
0x140f09894: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09899: cmp    rdi,0x8
0x140f0989d: jb     0x140f098cd
0x140f0989f: lea    rax,[rsp+0x58]
0x140f098a4: cmp    rdi,0xf
0x140f098a8: cmova  rax,QWORD PTR [rsp+0x58]
0x140f098ae: mov    QWORD PTR [rsp+0x68],0x8
0x140f098b7: movabs rcx,0x6c61654420656874
0x140f098c1: mov    QWORD PTR [rax],rcx
0x140f098c4: mov    BYTE PTR [rax+0x8],0x0
0x140f098c8: jmp    0x140f0b1f5
0x140f098cd: mov    rcx,rdi
0x140f098d0: shr    rcx,1
0x140f098d3: movabs rbx,0x7fffffffffffffff
0x140f098dd: mov    rax,rbx
0x140f098e0: sub    rax,rcx
0x140f098e3: cmp    rdi,rax
0x140f098e6: ja     0x140f098f8
0x140f098e8: lea    rax,[rcx+rdi*1]
0x140f098ec: mov    ebx,0xf
0x140f098f1: cmp    rax,rbx
0x140f098f4: cmova  rbx,rax
0x140f098f8: lea    rcx,[rbx+0x1]
0x140f098fc: call   0x140071d90
0x140f09901: mov    rsi,rax
0x140f09904: mov    QWORD PTR [rsp+0x68],0x8
0x140f0990d: mov    QWORD PTR [rsp+0x70],rbx
0x140f09912: movabs rcx,0x6c61654420656874
0x140f0991c: mov    QWORD PTR [rax],rcx
0x140f0991f: mov    BYTE PTR [rax+0x8],0x0
0x140f09923: jmp    0x140f094a1
0x140f09928: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0992d: cmp    rdi,0xd
0x140f09931: jb     0x140f09969
0x140f09933: lea    rbx,[rsp+0x58]
0x140f09938: cmp    rdi,0xf
0x140f0993c: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09942: mov    QWORD PTR [rsp+0x68],0xd
0x140f0994b: mov    r8d,0xd
0x140f09951: lea    rdx,[rip+0x85a798]        # 0x1417640f0 ; the Agreement
0x140f09958: mov    rcx,rbx
0x140f0995b: call   0x141558d8a
0x140f09960: mov    BYTE PTR [rbx+0xd],0x0
0x140f09964: jmp    0x140f0b1f5
0x140f09969: mov    rcx,rdi
0x140f0996c: shr    rcx,1
0x140f0996f: movabs rbx,0x7fffffffffffffff
0x140f09979: mov    rax,rbx
0x140f0997c: sub    rax,rcx
0x140f0997f: cmp    rdi,rax
0x140f09982: ja     0x140f09994
0x140f09984: lea    rax,[rdi+rcx*1]
0x140f09988: mov    ebx,0xf
0x140f0998d: cmp    rax,rbx
0x140f09990: cmova  rbx,rax
0x140f09994: lea    rcx,[rbx+0x1]
0x140f09998: call   0x140071d90
0x140f0999d: mov    rsi,rax
0x140f099a0: mov    QWORD PTR [rsp+0x68],0xd
0x140f099a9: mov    QWORD PTR [rsp+0x70],rbx
0x140f099ae: movsd  xmm0,QWORD PTR [rip+0x85a73a]        # 0x1417640f0 ; the Agreement
0x140f099b6: movsd  QWORD PTR [rax],xmm0
0x140f099ba: mov    eax,DWORD PTR [rip+0x85a738]        # 0x1417640f8 ; ement
0x140f099c0: mov    DWORD PTR [rsi+0x8],eax
0x140f099c3: movzx  eax,BYTE PTR [rip+0x85a732]        # 0x1417640fc ; t
0x140f099ca: mov    BYTE PTR [rsi+0xc],al
0x140f099cd: mov    BYTE PTR [rsi+0xd],0x0
0x140f099d1: jmp    0x140f094a1
0x140f099d6: lea    rdx,[rip+0x6ff2a7]        # 0x141608c84 ; Peace
0x140f099dd: jmp    0x140f0b1eb
0x140f099e2: call   0x140ed1c30
0x140f099e7: mov    ecx,eax
0x140f099e9: mov    eax,0x3
0x140f099ee: mul    ecx
0x140f099f0: mov    eax,ecx
0x140f099f2: sub    eax,edx
0x140f099f4: shr    eax,1
0x140f099f6: add    eax,edx
0x140f099f8: shr    eax,0x1e
0x140f099fb: imul   eax,eax,0x80000001
0x140f09a01: add    ecx,eax
0x140f09a03: shr    ecx,0x1e
0x140f09a06: test   ecx,ecx
0x140f09a08: je     0x140f09a1f
0x140f09a0a: cmp    ecx,0x1
0x140f09a0d: jne    0x140f0b1f5
0x140f09a13: lea    rdx,[rip+0x85a69e]        # 0x1417640b8 ; Tragedy
0x140f09a1a: jmp    0x140f0b1eb
0x140f09a1f: lea    rdx,[rip+0x85a6aa]        # 0x1417640d0 ; the Diplomat
0x140f09a26: jmp    0x140f0b1eb
0x140f09a2b: call   0x140ed1c30
0x140f09a30: mov    ecx,eax
0x140f09a32: mov    eax,0x3
0x140f09a37: mul    ecx
0x140f09a39: mov    eax,ecx
0x140f09a3b: sub    eax,edx
0x140f09a3d: shr    eax,1
0x140f09a3f: add    eax,edx
0x140f09a41: shr    eax,0x1e
0x140f09a44: imul   eax,eax,0x80000001
0x140f09a4a: add    ecx,eax
0x140f09a4c: mov    eax,0xbfffffff
0x140f09a51: mul    ecx
0x140f09a53: shr    edx,0x1d
0x140f09a56: test   edx,edx
0x140f09a58: je     0x140f09a80
0x140f09a5a: sub    edx,0x1
0x140f09a5d: je     0x140f09a74
0x140f09a5f: cmp    edx,0x1
0x140f09a62: jne    0x140f0b1f5
0x140f09a68: lea    rdx,[rip+0x85a71d]        # 0x14176418c ; Chance
0x140f09a6f: jmp    0x140f0b1eb
0x140f09a74: lea    rdx,[rip+0x85a705]        # 0x141764180 ; the Gamble
0x140f09a7b: jmp    0x140f0b1eb
0x140f09a80: lea    rdx,[rip+0x85a639]        # 0x1417640c0 ; Gambling
0x140f09a87: jmp    0x140f0b1eb
0x140f09a8c: call   0x140ed1c30
0x140f09a91: mov    ecx,eax
0x140f09a93: mov    eax,0x3
0x140f09a98: mul    ecx
0x140f09a9a: mov    eax,ecx
0x140f09a9c: sub    eax,edx
0x140f09a9e: shr    eax,1
0x140f09aa0: add    eax,edx
0x140f09aa2: shr    eax,0x1e
0x140f09aa5: imul   eax,eax,0x80000001
0x140f09aab: add    ecx,eax
0x140f09aad: mov    eax,0xbfffffff
0x140f09ab2: mul    ecx
0x140f09ab4: shr    edx,0x1d
0x140f09ab7: test   edx,edx
0x140f09ab9: je     0x140f09ae1
0x140f09abb: sub    edx,0x1
0x140f09abe: je     0x140f09ad5
0x140f09ac0: cmp    edx,0x1
0x140f09ac3: jne    0x140f0b1f5
0x140f09ac9: lea    rdx,[rip+0x85a6a0]        # 0x141764170 ; the Merchants
0x140f09ad0: jmp    0x140f0b1eb
0x140f09ad5: lea    rdx,[rip+0x85a684]        # 0x141764160 ; the Caravan
0x140f09adc: jmp    0x140f0b1eb
0x140f09ae1: lea    rdx,[rip+0x70e448]        # 0x141617f30 ; Trade
0x140f09ae8: jmp    0x140f0b1eb
0x140f09aed: call   0x140ed1c30
0x140f09af2: mov    ecx,eax
0x140f09af4: mov    eax,0x3
0x140f09af9: mul    ecx
0x140f09afb: mov    eax,ecx
0x140f09afd: sub    eax,edx
0x140f09aff: shr    eax,1
0x140f09b01: add    eax,edx
0x140f09b03: shr    eax,0x1e
0x140f09b06: imul   eax,eax,0x80000001
0x140f09b0c: add    ecx,eax
0x140f09b0e: shr    ecx,0x1e
0x140f09b11: test   ecx,ecx
0x140f09b13: je     0x140f09b2a
0x140f09b15: cmp    ecx,0x1
0x140f09b18: jne    0x140f0b1f5
0x140f09b1e: lea    rdx,[rip+0x85a62b]        # 0x141764150 ; the Secret
0x140f09b25: jmp    0x140f0b1eb
0x140f09b2a: lea    rdx,[rip+0x85a60f]        # 0x141764140 ; Concealment
0x140f09b31: jmp    0x140f0b1eb
0x140f09b36: call   0x140ed1c30
0x140f09b3b: mov    ecx,eax
0x140f09b3d: mov    eax,0x3
0x140f09b42: mul    ecx
0x140f09b44: mov    eax,ecx
0x140f09b46: sub    eax,edx
0x140f09b48: shr    eax,1
0x140f09b4a: add    eax,edx
0x140f09b4c: shr    eax,0x1e
0x140f09b4f: imul   eax,eax,0x80000001
0x140f09b55: add    ecx,eax
0x140f09b57: shr    ecx,0x1e
0x140f09b5a: test   ecx,ecx
0x140f09b5c: je     0x140f09b73
0x140f09b5e: cmp    ecx,0x1
0x140f09b61: jne    0x140f0b1f5
0x140f09b67: lea    rdx,[rip+0x85a5c2]        # 0x141764130 ; the Gift
0x140f09b6e: jmp    0x140f0b1eb
0x140f09b73: lea    rdx,[rip+0x85a5a6]        # 0x141764120 ; the Offering
0x140f09b7a: jmp    0x140f0b1eb
0x140f09b7f: call   0x140ed1c30
0x140f09b84: mov    ecx,eax
0x140f09b86: mov    eax,0x3
0x140f09b8b: mul    ecx
0x140f09b8d: mov    eax,ecx
0x140f09b8f: sub    eax,edx
0x140f09b91: shr    eax,1
0x140f09b93: add    eax,edx
0x140f09b95: shr    eax,0x1e
0x140f09b98: imul   eax,eax,0x80000001
0x140f09b9e: add    ecx,eax
0x140f09ba0: shr    ecx,0x1e
0x140f09ba3: test   ecx,ecx
0x140f09ba5: je     0x140f09bbc
0x140f09ba7: cmp    ecx,0x1
0x140f09baa: jne    0x140f0b1f5
0x140f09bb0: lea    rdx,[rip+0x859eb1]        # 0x141763a68 ; the Claim
0x140f09bb7: jmp    0x140f0b1eb
0x140f09bbc: lea    rdx,[rip+0x85a2d5]        # 0x141763e98 ; Treasure
0x140f09bc3: jmp    0x140f0b1eb
0x140f09bc8: call   0x140ed1c30
0x140f09bcd: mov    ecx,eax
0x140f09bcf: mov    eax,0x3
0x140f09bd4: mul    ecx
0x140f09bd6: mov    eax,ecx
0x140f09bd8: sub    eax,edx
0x140f09bda: shr    eax,1
0x140f09bdc: add    eax,edx
0x140f09bde: shr    eax,0x1e
0x140f09be1: imul   eax,eax,0x80000001
0x140f09be7: add    ecx,eax
0x140f09be9: shr    ecx,0x1e
0x140f09bec: test   ecx,ecx
0x140f09bee: je     0x140f09c05
0x140f09bf0: cmp    ecx,0x1
0x140f09bf3: jne    0x140f0b1f5
0x140f09bf9: lea    rdx,[rip+0x730170]        # 0x141639d70 ; Greed
0x140f09c00: jmp    0x140f0b1eb
0x140f09c05: lea    rdx,[rip+0x730044]        # 0x141639c50 ; Jealousy
0x140f09c0c: jmp    0x140f0b1eb
0x140f09c11: call   0x140ed1c30
0x140f09c16: mov    ecx,eax
0x140f09c18: mov    eax,0x3
0x140f09c1d: mul    ecx
0x140f09c1f: mov    eax,ecx
0x140f09c21: sub    eax,edx
0x140f09c23: shr    eax,1
0x140f09c25: add    eax,edx
0x140f09c27: shr    eax,0x1e
0x140f09c2a: imul   eax,eax,0x80000001
0x140f09c30: add    ecx,eax
0x140f09c32: shr    ecx,0x1e
0x140f09c35: test   ecx,ecx
0x140f09c37: je     0x140f09c4e
0x140f09c39: cmp    ecx,0x1
0x140f09c3c: jne    0x140f0b1f5
0x140f09c42: lea    rdx,[rip+0x859e2b]        # 0x141763a74 ; Genius
0x140f09c49: jmp    0x140f0b1eb
0x140f09c4e: lea    rdx,[rip+0x857243]        # 0x141760e98 ; Creation
0x140f09c55: jmp    0x140f0b1eb
0x140f09c5a: call   0x140ed1c30
0x140f09c5f: mov    ecx,eax
0x140f09c61: mov    eax,0x3
0x140f09c66: mul    ecx
0x140f09c68: mov    eax,ecx
0x140f09c6a: sub    eax,edx
0x140f09c6c: shr    eax,1
0x140f09c6e: add    eax,edx
0x140f09c70: shr    eax,0x1e
0x140f09c73: imul   eax,eax,0x80000001
0x140f09c79: add    ecx,eax
0x140f09c7b: shr    ecx,0x1e
0x140f09c7e: test   ecx,ecx
0x140f09c80: je     0x140f09c97
0x140f09c82: cmp    ecx,0x1
0x140f09c85: jne    0x140f0b1f5
0x140f09c8b: lea    rdx,[rip+0x7ba51e]        # 0x1416c41b0 ; Transformation
0x140f09c92: jmp    0x140f0b1eb
0x140f09c97: lea    rdx,[rip+0x859daa]        # 0x141763a48 ; Perfection
0x140f09c9e: jmp    0x140f0b1eb
0x140f09ca3: call   0x140ed1c30
0x140f09ca8: mov    ecx,eax
0x140f09caa: mov    eax,0x3
0x140f09caf: mul    ecx
0x140f09cb1: mov    eax,ecx
0x140f09cb3: sub    eax,edx
0x140f09cb5: shr    eax,1
0x140f09cb7: add    eax,edx
0x140f09cb9: shr    eax,0x1e
0x140f09cbc: imul   eax,eax,0x80000001
0x140f09cc2: add    ecx,eax
0x140f09cc4: mov    eax,0xbfffffff
0x140f09cc9: mul    ecx
0x140f09ccb: shr    edx,0x1d
0x140f09cce: test   edx,edx
0x140f09cd0: je     0x140f09cf8
0x140f09cd2: sub    edx,0x1
0x140f09cd5: je     0x140f09cec
0x140f09cd7: cmp    edx,0x1
0x140f09cda: jne    0x140f0b1f5
0x140f09ce0: lea    rdx,[rip+0x6fed21]        # 0x141608a08 ; Copy
0x140f09ce7: jmp    0x140f0b1eb
0x140f09cec: lea    rdx,[rip+0x859d65]        # 0x141763a58 ; Duplicate
0x140f09cf3: jmp    0x140f0b1eb
0x140f09cf8: lea    rdx,[rip+0x858641]        # 0x141762340 ; Reproduction
0x140f09cff: jmp    0x140f0b1eb
0x140f09d04: call   0x140ed1c30
0x140f09d09: mov    ecx,eax
0x140f09d0b: mov    eax,0x3
0x140f09d10: mul    ecx
0x140f09d12: mov    eax,ecx
0x140f09d14: sub    eax,edx
0x140f09d16: shr    eax,1
0x140f09d18: add    eax,edx
0x140f09d1a: shr    eax,0x1e
0x140f09d1d: imul   eax,eax,0x80000001
0x140f09d23: add    ecx,eax
0x140f09d25: shr    ecx,0x1e
0x140f09d28: test   ecx,ecx
0x140f09d2a: je     0x140f09a13
0x140f09d30: jmp    0x140f09609
0x140f09d35: call   0x140ed1c30
0x140f09d3a: mov    ecx,eax
0x140f09d3c: mov    eax,0x3
0x140f09d41: mul    ecx
0x140f09d43: mov    eax,ecx
0x140f09d45: sub    eax,edx
0x140f09d47: shr    eax,1
0x140f09d49: add    eax,edx
0x140f09d4b: shr    eax,0x1e
0x140f09d4e: imul   eax,eax,0x80000001
0x140f09d54: add    ecx,eax
0x140f09d56: shr    ecx,0x1e
0x140f09d59: test   ecx,ecx
0x140f09d5b: jne    0x140f09a0a
0x140f09d61: lea    rdx,[rip+0x8003d8]        # 0x14170a140 ; Destruction
0x140f09d68: jmp    0x140f0b1eb
0x140f09d6d: call   0x140ed1c30
0x140f09d72: mov    ecx,eax
0x140f09d74: mov    eax,0x3
0x140f09d79: mul    ecx
0x140f09d7b: mov    eax,ecx
0x140f09d7d: sub    eax,edx
0x140f09d7f: shr    eax,1
0x140f09d81: add    eax,edx
0x140f09d83: shr    eax,0x1e
0x140f09d86: imul   eax,eax,0x80000001
0x140f09d8c: add    ecx,eax
0x140f09d8e: shr    ecx,0x1e
0x140f09d91: test   ecx,ecx
0x140f09d93: je     0x140f09e46
0x140f09d99: cmp    ecx,0x1
0x140f09d9c: jne    0x140f0b1f5
0x140f09da2: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09da7: cmp    rdi,0xc
0x140f09dab: jb     0x140f09de3
0x140f09dad: lea    rbx,[rsp+0x58]
0x140f09db2: cmp    rdi,0xf
0x140f09db6: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09dbc: mov    QWORD PTR [rsp+0x68],0xc
0x140f09dc5: mov    r8d,0xc
0x140f09dcb: lea    rdx,[rip+0x85a0f6]        # 0x141763ec8 ; the Treasure
0x140f09dd2: mov    rcx,rbx
0x140f09dd5: call   0x141558d8a
0x140f09dda: mov    BYTE PTR [rbx+0xc],0x0
0x140f09dde: jmp    0x140f0b1f5
0x140f09de3: mov    rcx,rdi
0x140f09de6: shr    rcx,1
0x140f09de9: movabs rbx,0x7fffffffffffffff
0x140f09df3: mov    rax,rbx
0x140f09df6: sub    rax,rcx
0x140f09df9: cmp    rdi,rax
0x140f09dfc: ja     0x140f09e0e
0x140f09dfe: lea    rax,[rdi+rcx*1]
0x140f09e02: mov    ebx,0xf
0x140f09e07: cmp    rax,rbx
0x140f09e0a: cmova  rbx,rax
0x140f09e0e: lea    rcx,[rbx+0x1]
0x140f09e12: call   0x140071d90
0x140f09e17: mov    rsi,rax
0x140f09e1a: mov    QWORD PTR [rsp+0x68],0xc
0x140f09e23: mov    QWORD PTR [rsp+0x70],rbx
0x140f09e28: movsd  xmm0,QWORD PTR [rip+0x85a098]        # 0x141763ec8 ; the Treasure
0x140f09e30: movsd  QWORD PTR [rax],xmm0
0x140f09e34: mov    eax,DWORD PTR [rip+0x85a096]        # 0x141763ed0 ; sure
0x140f09e3a: mov    DWORD PTR [rsi+0x8],eax
0x140f09e3d: mov    BYTE PTR [rsi+0xc],0x0
0x140f09e41: jmp    0x140f094a1
0x140f09e46: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09e4b: cmp    rdi,0xd
0x140f09e4f: jb     0x140f09e87
0x140f09e51: lea    rbx,[rsp+0x58]
0x140f09e56: cmp    rdi,0xf
0x140f09e5a: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09e60: mov    QWORD PTR [rsp+0x68],0xd
0x140f09e69: mov    r8d,0xd
0x140f09e6f: lea    rdx,[rip+0x859bb2]        # 0x141763a28 ; the Discovery
0x140f09e76: mov    rcx,rbx
0x140f09e79: call   0x141558d8a
0x140f09e7e: mov    BYTE PTR [rbx+0xd],0x0
0x140f09e82: jmp    0x140f0b1f5
0x140f09e87: mov    rcx,rdi
0x140f09e8a: shr    rcx,1
0x140f09e8d: movabs rbx,0x7fffffffffffffff
0x140f09e97: mov    rax,rbx
0x140f09e9a: sub    rax,rcx
0x140f09e9d: cmp    rdi,rax
0x140f09ea0: ja     0x140f09eb2
0x140f09ea2: lea    rax,[rcx+rdi*1]
0x140f09ea6: mov    ebx,0xf
0x140f09eab: cmp    rax,rbx
0x140f09eae: cmova  rbx,rax
0x140f09eb2: lea    rcx,[rbx+0x1]
0x140f09eb6: call   0x140071d90
0x140f09ebb: mov    rsi,rax
0x140f09ebe: mov    QWORD PTR [rsp+0x68],0xd
0x140f09ec7: mov    QWORD PTR [rsp+0x70],rbx
0x140f09ecc: movsd  xmm0,QWORD PTR [rip+0x859b54]        # 0x141763a28 ; the Discovery
0x140f09ed4: movsd  QWORD PTR [rax],xmm0
0x140f09ed8: mov    eax,DWORD PTR [rip+0x859b52]        # 0x141763a30 ; overy
0x140f09ede: mov    DWORD PTR [rsi+0x8],eax
0x140f09ee1: movzx  eax,BYTE PTR [rip+0x859b4c]        # 0x141763a34 ; y
0x140f09ee8: mov    BYTE PTR [rsi+0xc],al
0x140f09eeb: mov    BYTE PTR [rsi+0xd],0x0
0x140f09eef: jmp    0x140f094a1
0x140f09ef4: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09ef9: cmp    rdi,0xf
0x140f09efd: jb     0x140f09f31
0x140f09eff: lea    rbx,[rsp+0x58]
0x140f09f04: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09f0a: mov    QWORD PTR [rsp+0x68],0xf
0x140f09f13: mov    r8d,0xf
0x140f09f19: lea    rdx,[rip+0x859b18]        # 0x141763a38 ; the Performance
0x140f09f20: mov    rcx,rbx
0x140f09f23: call   0x141558d8a
0x140f09f28: mov    BYTE PTR [rbx+0xf],0x0
0x140f09f2c: jmp    0x140f0b1f5
0x140f09f31: mov    rcx,rdi
0x140f09f34: shr    rcx,1
0x140f09f37: movabs rbx,0x7fffffffffffffff
0x140f09f41: mov    rax,rbx
0x140f09f44: sub    rax,rcx
0x140f09f47: cmp    rdi,rax
0x140f09f4a: ja     0x140f09f5c
0x140f09f4c: lea    rax,[rcx+rdi*1]
0x140f09f50: mov    ebx,0xf
0x140f09f55: cmp    rax,rbx
0x140f09f58: cmova  rbx,rax
0x140f09f5c: lea    rcx,[rbx+0x1]
0x140f09f60: call   0x140071d90
0x140f09f65: mov    rsi,rax
0x140f09f68: mov    QWORD PTR [rsp+0x68],0xf
0x140f09f71: mov    QWORD PTR [rsp+0x70],rbx
0x140f09f76: movsd  xmm0,QWORD PTR [rip+0x859aba]        # 0x141763a38 ; the Performance
0x140f09f7e: movsd  QWORD PTR [rax],xmm0
0x140f09f82: mov    rax,QWORD PTR [rip+0x859ab7]        # 0x141763a40 ; ormance
0x140f09f89: mov    DWORD PTR [rsi+0x8],eax
0x140f09f8c: movzx  eax,WORD PTR [rip+0x859ab1]        # 0x141763a44 ; nce
0x140f09f93: mov    WORD PTR [rsi+0xc],ax
0x140f09f97: movzx  eax,BYTE PTR [rip+0x859aa8]        # 0x141763a46 ; e
0x140f09f9e: mov    BYTE PTR [rsi+0xe],al
0x140f09fa1: mov    BYTE PTR [rsi+0xf],0x0
0x140f09fa5: jmp    0x140f094a1
0x140f09faa: mov    rdi,QWORD PTR [rsp+0x70]
0x140f09faf: cmp    rdi,0xf
0x140f09fb3: jb     0x140f09fe7
0x140f09fb5: lea    rbx,[rsp+0x58]
0x140f09fba: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f09fc0: mov    QWORD PTR [rsp+0x68],0xf
0x140f09fc9: mov    r8d,0xf
0x140f09fcf: lea    rdx,[rip+0x859a32]        # 0x141763a08 ; the Competition
0x140f09fd6: mov    rcx,rbx
0x140f09fd9: call   0x141558d8a
0x140f09fde: mov    BYTE PTR [rbx+0xf],0x0
0x140f09fe2: jmp    0x140f0b1f5
0x140f09fe7: mov    rcx,rdi
0x140f09fea: shr    rcx,1
0x140f09fed: movabs rbx,0x7fffffffffffffff
0x140f09ff7: mov    rax,rbx
0x140f09ffa: sub    rax,rcx
0x140f09ffd: cmp    rdi,rax
0x140f0a000: ja     0x140f0a012
0x140f0a002: lea    rax,[rcx+rdi*1]
0x140f0a006: mov    ebx,0xf
0x140f0a00b: cmp    rax,rbx
0x140f0a00e: cmova  rbx,rax
0x140f0a012: lea    rcx,[rbx+0x1]
0x140f0a016: call   0x140071d90
0x140f0a01b: mov    rsi,rax
0x140f0a01e: mov    QWORD PTR [rsp+0x68],0xf
0x140f0a027: mov    QWORD PTR [rsp+0x70],rbx
0x140f0a02c: movsd  xmm0,QWORD PTR [rip+0x8599d4]        # 0x141763a08 ; the Competition
0x140f0a034: movsd  QWORD PTR [rax],xmm0
0x140f0a038: mov    rax,QWORD PTR [rip+0x8599d1]        # 0x141763a10 ; etition
0x140f0a03f: mov    DWORD PTR [rsi+0x8],eax
0x140f0a042: movzx  eax,WORD PTR [rip+0x8599cb]        # 0x141763a14 ; ion
0x140f0a049: mov    WORD PTR [rsi+0xc],ax
0x140f0a04d: movzx  eax,BYTE PTR [rip+0x8599c2]        # 0x141763a16 ; n
0x140f0a054: mov    BYTE PTR [rsi+0xe],al
0x140f0a057: mov    BYTE PTR [rsi+0xf],0x0
0x140f0a05b: jmp    0x140f094a1
0x140f0a060: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0a065: cmp    rdi,0xe
0x140f0a069: jb     0x140f0a0a1
0x140f0a06b: lea    rbx,[rsp+0x58]
0x140f0a070: cmp    rdi,0xf
0x140f0a074: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0a07a: mov    QWORD PTR [rsp+0x68],0xe
0x140f0a083: mov    r8d,0xe
0x140f0a089: lea    rdx,[rip+0x859988]        # 0x141763a18 ; the Procession
0x140f0a090: mov    rcx,rbx
0x140f0a093: call   0x141558d8a
0x140f0a098: mov    BYTE PTR [rbx+0xe],0x0
0x140f0a09c: jmp    0x140f0b1f5
0x140f0a0a1: mov    rcx,rdi
0x140f0a0a4: shr    rcx,1
0x140f0a0a7: movabs rbx,0x7fffffffffffffff
0x140f0a0b1: mov    rax,rbx
0x140f0a0b4: sub    rax,rcx
0x140f0a0b7: cmp    rdi,rax
0x140f0a0ba: ja     0x140f0a0cc
0x140f0a0bc: lea    rax,[rcx+rdi*1]
0x140f0a0c0: mov    ebx,0xf
0x140f0a0c5: cmp    rax,rbx
0x140f0a0c8: cmova  rbx,rax
0x140f0a0cc: lea    rcx,[rbx+0x1]
0x140f0a0d0: call   0x140071d90
0x140f0a0d5: mov    rsi,rax
0x140f0a0d8: mov    QWORD PTR [rsp+0x68],0xe
0x140f0a0e1: mov    QWORD PTR [rsp+0x70],rbx
0x140f0a0e6: movsd  xmm0,QWORD PTR [rip+0x85992a]        # 0x141763a18 ; the Procession
0x140f0a0ee: movsd  QWORD PTR [rax],xmm0
0x140f0a0f2: mov    eax,DWORD PTR [rip+0x859928]        # 0x141763a20 ; ession
0x140f0a0f8: mov    DWORD PTR [rsi+0x8],eax
0x140f0a0fb: movzx  eax,WORD PTR [rip+0x859922]        # 0x141763a24 ; on
0x140f0a102: mov    WORD PTR [rsi+0xc],ax
0x140f0a106: mov    BYTE PTR [rsi+0xe],0x0
0x140f0a10a: jmp    0x140f094a1
0x140f0a10f: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0a114: cmp    rdi,0xc
0x140f0a118: jb     0x140f0a150
0x140f0a11a: lea    rbx,[rsp+0x58]
0x140f0a11f: cmp    rdi,0xf
0x140f0a123: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0a129: mov    QWORD PTR [rsp+0x68],0xc
0x140f0a132: mov    r8d,0xc
0x140f0a138: lea    rdx,[rip+0x8599a1]        # 0x141763ae0 ; the Ceremony
0x140f0a13f: mov    rcx,rbx
0x140f0a142: call   0x141558d8a
0x140f0a147: mov    BYTE PTR [rbx+0xc],0x0
0x140f0a14b: jmp    0x140f0b1f5
0x140f0a150: mov    rcx,rdi
0x140f0a153: shr    rcx,1
0x140f0a156: movabs rbx,0x7fffffffffffffff
0x140f0a160: mov    rax,rbx
0x140f0a163: sub    rax,rcx
0x140f0a166: cmp    rdi,rax
0x140f0a169: ja     0x140f0a17b
0x140f0a16b: lea    rax,[rdi+rcx*1]
0x140f0a16f: mov    ebx,0xf
0x140f0a174: cmp    rax,rbx
0x140f0a177: cmova  rbx,rax
0x140f0a17b: lea    rcx,[rbx+0x1]
0x140f0a17f: call   0x140071d90
0x140f0a184: mov    rsi,rax
0x140f0a187: mov    QWORD PTR [rsp+0x68],0xc
0x140f0a190: mov    QWORD PTR [rsp+0x70],rbx
0x140f0a195: movsd  xmm0,QWORD PTR [rip+0x859943]        # 0x141763ae0 ; the Ceremony
0x140f0a19d: movsd  QWORD PTR [rax],xmm0
0x140f0a1a1: mov    eax,DWORD PTR [rip+0x859941]        # 0x141763ae8 ; mony
0x140f0a1a7: mov    DWORD PTR [rsi+0x8],eax
0x140f0a1aa: mov    BYTE PTR [rsi+0xc],0x0
0x140f0a1ae: jmp    0x140f094a1
0x140f0a1b3: call   0x140ed1c30
0x140f0a1b8: mov    ecx,eax
0x140f0a1ba: mov    eax,0x3
0x140f0a1bf: mul    ecx
0x140f0a1c1: mov    eax,ecx
0x140f0a1c3: sub    eax,edx
0x140f0a1c5: shr    eax,1
0x140f0a1c7: add    eax,edx
0x140f0a1c9: shr    eax,0x1e
0x140f0a1cc: imul   eax,eax,0x80000001
0x140f0a1d2: add    ecx,eax
0x140f0a1d4: mov    eax,0x4fffffff
0x140f0a1d9: mul    ecx
0x140f0a1db: shr    edx,0x1b
0x140f0a1de: test   edx,edx
0x140f0a1e0: je     0x140f0a22a
0x140f0a1e2: sub    edx,0x1
0x140f0a1e5: je     0x140f0a21e
0x140f0a1e7: sub    edx,0x1
0x140f0a1ea: je     0x140f0a212
0x140f0a1ec: sub    edx,0x1
0x140f0a1ef: je     0x140f0a206
0x140f0a1f1: cmp    edx,0x1
0x140f0a1f4: jne    0x140f0b1f5
0x140f0a1fa: lea    rdx,[rip+0x8598af]        # 0x141763ab0 ; the Uprising
0x140f0a201: jmp    0x140f0b1eb
0x140f0a206: lea    rdx,[rip+0x859893]        # 0x141763aa0 ; the Rebellion
0x140f0a20d: jmp    0x140f0b1eb
0x140f0a212: lea    rdx,[rip+0x8598b7]        # 0x141763ad0 ; the Revolt
0x140f0a219: jmp    0x140f0b1eb
0x140f0a21e: lea    rdx,[rip+0x85989b]        # 0x141763ac0 ; the Revolution
0x140f0a225: jmp    0x140f0b1eb
0x140f0a22a: lea    rdx,[rip+0x8598bf]        # 0x141763af0 ; the Insurrection
0x140f0a231: jmp    0x140f0b1eb
0x140f0a236: mov    ecx,DWORD PTR [r15+0x30]
0x140f0a23a: test   ecx,ecx
0x140f0a23c: je     0x140f0a26f
0x140f0a23e: sub    ecx,0x1
0x140f0a241: je     0x140f0a24c
0x140f0a243: cmp    ecx,0x1
0x140f0a246: jne    0x140f0b1f5
0x140f0a24c: mov    ecx,0x2
0x140f0a251: call   0x1400734f0
0x140f0a256: test   eax,eax
0x140f0a258: je     0x140f0a212
0x140f0a25a: cmp    eax,0x1
0x140f0a25d: jne    0x140f0b1f5
0x140f0a263: lea    rdx,[rip+0x859826]        # 0x141763a90 ; the Punishment
0x140f0a26a: jmp    0x140f0b1eb
0x140f0a26f: mov    ecx,0x2
0x140f0a274: call   0x1400734f0
0x140f0a279: test   eax,eax
0x140f0a27b: je     0x140f0a21e
0x140f0a27d: cmp    eax,0x1
0x140f0a280: jne    0x140f0b1f5
0x140f0a286: lea    rdx,[rip+0x8597f3]        # 0x141763a80 ; the Overthrow
0x140f0a28d: jmp    0x140f0b1eb
0x140f0a292: call   0x140ed1c30
0x140f0a297: mov    ecx,eax
0x140f0a299: mov    eax,0x3
0x140f0a29e: mul    ecx
0x140f0a2a0: mov    eax,ecx
0x140f0a2a2: sub    eax,edx
0x140f0a2a4: shr    eax,1
0x140f0a2a6: add    eax,edx
0x140f0a2a8: shr    eax,0x1e
0x140f0a2ab: imul   eax,eax,0x80000001
0x140f0a2b1: add    ecx,eax
0x140f0a2b3: shr    ecx,0x1e
0x140f0a2b6: test   ecx,ecx
0x140f0a2b8: je     0x140f0a2cf
0x140f0a2ba: cmp    ecx,0x1
0x140f0a2bd: jne    0x140f0b1f5
0x140f0a2c3: lea    rdx,[rip+0x8598ae]        # 0x141763b78 ; the Resettlement
0x140f0a2ca: jmp    0x140f0b1eb
0x140f0a2cf: lea    rdx,[rip+0x859892]        # 0x141763b68 ; the Reclamation
0x140f0a2d6: jmp    0x140f0b1eb
0x140f0a2db: lea    rdx,[rip+0x85985e]        # 0x141763b40 ; the Enlightenment
0x140f0a2e2: jmp    0x140f0b1eb
0x140f0a2e7: call   0x140ed1c30
0x140f0a2ec: mov    ecx,eax
0x140f0a2ee: mov    eax,0x3
0x140f0a2f3: mul    ecx
0x140f0a2f5: mov    eax,ecx
0x140f0a2f7: sub    eax,edx
0x140f0a2f9: shr    eax,1
0x140f0a2fb: add    eax,edx
0x140f0a2fd: shr    eax,0x1e
0x140f0a300: imul   eax,eax,0x80000001
0x140f0a306: add    ecx,eax
0x140f0a308: shr    ecx,0x1e
0x140f0a30b: test   ecx,ecx
0x140f0a30d: je     0x140f0a324
0x140f0a30f: cmp    ecx,0x1
0x140f0a312: jne    0x140f0b1f5
0x140f0a318: lea    rdx,[rip+0x859839]        # 0x141763b58 ; the Joining
0x140f0a31f: jmp    0x140f0b1eb
0x140f0a324: lea    rdx,[rip+0x6fe93d]        # 0x141608c68 ; Nature
0x140f0a32b: jmp    0x140f0b1eb
0x140f0a330: call   0x140ed1c30
0x140f0a335: mov    ecx,eax
0x140f0a337: mov    eax,0x3
0x140f0a33c: mul    ecx
0x140f0a33e: mov    eax,ecx
0x140f0a340: sub    eax,edx
0x140f0a342: shr    eax,1
0x140f0a344: add    eax,edx
0x140f0a346: shr    eax,0x1e
0x140f0a349: imul   eax,eax,0x80000001
0x140f0a34f: add    ecx,eax
0x140f0a351: shr    ecx,0x1e
0x140f0a354: test   ecx,ecx
0x140f0a356: je     0x140f0a407
0x140f0a35c: cmp    ecx,0x1
0x140f0a35f: jne    0x140f0b1f5
0x140f0a365: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0a36a: cmp    rdi,0x6
0x140f0a36e: jb     0x140f0a3a6
0x140f0a370: lea    rbx,[rsp+0x58]
0x140f0a375: cmp    rdi,0xf
0x140f0a379: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0a37f: mov    QWORD PTR [rsp+0x68],0x6
0x140f0a388: mov    r8d,0x6
0x140f0a38e: lea    rdx,[rip+0x8596df]        # 0x141763a74 ; Genius
0x140f0a395: mov    rcx,rbx
0x140f0a398: call   0x141558d8a
0x140f0a39d: mov    BYTE PTR [rbx+0x6],0x0
0x140f0a3a1: jmp    0x140f0b1f5
0x140f0a3a6: mov    rcx,rdi
0x140f0a3a9: shr    rcx,1
0x140f0a3ac: movabs rbx,0x7fffffffffffffff
0x140f0a3b6: mov    rax,rbx
0x140f0a3b9: sub    rax,rcx
0x140f0a3bc: cmp    rdi,rax
0x140f0a3bf: ja     0x140f0a3d1
0x140f0a3c1: lea    rax,[rcx+rdi*1]
0x140f0a3c5: mov    ebx,0xf
0x140f0a3ca: cmp    rax,rbx
0x140f0a3cd: cmova  rbx,rax
0x140f0a3d1: lea    rcx,[rbx+0x1]
0x140f0a3d5: call   0x140071d90
0x140f0a3da: mov    rsi,rax
0x140f0a3dd: mov    QWORD PTR [rsp+0x68],0x6
0x140f0a3e6: mov    QWORD PTR [rsp+0x70],rbx
0x140f0a3eb: mov    eax,DWORD PTR [rip+0x859683]        # 0x141763a74 ; Genius
0x140f0a3f1: mov    DWORD PTR [rsi],eax
0x140f0a3f3: movzx  eax,WORD PTR [rip+0x85967e]        # 0x141763a78 ; us
0x140f0a3fa: mov    WORD PTR [rsi+0x4],ax
0x140f0a3fe: mov    BYTE PTR [rsi+0x6],0x0
0x140f0a402: jmp    0x140f094a1
0x140f0a407: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0a40c: cmp    rdi,0xb
0x140f0a410: jb     0x140f0a448
0x140f0a412: lea    rbx,[rsp+0x58]
0x140f0a417: cmp    rdi,0xf
0x140f0a41b: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0a421: mov    QWORD PTR [rsp+0x68],0xb
0x140f0a42a: mov    r8d,0xb
0x140f0a430: lea    rdx,[rip+0x8596e9]        # 0x141763b20 ; Masterpiece
0x140f0a437: mov    rcx,rbx
0x140f0a43a: call   0x141558d8a
0x140f0a43f: mov    BYTE PTR [rbx+0xb],0x0
0x140f0a443: jmp    0x140f0b1f5
0x140f0a448: mov    rcx,rdi
0x140f0a44b: shr    rcx,1
0x140f0a44e: movabs rbx,0x7fffffffffffffff
0x140f0a458: mov    rax,rbx
0x140f0a45b: sub    rax,rcx
0x140f0a45e: cmp    rdi,rax
0x140f0a461: ja     0x140f0a473
0x140f0a463: lea    rax,[rdi+rcx*1]
0x140f0a467: mov    ebx,0xf
0x140f0a46c: cmp    rax,rbx
0x140f0a46f: cmova  rbx,rax
0x140f0a473: lea    rcx,[rbx+0x1]
0x140f0a477: call   0x140071d90
0x140f0a47c: mov    rsi,rax
0x140f0a47f: mov    QWORD PTR [rsp+0x68],0xb
0x140f0a488: mov    QWORD PTR [rsp+0x70],rbx
0x140f0a48d: movsd  xmm0,QWORD PTR [rip+0x85968b]        # 0x141763b20 ; Masterpiece
0x140f0a495: movsd  QWORD PTR [rax],xmm0
0x140f0a499: movzx  eax,WORD PTR [rip+0x859688]        # 0x141763b28 ; ece
0x140f0a4a0: mov    WORD PTR [rsi+0x8],ax
0x140f0a4a4: movzx  eax,BYTE PTR [rip+0x85967f]        # 0x141763b2a ; e
0x140f0a4ab: mov    BYTE PTR [rsi+0xa],al
0x140f0a4ae: mov    BYTE PTR [rsi+0xb],0x0
0x140f0a4b2: cmp    rdi,0xf
0x140f0a4b6: jbe    0x140f094da
0x140f0a4bc: lea    rdx,[rdi+0x1]
0x140f0a4c0: mov    rcx,QWORD PTR [rsp+0x58]
0x140f0a4c5: mov    rax,rcx
0x140f0a4c8: cmp    rdx,0x1000
0x140f0a4cf: jb     0x140f094d5
0x140f0a4d5: add    rdx,0x27
0x140f0a4d9: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0a4dd: sub    rax,rcx
0x140f0a4e0: add    rax,0xfffffffffffffff8
0x140f0a4e4: cmp    rax,0x1f
0x140f0a4e8: jbe    0x140f094d5
0x140f0a4ee: call   QWORD PTR [rip+0x6fb644]        # 0x141605b38
0x140f0a4f4: int3
0x140f0a4f5: movsx  rax,WORD PTR [r15+0x2c]
0x140f0a4fa: cmp    eax,0x9
0x140f0a4fd: ja     0x140f0962a
0x140f0a503: mov    ecx,DWORD PTR [rdx+rax*4+0xf0b968]
0x140f0a50a: add    rcx,rdx
0x140f0a50d: jmp    rcx
0x140f0a50f: lea    rdx,[rip+0x85961a]        # 0x141763b30 ; Inspiration
0x140f0a516: jmp    0x140f0b1eb
0x140f0a51b: lea    rdx,[rip+0x8595e6]        # 0x141763b08 ; Secrets
0x140f0a522: jmp    0x140f0b1eb
0x140f0a527: lea    rdx,[rip+0x8595e2]        # 0x141763b10 ; Possession
0x140f0a52e: jmp    0x140f0b1eb
0x140f0a533: lea    rdx,[rip+0x85969e]        # 0x141763bd8 ; the Brooding
0x140f0a53a: jmp    0x140f0b1eb
0x140f0a53f: lea    rdx,[rip+0x703bd6]        # 0x14160e11c ; Murder
0x140f0a546: jmp    0x140f0b1eb
0x140f0a54b: lea    rdx,[rip+0x859696]        # 0x141763be8 ; Melancholy
0x140f0a552: jmp    0x140f0b1eb
0x140f0a557: lea    rdx,[rip+0x859662]        # 0x141763bc0 ; Insanity
0x140f0a55e: jmp    0x140f0b1eb
0x140f0a563: lea    rdx,[rip+0x859662]        # 0x141763bcc ; Rage
0x140f0a56a: jmp    0x140f0b1eb
0x140f0a56f: call   0x140ed1c30
0x140f0a574: mov    ecx,eax
0x140f0a576: mov    eax,0x3
0x140f0a57b: mul    ecx
0x140f0a57d: mov    eax,ecx
0x140f0a57f: sub    eax,edx
0x140f0a581: shr    eax,1
0x140f0a583: add    eax,edx
0x140f0a585: shr    eax,0x1e
0x140f0a588: imul   eax,eax,0x80000001
0x140f0a58e: add    ecx,eax
0x140f0a590: mov    eax,0xbfffffff
0x140f0a595: mul    ecx
0x140f0a597: shr    edx,0x1d
0x140f0a59a: test   edx,edx
0x140f0a59c: je     0x140f0a5bc
0x140f0a59e: sub    edx,0x1
0x140f0a5a1: je     0x140f0a8fa
0x140f0a5a7: cmp    edx,0x1
0x140f0a5aa: jne    0x140f0b1f5
0x140f0a5b0: lea    rdx,[rip+0x8595f9]        # 0x141763bb0 ; the Clash
0x140f0a5b7: jmp    0x140f0b1eb
0x140f0a5bc: lea    rdx,[rip+0x8595dd]        # 0x141763ba0 ; the Battle
0x140f0a5c3: jmp    0x140f0b1eb
0x140f0a5c8: call   0x140ed1c30
0x140f0a5cd: mov    ecx,eax
0x140f0a5cf: mov    eax,0x3
0x140f0a5d4: mul    ecx
0x140f0a5d6: mov    eax,ecx
0x140f0a5d8: sub    eax,edx
0x140f0a5da: shr    eax,1
0x140f0a5dc: add    eax,edx
0x140f0a5de: shr    eax,0x1e
0x140f0a5e1: imul   eax,eax,0x80000001
0x140f0a5e7: add    ecx,eax
0x140f0a5e9: shr    ecx,0x1e
0x140f0a5ec: test   ecx,ecx
0x140f0a5ee: je     0x140f0a605
0x140f0a5f0: cmp    ecx,0x1
0x140f0a5f3: jne    0x140f0b1f5
0x140f0a5f9: lea    rdx,[rip+0x859598]        # 0x141763b98 ; Plunder
0x140f0a600: jmp    0x140f0b1eb
0x140f0a605: lea    rdx,[rip+0x859584]        # 0x141763b90 ; Pillage
0x140f0a60c: jmp    0x140f0b1eb
0x140f0a611: lea    rdx,[rip+0x859640]        # 0x141763c58 ; the Tribute
0x140f0a618: jmp    0x140f0b1eb
0x140f0a61d: cmp    DWORD PTR [r15+0x30],0x10000
0x140f0a625: jne    0x140f0962a
0x140f0a62b: mov    ecx,0x1
0x140f0a630: call   0x1400734f0
0x140f0a635: test   eax,eax
0x140f0a637: jne    0x140f0b1f5
0x140f0a63d: lea    rdx,[rip+0x859624]        # 0x141763c68 ; the Holy City
0x140f0a644: jmp    0x140f0b1eb
0x140f0a649: lea    rdx,[rip+0x8595e8]        # 0x141763c38 ; the Surrender
0x140f0a650: jmp    0x140f0b1eb
0x140f0a655: lea    rdx,[rip+0x8595ec]        # 0x141763c48 ; the Desecration
0x140f0a65c: jmp    0x140f0b1eb
0x140f0a661: call   0x140ed1c30
0x140f0a666: mov    ecx,eax
0x140f0a668: mov    eax,0x3
0x140f0a66d: mul    ecx
0x140f0a66f: mov    eax,ecx
0x140f0a671: sub    eax,edx
0x140f0a673: shr    eax,1
0x140f0a675: add    eax,edx
0x140f0a677: shr    eax,0x1e
0x140f0a67a: imul   eax,eax,0x80000001
0x140f0a680: add    ecx,eax
0x140f0a682: shr    ecx,0x1e
0x140f0a685: test   ecx,ecx
0x140f0a687: je     0x140f0a69e
0x140f0a689: cmp    ecx,0x1
0x140f0a68c: jne    0x140f0b1f5
0x140f0a692: lea    rdx,[rip+0x85958f]        # 0x141763c28 ; the Kidnapping
0x140f0a699: jmp    0x140f0b1eb
0x140f0a69e: lea    rdx,[rip+0x859573]        # 0x141763c18 ; the Abduction
0x140f0a6a5: jmp    0x140f0b1eb
0x140f0a6aa: call   0x140ed1c30
0x140f0a6af: mov    ecx,eax
0x140f0a6b1: mov    eax,0x3
0x140f0a6b6: mul    ecx
0x140f0a6b8: mov    eax,ecx
0x140f0a6ba: sub    eax,edx
0x140f0a6bc: shr    eax,1
0x140f0a6be: add    eax,edx
0x140f0a6c0: shr    eax,0x1e
0x140f0a6c3: imul   eax,eax,0x80000001
0x140f0a6c9: add    ecx,eax
0x140f0a6cb: shr    ecx,0x1e
0x140f0a6ce: test   ecx,ecx
0x140f0a6d0: je     0x140f0a6e7
0x140f0a6d2: cmp    ecx,0x1
0x140f0a6d5: jne    0x140f0b1f5
0x140f0a6db: lea    rdx,[rip+0x859526]        # 0x141763c08 ; the Thief
0x140f0a6e2: jmp    0x140f0b1eb
0x140f0a6e7: lea    rdx,[rip+0x85950a]        # 0x141763bf8 ; the Theft
0x140f0a6ee: jmp    0x140f0b1eb
0x140f0a6f3: call   0x140ed1c30
0x140f0a6f8: mov    ecx,eax
0x140f0a6fa: mov    eax,0x3
0x140f0a6ff: mul    ecx
0x140f0a701: mov    eax,ecx
0x140f0a703: sub    eax,edx
0x140f0a705: shr    eax,1
0x140f0a707: add    eax,edx
0x140f0a709: shr    eax,0x1e
0x140f0a70c: imul   eax,eax,0x80000001
0x140f0a712: add    ecx,eax
0x140f0a714: shr    ecx,0x1e
0x140f0a717: test   ecx,ecx
0x140f0a719: je     0x140f0a730
0x140f0a71b: cmp    ecx,0x1
0x140f0a71e: jne    0x140f0b1f5
0x140f0a724: lea    rdx,[rip+0x8595c5]        # 0x141763cf0 ; Hunger
0x140f0a72b: jmp    0x140f0b1eb
0x140f0a730: lea    rdx,[rip+0x8595a9]        # 0x141763ce0 ; the Devouring
0x140f0a737: jmp    0x140f0b1eb
0x140f0a73c: call   0x140ed1c30
0x140f0a741: mov    ecx,eax
0x140f0a743: mov    eax,0x3
0x140f0a748: mul    ecx
0x140f0a74a: mov    eax,ecx
0x140f0a74c: sub    eax,edx
0x140f0a74e: shr    eax,1
0x140f0a750: add    eax,edx
0x140f0a752: shr    eax,0x1e
0x140f0a755: imul   eax,eax,0x80000001
0x140f0a75b: add    ecx,eax
0x140f0a75d: mov    eax,0xbfffffff
0x140f0a762: mul    ecx
0x140f0a764: shr    edx,0x1d
0x140f0a767: test   edx,edx
0x140f0a769: je     0x140f0a791
0x140f0a76b: sub    edx,0x1
0x140f0a76e: je     0x140f0a785
0x140f0a770: cmp    edx,0x1
0x140f0a773: jne    0x140f0b1f5
0x140f0a779: lea    rdx,[rip+0x859520]        # 0x141763ca0 ; the Maiming
0x140f0a780: jmp    0x140f0b1eb
0x140f0a785: lea    rdx,[rip+0x859544]        # 0x141763cd0 ; the Wounding
0x140f0a78c: jmp    0x140f0b1eb
0x140f0a791: lea    rdx,[rip+0x859528]        # 0x141763cc0 ; the Wound
0x140f0a798: jmp    0x140f0b1eb
0x140f0a79d: call   0x140ed1c30
0x140f0a7a2: mov    ecx,eax
0x140f0a7a4: mov    eax,0x3
0x140f0a7a9: mul    ecx
0x140f0a7ab: mov    eax,ecx
0x140f0a7ad: sub    eax,edx
0x140f0a7af: shr    eax,1
0x140f0a7b1: add    eax,edx
0x140f0a7b3: shr    eax,0x1e
0x140f0a7b6: imul   eax,eax,0x80000001
0x140f0a7bc: add    ecx,eax
0x140f0a7be: shr    ecx,0x1e
0x140f0a7c1: test   ecx,ecx
0x140f0a7c3: je     0x140f0a7da
0x140f0a7c5: cmp    ecx,0x1
0x140f0a7c8: jne    0x140f0b1f5
0x140f0a7ce: lea    rdx,[rip+0x8594a3]        # 0x141763c78 ; the Struggle
0x140f0a7d5: jmp    0x140f0b1eb
0x140f0a7da: lea    rdx,[rip+0x8594cf]        # 0x141763cb0 ; the Duel
0x140f0a7e1: jmp    0x140f0b1eb
0x140f0a7e6: lea    rdx,[rip+0x85949b]        # 0x141763c88 ; the Construction
0x140f0a7ed: jmp    0x140f0b1eb
0x140f0a7f2: call   0x140ed1c30
0x140f0a7f7: mov    ecx,eax
0x140f0a7f9: mov    eax,0x3
0x140f0a7fe: mul    ecx
0x140f0a800: mov    eax,ecx
0x140f0a802: sub    eax,edx
0x140f0a804: shr    eax,1
0x140f0a806: add    eax,edx
0x140f0a808: shr    eax,0x1e
0x140f0a80b: imul   eax,eax,0x80000001
0x140f0a811: add    ecx,eax
0x140f0a813: shr    ecx,0x1e
0x140f0a816: test   ecx,ecx
0x140f0a818: je     0x140f0a82f
0x140f0a81a: cmp    ecx,0x1
0x140f0a81d: jne    0x140f0b1f5
0x140f0a823: lea    rdx,[rip+0x8566ce]        # 0x141760ef8 ; Joy
0x140f0a82a: jmp    0x140f0b1eb
0x140f0a82f: lea    rdx,[rip+0x859512]        # 0x141763d48 ; the Reunion
0x140f0a836: jmp    0x140f0b1eb
0x140f0a83b: call   0x140ed1c30
0x140f0a840: mov    ecx,eax
0x140f0a842: mov    eax,0x3
0x140f0a847: mul    ecx
0x140f0a849: mov    eax,ecx
0x140f0a84b: sub    eax,edx
0x140f0a84d: shr    eax,1
0x140f0a84f: add    eax,edx
0x140f0a851: shr    eax,0x1e
0x140f0a854: imul   eax,eax,0x80000001
0x140f0a85a: add    ecx,eax
0x140f0a85c: shr    ecx,0x1e
0x140f0a85f: test   ecx,ecx
0x140f0a861: je     0x140f0a878
0x140f0a863: cmp    ecx,0x1
0x140f0a866: jne    0x140f0b1f5
0x140f0a86c: lea    rdx,[rip+0x8594bd]        # 0x141763d30 ; the Explorer
0x140f0a873: jmp    0x140f0b1eb
0x140f0a878: lea    rdx,[rip+0x8594d9]        # 0x141763d58 ; the Summit
0x140f0a87f: jmp    0x140f0b1eb
0x140f0a884: call   0x140ed1c30
0x140f0a889: mov    ecx,eax
0x140f0a88b: mov    eax,0x3
0x140f0a890: mul    ecx
0x140f0a892: mov    eax,ecx
0x140f0a894: sub    eax,edx
0x140f0a896: shr    eax,1
0x140f0a898: add    eax,edx
0x140f0a89a: shr    eax,0x1e
0x140f0a89d: imul   eax,eax,0x80000001
0x140f0a8a3: add    ecx,eax
0x140f0a8a5: shr    ecx,0x1e
0x140f0a8a8: test   ecx,ecx
0x140f0a8aa: je     0x140f0a5bc
0x140f0a8b0: cmp    ecx,0x1
0x140f0a8b3: jne    0x140f0b1f5
0x140f0a8b9: lea    rdx,[rip+0x859480]        # 0x141763d40 ; Tactics
0x140f0a8c0: jmp    0x140f0b1eb
0x140f0a8c5: call   0x140ed1c30
0x140f0a8ca: mov    ecx,eax
0x140f0a8cc: mov    eax,0x3
0x140f0a8d1: mul    ecx
0x140f0a8d3: mov    eax,ecx
0x140f0a8d5: sub    eax,edx
0x140f0a8d7: shr    eax,1
0x140f0a8d9: add    eax,edx
0x140f0a8db: shr    eax,0x1e
0x140f0a8de: imul   eax,eax,0x80000001
0x140f0a8e4: add    ecx,eax
0x140f0a8e6: shr    ecx,0x1e
0x140f0a8e9: test   ecx,ecx
0x140f0a8eb: je     0x140f0a5bc
0x140f0a8f1: cmp    ecx,0x1
0x140f0a8f4: jne    0x140f0b1f5
0x140f0a8fa: lea    rdx,[rip+0x719f6b]        # 0x14162486c ; War
0x140f0a901: jmp    0x140f0b1eb
0x140f0a906: movsxd rax,DWORD PTR [r15+0x40]
0x140f0a90a: cmp    eax,0x8
0x140f0a90d: ja     0x140f0b1f5
0x140f0a913: mov    ecx,DWORD PTR [rdx+rax*4+0xf0b990]
0x140f0a91a: add    rcx,rdx
0x140f0a91d: jmp    rcx
0x140f0a91f: mov    ecx,0x2
0x140f0a924: call   0x1400734f0
0x140f0a929: test   eax,eax
0x140f0a92b: je     0x140f0a942
0x140f0a92d: cmp    eax,0x1
0x140f0a930: jne    0x140f0b1f5
0x140f0a936: lea    rdx,[rip+0x8593e3]        # 0x141763d20 ; Debauchery
0x140f0a93d: jmp    0x140f0b1eb
0x140f0a942: lea    rdx,[rip+0x8593c7]        # 0x141763d10 ; the Party
0x140f0a949: jmp    0x140f0b1eb
0x140f0a94e: mov    ecx,0x2
0x140f0a953: call   0x1400734f0
0x140f0a958: test   eax,eax
0x140f0a95a: je     0x140f0add1
0x140f0a960: cmp    eax,0x1
0x140f0a963: jne    0x140f0b1f5
0x140f0a969: lea    rdx,[rip+0x70d7e8]        # 0x141618158 ; Equipment
0x140f0a970: jmp    0x140f0b1eb
0x140f0a975: mov    ecx,0x2
0x140f0a97a: call   0x1400734f0
0x140f0a97f: test   eax,eax
0x140f0a981: je     0x140f0a998
0x140f0a983: cmp    eax,0x1
0x140f0a986: jne    0x140f0b1f5
0x140f0a98c: lea    rdx,[rip+0x85853d]        # 0x141762ed0 ; Experiments
0x140f0a993: jmp    0x140f0b1eb
0x140f0a998: lea    rdx,[rip+0x859369]        # 0x141763d08 ; Horror
0x140f0a99f: jmp    0x140f0b1eb
0x140f0a9a4: mov    ecx,0x2
0x140f0a9a9: call   0x1400734f0
0x140f0a9ae: test   eax,eax
0x140f0a9b0: je     0x140f0a9c7
0x140f0a9b2: cmp    eax,0x1
0x140f0a9b5: jne    0x140f0b1f5
0x140f0a9bb: lea    rdx,[rip+0x856ea6]        # 0x141761868 ; Absence
0x140f0a9c2: jmp    0x140f0b1eb
0x140f0a9c7: lea    rdx,[rip+0x8593f2]        # 0x141763dc0 ; Failure
0x140f0a9ce: jmp    0x140f0b1eb
0x140f0a9d3: call   0x140ed1c30
0x140f0a9d8: mov    ecx,eax
0x140f0a9da: mov    eax,0x3
0x140f0a9df: mul    ecx
0x140f0a9e1: mov    eax,ecx
0x140f0a9e3: sub    eax,edx
0x140f0a9e5: shr    eax,1
0x140f0a9e7: add    eax,edx
0x140f0a9e9: shr    eax,0x1e
0x140f0a9ec: imul   eax,eax,0x80000001
0x140f0a9f2: add    ecx,eax
0x140f0a9f4: shr    ecx,0x1e
0x140f0a9f7: test   ecx,ecx
0x140f0a9f9: je     0x140f0aa10
0x140f0a9fb: cmp    ecx,0x1
0x140f0a9fe: jne    0x140f0b1f5
0x140f0aa04: lea    rdx,[rip+0x85939d]        # 0x141763da8 ; the Journey
0x140f0aa0b: jmp    0x140f0b1eb
0x140f0aa10: lea    rdx,[rip+0x8593b1]        # 0x141763dc8 ; the Traveler
0x140f0aa17: jmp    0x140f0b1eb
0x140f0aa1c: call   0x140ed1c30
0x140f0aa21: mov    ecx,eax
0x140f0aa23: mov    eax,0x3
0x140f0aa28: mul    ecx
0x140f0aa2a: mov    eax,ecx
0x140f0aa2c: sub    eax,edx
0x140f0aa2e: shr    eax,1
0x140f0aa30: add    eax,edx
0x140f0aa32: shr    eax,0x1e
0x140f0aa35: imul   eax,eax,0x80000001
0x140f0aa3b: add    ecx,eax
0x140f0aa3d: shr    ecx,0x1e
0x140f0aa40: test   ecx,ecx
0x140f0aa42: je     0x140f0aa59
0x140f0aa44: cmp    ecx,0x1
0x140f0aa47: jne    0x140f0b1f5
0x140f0aa4d: lea    rdx,[rip+0x85932c]        # 0x141763d80 ; the Companion
0x140f0aa54: jmp    0x140f0b1eb
0x140f0aa59: lea    rdx,[rip+0x859358]        # 0x141763db8 ; the Pet
0x140f0aa60: jmp    0x140f0b1eb
0x140f0aa65: call   0x140ed1c30
0x140f0aa6a: mov    ecx,eax
0x140f0aa6c: mov    eax,0x3
0x140f0aa71: mul    ecx
0x140f0aa73: mov    eax,ecx
0x140f0aa75: sub    eax,edx
0x140f0aa77: shr    eax,1
0x140f0aa79: add    eax,edx
0x140f0aa7b: shr    eax,0x1e
0x140f0aa7e: imul   eax,eax,0x80000001
0x140f0aa84: add    ecx,eax
0x140f0aa86: mov    eax,0xbfffffff
0x140f0aa8b: mul    ecx
0x140f0aa8d: shr    edx,0x1d
0x140f0aa90: test   edx,edx
0x140f0aa92: je     0x140f0aaba
0x140f0aa94: sub    edx,0x1
0x140f0aa97: je     0x140f0aaae
0x140f0aa99: cmp    edx,0x1
0x140f0aa9c: jne    0x140f0b1f5
0x140f0aaa2: lea    rdx,[rip+0x8592cb]        # 0x141763d74 ; Deceit
0x140f0aaa9: jmp    0x140f0b1eb
0x140f0aaae: lea    rdx,[rip+0x8592b3]        # 0x141763d68 ; Trickery
0x140f0aab5: jmp    0x140f0b1eb
0x140f0aaba: lea    rdx,[rip+0x8592cf]        # 0x141763d90 ; the Impersonation
0x140f0aac1: jmp    0x140f0b1eb
0x140f0aac6: lea    rdx,[rip+0x83c0c7]        # 0x141746b94 ; Change
0x140f0aacd: jmp    0x140f0b1eb
0x140f0aad2: call   0x140ed1c30
0x140f0aad7: mov    ecx,eax
0x140f0aad9: mov    eax,0x3
0x140f0aade: mul    ecx
0x140f0aae0: mov    eax,ecx
0x140f0aae2: sub    eax,edx
0x140f0aae4: shr    eax,1
0x140f0aae6: add    eax,edx
0x140f0aae8: shr    eax,0x1e
0x140f0aaeb: imul   eax,eax,0x80000001
0x140f0aaf1: add    ecx,eax
0x140f0aaf3: shr    ecx,0x1e
0x140f0aaf6: test   ecx,ecx
0x140f0aaf8: je     0x140f0ab0f
0x140f0aafa: cmp    ecx,0x1
0x140f0aafd: jne    0x140f0b1f5
0x140f0ab03: lea    rdx,[rip+0x859a9e]        # 0x1417645a8 ; Rebirth
0x140f0ab0a: jmp    0x140f0b1eb
0x140f0ab0f: lea    rdx,[rip+0x859a7a]        # 0x141764590 ; the Resurrection
0x140f0ab16: jmp    0x140f0b1eb
0x140f0ab1b: call   0x140ed1c30
0x140f0ab20: mov    ecx,eax
0x140f0ab22: mov    eax,0x3
0x140f0ab27: mul    ecx
0x140f0ab29: mov    eax,ecx
0x140f0ab2b: sub    eax,edx
0x140f0ab2d: shr    eax,1
0x140f0ab2f: add    eax,edx
0x140f0ab31: shr    eax,0x1e
0x140f0ab34: imul   eax,eax,0x80000001
0x140f0ab3a: add    ecx,eax
0x140f0ab3c: shr    ecx,0x1e
0x140f0ab3f: test   ecx,ecx
0x140f0ab41: je     0x140f09b1e
0x140f0ab47: cmp    ecx,0x1
0x140f0ab4a: jne    0x140f0b1f5
0x140f0ab50: lea    rdx,[rip+0x859a19]        # 0x141764570 ; the Mystery
0x140f0ab57: jmp    0x140f0b1eb
0x140f0ab5c: lea    rdx,[rip+0x859a1d]        # 0x141764580 ; the Denial
0x140f0ab63: jmp    0x140f0b1eb
0x140f0ab68: lea    rdx,[rip+0x8599d9]        # 0x141764548 ; the Confrontation
0x140f0ab6f: jmp    0x140f0b1eb
0x140f0ab74: call   0x140ed1c30
0x140f0ab79: mov    ecx,eax
0x140f0ab7b: mov    eax,0x3
0x140f0ab80: mul    ecx
0x140f0ab82: mov    eax,ecx
0x140f0ab84: sub    eax,edx
0x140f0ab86: shr    eax,1
0x140f0ab88: add    eax,edx
0x140f0ab8a: shr    eax,0x1e
0x140f0ab8d: imul   eax,eax,0x80000001
0x140f0ab93: add    ecx,eax
0x140f0ab95: shr    ecx,0x1e
0x140f0ab98: test   ecx,ecx
0x140f0ab9a: je     0x140f0abb1
0x140f0ab9c: cmp    ecx,0x1
0x140f0ab9f: jne    0x140f0b1f5
0x140f0aba5: lea    rdx,[rip+0x8599b4]        # 0x141764560 ; the Knowledge
0x140f0abac: jmp    0x140f0b1eb
0x140f0abb1: lea    rdx,[rip+0x858e70]        # 0x141763a28 ; the Discovery
0x140f0abb8: jmp    0x140f0b1eb
0x140f0abbd: lea    rdx,[rip+0x85996c]        # 0x141764530 ; the Obsession
0x140f0abc4: jmp    0x140f0b1eb
0x140f0abc9: lea    rdx,[rip+0x859970]        # 0x141764540 ; Storage
0x140f0abd0: jmp    0x140f0b1eb
0x140f0abd5: lea    rdx,[rip+0x856154]        # 0x141760d30 ; the Poetry
0x140f0abdc: jmp    0x140f0b1eb
0x140f0abe1: lea    rdx,[rip+0x856158]        # 0x141760d40 ; the Music
0x140f0abe8: jmp    0x140f0b1eb
0x140f0abed: lea    rdx,[rip+0x85610c]        # 0x141760d00 ; the Dance
0x140f0abf4: jmp    0x140f0b1eb
0x140f0abf9: call   0x140ed1c30
0x140f0abfe: mov    ecx,eax
0x140f0ac00: mov    eax,0x3
0x140f0ac05: mul    ecx
0x140f0ac07: mov    eax,ecx
0x140f0ac09: sub    eax,edx
0x140f0ac0b: shr    eax,1
0x140f0ac0d: add    eax,edx
0x140f0ac0f: shr    eax,0x1e
0x140f0ac12: imul   eax,eax,0x80000001
0x140f0ac18: add    ecx,eax
0x140f0ac1a: shr    ecx,0x1e
0x140f0ac1d: test   ecx,ecx
0x140f0ac1f: je     0x140f0ac36
0x140f0ac21: cmp    ecx,0x1
0x140f0ac24: jne    0x140f0b1f5
0x140f0ac2a: lea    rdx,[rip+0x8599e7]        # 0x141764618 ; the Author
0x140f0ac31: jmp    0x140f0b1eb
0x140f0ac36: lea    rdx,[rip+0x8599cb]        # 0x141764608 ; the Composition
0x140f0ac3d: jmp    0x140f0b1eb
0x140f0ac42: call   0x140ed1c30
0x140f0ac47: mov    ecx,eax
0x140f0ac49: mov    eax,0x3
0x140f0ac4e: mul    ecx
0x140f0ac50: mov    eax,ecx
0x140f0ac52: sub    eax,edx
0x140f0ac54: shr    eax,1
0x140f0ac56: add    eax,edx
0x140f0ac58: shr    eax,0x1e
0x140f0ac5b: imul   eax,eax,0x80000001
0x140f0ac61: add    ecx,eax
0x140f0ac63: mov    eax,0xbfffffff
0x140f0ac68: mul    ecx
0x140f0ac6a: shr    edx,0x1d
0x140f0ac6d: test   edx,edx
0x140f0ac6f: je     0x140f0ac97
0x140f0ac71: sub    edx,0x1
0x140f0ac74: je     0x140f0ac8b
0x140f0ac76: cmp    edx,0x1
0x140f0ac79: jne    0x140f0b1f5
0x140f0ac7f: lea    rdx,[rip+0x859942]        # 0x1417645c8 ; the Rank
0x140f0ac86: jmp    0x140f0b1eb
0x140f0ac8b: lea    rdx,[rip+0x859966]        # 0x1417645f8 ; the Prestige
0x140f0ac92: jmp    0x140f0b1eb
0x140f0ac97: lea    rdx,[rip+0x85994a]        # 0x1417645e8 ; the Honor
0x140f0ac9e: jmp    0x140f0b1eb
0x140f0aca3: call   0x140ed1c30
0x140f0aca8: mov    ecx,eax
0x140f0acaa: mov    eax,0x3
0x140f0acaf: mul    ecx
0x140f0acb1: mov    eax,ecx
0x140f0acb3: sub    eax,edx
0x140f0acb5: shr    eax,1
0x140f0acb7: add    eax,edx
0x140f0acb9: shr    eax,0x1e
0x140f0acbc: imul   eax,eax,0x80000001
0x140f0acc2: add    ecx,eax
0x140f0acc4: shr    ecx,0x1d
0x140f0acc7: test   ecx,ecx
0x140f0acc9: je     0x140f0ad02
0x140f0accb: sub    ecx,0x1
0x140f0acce: je     0x140f0acf6
0x140f0acd0: sub    ecx,0x1
0x140f0acd3: je     0x140f0acea
0x140f0acd5: cmp    ecx,0x1
0x140f0acd8: jne    0x140f0b1f5
0x140f0acde: lea    rdx,[rip+0x8599ab]        # 0x141764690 ; the Failure
0x140f0ace5: jmp    0x140f0b1eb
0x140f0acea: lea    rdx,[rip+0x8598cb]        # 0x1417645bc ; Ruin
0x140f0acf1: jmp    0x140f0b1eb
0x140f0acf6: lea    rdx,[rip+0x8598b3]        # 0x1417645b0 ; the Fall
0x140f0acfd: jmp    0x140f0b1eb
0x140f0ad02: lea    rdx,[rip+0x8598cf]        # 0x1417645d8 ; the Dissolution
0x140f0ad09: jmp    0x140f0b1eb
0x140f0ad0e: call   0x140ed1c30
0x140f0ad13: mov    ecx,eax
0x140f0ad15: mov    eax,0x3
0x140f0ad1a: mul    ecx
0x140f0ad1c: mov    eax,ecx
0x140f0ad1e: sub    eax,edx
0x140f0ad20: shr    eax,1
0x140f0ad22: add    eax,edx
0x140f0ad24: shr    eax,0x1e
0x140f0ad27: imul   eax,eax,0x80000001
0x140f0ad2d: add    ecx,eax
0x140f0ad2f: shr    ecx,0x1e
0x140f0ad32: test   ecx,ecx
0x140f0ad34: je     0x140f0ad4b
0x140f0ad36: cmp    ecx,0x1
0x140f0ad39: jne    0x140f0b1f5
0x140f0ad3f: lea    rdx,[rip+0x85995a]        # 0x1417646a0 ; the Equipment
0x140f0ad46: jmp    0x140f0b1eb
0x140f0ad4b: lea    rdx,[rip+0x856196]        # 0x141760ee8 ; Quality
0x140f0ad52: jmp    0x140f0b1eb
0x140f0ad57: call   0x140ed1c30
0x140f0ad5c: mov    ecx,eax
0x140f0ad5e: mov    eax,0x3
0x140f0ad63: mul    ecx
0x140f0ad65: mov    eax,ecx
0x140f0ad67: sub    eax,edx
0x140f0ad69: shr    eax,1
0x140f0ad6b: add    eax,edx
0x140f0ad6d: shr    eax,0x1e
0x140f0ad70: imul   eax,eax,0x80000001
0x140f0ad76: add    ecx,eax
0x140f0ad78: shr    ecx,0x1e
0x140f0ad7b: test   ecx,ecx
0x140f0ad7d: je     0x140f0ad94
0x140f0ad7f: cmp    ecx,0x1
0x140f0ad82: jne    0x140f0b1f5
0x140f0ad88: lea    rdx,[rip+0x8598e9]        # 0x141764678 ; the Improvements
0x140f0ad8f: jmp    0x140f0b1eb
0x140f0ad94: lea    rdx,[rip+0x8598cd]        # 0x141764668 ; the Building
0x140f0ad9b: jmp    0x140f0b1eb
0x140f0ada0: call   0x140ed1c30
0x140f0ada5: mov    ecx,eax
0x140f0ada7: mov    eax,0x3
0x140f0adac: mul    ecx
0x140f0adae: mov    eax,ecx
0x140f0adb0: sub    eax,edx
0x140f0adb2: shr    eax,1
0x140f0adb4: add    eax,edx
0x140f0adb6: shr    eax,0x1e
0x140f0adb9: imul   eax,eax,0x80000001
0x140f0adbf: add    ecx,eax
0x140f0adc1: shr    ecx,0x1e
0x140f0adc4: test   ecx,ecx
0x140f0adc6: je     0x140f0ad94
0x140f0adc8: cmp    ecx,0x1
0x140f0adcb: jne    0x140f0b1f5
0x140f0add1: lea    rdx,[rip+0x858f20]        # 0x141763cf8 ; the Purchase
0x140f0add8: jmp    0x140f0b1eb
0x140f0addd: call   0x140ed1c30
0x140f0ade2: mov    ecx,eax
0x140f0ade4: mov    eax,0x3
0x140f0ade9: mul    ecx
0x140f0adeb: mov    eax,ecx
0x140f0aded: sub    eax,edx
0x140f0adef: shr    eax,1
0x140f0adf1: add    eax,edx
0x140f0adf3: shr    eax,0x1e
0x140f0adf6: imul   eax,eax,0x80000001
0x140f0adfc: add    ecx,eax
0x140f0adfe: shr    ecx,0x1e
0x140f0ae01: test   ecx,ecx
0x140f0ae03: je     0x140f0ae1a
0x140f0ae05: cmp    ecx,0x1
0x140f0ae08: jne    0x140f0b1f5
0x140f0ae0e: lea    rdx,[rip+0x7504b3]        # 0x14165b2c8 ; Preaching
0x140f0ae15: jmp    0x140f0b1eb
0x140f0ae1a: lea    rdx,[rip+0x859827]        # 0x141764648 ; the Sermon
0x140f0ae21: jmp    0x140f0b1eb
0x140f0ae26: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0ae2b: cmp    rdi,0xb
0x140f0ae2f: jb     0x140f0ae67
0x140f0ae31: lea    rbx,[rsp+0x58]
0x140f0ae36: cmp    rdi,0xf
0x140f0ae3a: cmova  rbx,QWORD PTR [rsp+0x58]
0x140f0ae40: mov    QWORD PTR [rsp+0x68],0xb
0x140f0ae49: mov    r8d,0xb
0x140f0ae4f: lea    rdx,[rip+0x859802]        # 0x141764658 ; Persecution
0x140f0ae56: mov    rcx,rbx
0x140f0ae59: call   0x141558d8a
0x140f0ae5e: mov    BYTE PTR [rbx+0xb],0x0
0x140f0ae62: jmp    0x140f0b1f5
0x140f0ae67: mov    rcx,rdi
0x140f0ae6a: shr    rcx,1
0x140f0ae6d: movabs rbx,0x7fffffffffffffff
0x140f0ae77: mov    rax,rbx
0x140f0ae7a: sub    rax,rcx
0x140f0ae7d: cmp    rdi,rax
0x140f0ae80: ja     0x140f0ae92
0x140f0ae82: lea    rax,[rdi+rcx*1]
0x140f0ae86: mov    ebx,0xf
0x140f0ae8b: cmp    rax,rbx
0x140f0ae8e: cmova  rbx,rax
0x140f0ae92: lea    rcx,[rbx+0x1]
0x140f0ae96: call   0x140071d90
0x140f0ae9b: mov    rsi,rax
0x140f0ae9e: mov    QWORD PTR [rsp+0x68],0xb
0x140f0aea7: mov    QWORD PTR [rsp+0x70],rbx
0x140f0aeac: movsd  xmm0,QWORD PTR [rip+0x8597a4]        # 0x141764658 ; Persecution
0x140f0aeb4: movsd  QWORD PTR [rax],xmm0
0x140f0aeb8: movzx  eax,WORD PTR [rip+0x8597a1]        # 0x141764660 ; ion
0x140f0aebf: mov    WORD PTR [rsi+0x8],ax
0x140f0aec3: movzx  eax,BYTE PTR [rip+0x859798]        # 0x141764662 ; n
0x140f0aeca: mov    BYTE PTR [rsi+0xa],al
0x140f0aecd: mov    BYTE PTR [rsi+0xb],0x0
0x140f0aed1: cmp    rdi,0xf
0x140f0aed5: jbe    0x140f094da
0x140f0aedb: lea    rdx,[rdi+0x1]
0x140f0aedf: mov    rcx,QWORD PTR [rsp+0x58]
0x140f0aee4: mov    rax,rcx
0x140f0aee7: cmp    rdx,0x1000
0x140f0aeee: jb     0x140f094d5
0x140f0aef4: add    rdx,0x27
0x140f0aef8: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0aefc: sub    rax,rcx
0x140f0aeff: add    rax,0xfffffffffffffff8
0x140f0af03: cmp    rax,0x1f
0x140f0af07: ja     0x140f0b10f
0x140f0af0d: call   0x1415575f0
0x140f0af12: mov    QWORD PTR [rsp+0x58],rsi
0x140f0af17: mov    esi,DWORD PTR [rsp+0x20]
0x140f0af1b: jmp    0x140f0b1f5
0x140f0af20: call   0x140ed1c30
0x140f0af25: mov    ecx,eax
0x140f0af27: mov    eax,0x3
0x140f0af2c: mul    ecx
0x140f0af2e: mov    eax,ecx
0x140f0af30: sub    eax,edx
0x140f0af32: shr    eax,1
0x140f0af34: add    eax,edx
0x140f0af36: shr    eax,0x1e
0x140f0af39: imul   eax,eax,0x80000001
0x140f0af3f: add    ecx,eax
0x140f0af41: shr    ecx,0x1e
0x140f0af44: test   ecx,ecx
0x140f0af46: je     0x140f0af5d
0x140f0af48: cmp    ecx,0x1
0x140f0af4b: jne    0x140f0b1f5
0x140f0af51: lea    rdx,[rip+0x8596e0]        # 0x141764638 ; the Depths
0x140f0af58: jmp    0x140f0b1eb
0x140f0af5d: lea    rdx,[rip+0x8596c4]        # 0x141764628 ; the Breach
0x140f0af64: jmp    0x140f0b1eb
0x140f0af69: call   0x140ed1c30
0x140f0af6e: mov    ecx,eax
0x140f0af70: mov    eax,0x3
0x140f0af75: mul    ecx
0x140f0af77: mov    eax,ecx
0x140f0af79: sub    eax,edx
0x140f0af7b: shr    eax,1
0x140f0af7d: add    eax,edx
0x140f0af7f: shr    eax,0x1e
0x140f0af82: imul   eax,eax,0x80000001
0x140f0af88: add    ecx,eax
0x140f0af8a: shr    ecx,0x1e
0x140f0af8d: test   ecx,ecx
0x140f0af8f: je     0x140f0afa6
0x140f0af91: cmp    ecx,0x1
0x140f0af94: jne    0x140f0b1f5
0x140f0af9a: lea    rdx,[rip+0x859777]        # 0x141764718 ; the Treaty
0x140f0afa1: jmp    0x140f0b1eb
0x140f0afa6: lea    rdx,[rip+0x85975b]        # 0x141764708 ; the Alliance
0x140f0afad: jmp    0x140f0b1eb
0x140f0afb2: call   0x140ed1c30
0x140f0afb7: mov    ecx,eax
0x140f0afb9: mov    eax,0x3
0x140f0afbe: mul    ecx
0x140f0afc0: mov    eax,ecx
0x140f0afc2: sub    eax,edx
0x140f0afc4: shr    eax,1
0x140f0afc6: add    eax,edx
0x140f0afc8: shr    eax,0x1e
0x140f0afcb: imul   eax,eax,0x80000001
0x140f0afd1: add    ecx,eax
0x140f0afd3: shr    ecx,0x1e
0x140f0afd6: test   ecx,ecx
0x140f0afd8: je     0x140f0afef
0x140f0afda: cmp    ecx,0x1
0x140f0afdd: jne    0x140f0b1f5
0x140f0afe3: lea    rdx,[rip+0x85970e]        # 0x1417646f8 ; the Price
0x140f0afea: jmp    0x140f0b1eb
0x140f0afef: lea    rdx,[rip+0x8596f2]        # 0x1417646e8 ; the Ransom
0x140f0aff6: jmp    0x140f0b1eb
0x140f0affb: call   0x140ed1c30
0x140f0b000: mov    ecx,eax
0x140f0b002: mov    eax,0x3
0x140f0b007: mul    ecx
0x140f0b009: mov    eax,ecx
0x140f0b00b: sub    eax,edx
0x140f0b00d: shr    eax,1
0x140f0b00f: add    eax,edx
0x140f0b011: shr    eax,0x1e
0x140f0b014: imul   eax,eax,0x80000001
0x140f0b01a: add    ecx,eax
0x140f0b01c: shr    ecx,0x1e
0x140f0b01f: test   ecx,ecx
0x140f0b021: je     0x140f0b038
0x140f0b023: cmp    ecx,0x1
0x140f0b026: jne    0x140f0b1f5
0x140f0b02c: lea    rdx,[rip+0x8596ad]        # 0x1417646e0 ; Bondage
0x140f0b033: jmp    0x140f0b1eb
0x140f0b038: lea    rdx,[rip+0x859691]        # 0x1417646d0 ; the Enslavement
0x140f0b03f: jmp    0x140f0b1eb
0x140f0b044: mov    rdi,QWORD PTR [rsp+0x70]
0x140f0b049: cmp    rdi,0x8
0x140f0b04d: jb     0x140f0b07d
0x140f0b04f: lea    rax,[rsp+0x58]
0x140f0b054: cmp    rdi,0xf
0x140f0b058: cmova  rax,QWORD PTR [rsp+0x58]
0x140f0b05e: mov    QWORD PTR [rsp+0x68],0x8
0x140f0b067: movabs rcx,0x656761746f626153
0x140f0b071: mov    QWORD PTR [rax],rcx
0x140f0b074: mov    BYTE PTR [rax+0x8],0x0
0x140f0b078: jmp    0x140f0b1f5
0x140f0b07d: mov    rcx,rdi
0x140f0b080: shr    rcx,1
0x140f0b083: movabs rbx,0x7fffffffffffffff
0x140f0b08d: mov    rax,rbx
0x140f0b090: sub    rax,rcx
0x140f0b093: cmp    rdi,rax
0x140f0b096: ja     0x140f0b0a8
0x140f0b098: lea    rax,[rdi+rcx*1]
0x140f0b09c: mov    ebx,0xf
0x140f0b0a1: cmp    rax,rbx
0x140f0b0a4: cmova  rbx,rax
0x140f0b0a8: lea    rcx,[rbx+0x1]
0x140f0b0ac: call   0x140071d90
0x140f0b0b1: mov    rsi,rax
0x140f0b0b4: mov    QWORD PTR [rsp+0x68],0x8
0x140f0b0bd: mov    QWORD PTR [rsp+0x70],rbx
0x140f0b0c2: movabs rcx,0x656761746f626153
0x140f0b0cc: mov    QWORD PTR [rax],rcx
0x140f0b0cf: mov    BYTE PTR [rax+0x8],0x0
0x140f0b0d3: cmp    rdi,0xf
0x140f0b0d7: jbe    0x140f094da
0x140f0b0dd: lea    rdx,[rdi+0x1]
0x140f0b0e1: mov    rcx,QWORD PTR [rsp+0x58]
0x140f0b0e6: mov    rax,rcx
0x140f0b0e9: cmp    rdx,0x1000
0x140f0b0f0: jb     0x140f094d5
0x140f0b0f6: add    rdx,0x27
0x140f0b0fa: mov    rcx,QWORD PTR [rcx-0x8]
0x140f0b0fe: sub    rax,rcx
0x140f0b101: add    rax,0xfffffffffffffff8
0x140f0b105: cmp    rax,0x1f
0x140f0b109: jbe    0x140f094d5
0x140f0b10f: call   QWORD PTR [rip+0x6faa23]        # 0x141605b38
0x140f0b115: int3
0x140f0b116: call   0x140ed1c30
0x140f0b11b: mov    ecx,eax
0x140f0b11d: mov    eax,0x3
0x140f0b122: mul    ecx
0x140f0b124: mov    eax,ecx
0x140f0b126: sub    eax,edx
0x140f0b128: shr    eax,1
0x140f0b12a: add    eax,edx
0x140f0b12c: shr    eax,0x1e
0x140f0b12f: imul   eax,eax,0x80000001
0x140f0b135: add    ecx,eax
0x140f0b137: mov    eax,0xbfffffff
0x140f0b13c: mul    ecx
0x140f0b13e: shr    edx,0x1d
0x140f0b141: test   edx,edx
0x140f0b143: je     0x140f0b16b
0x140f0b145: sub    edx,0x1
0x140f0b148: je     0x140f0b15f
0x140f0b14a: cmp    edx,0x1
0x140f0b14d: jne    0x140f0b1f5
0x140f0b153: lea    rdx,[rip+0x858936]        # 0x141763a90 ; the Punishment
0x140f0b15a: jmp    0x140f0b1eb
0x140f0b15f: lea    rdx,[rip+0x85955a]        # 0x1417646c0 ; the Crime
0x140f0b166: jmp    0x140f0b1eb
0x140f0b16b: lea    rdx,[rip+0x85953e]        # 0x1417646b0 ; the Conviction
0x140f0b172: jmp    0x140f0b1eb
0x140f0b174: call   0x140ed1c30
0x140f0b179: mov    ecx,eax
0x140f0b17b: mov    eax,0x3
0x140f0b180: mul    ecx
0x140f0b182: mov    eax,ecx
0x140f0b184: sub    eax,edx
0x140f0b186: shr    eax,1
0x140f0b188: add    eax,edx
0x140f0b18a: shr    eax,0x1e
0x140f0b18d: imul   eax,eax,0x80000001
0x140f0b193: add    ecx,eax
0x140f0b195: shr    ecx,0x1e
0x140f0b198: test   ecx,ecx
0x140f0b19a: je     0x140f0acde
0x140f0b1a0: cmp    ecx,0x1
0x140f0b1a3: jne    0x140f0b1f5
0x140f0b1a5: lea    rdx,[rip+0x855bfc]        # 0x141760da8 ; the Lie
0x140f0b1ac: jmp    0x140f0b1eb
0x140f0b1ae: call   0x140ed1c30
0x140f0b1b3: mov    ecx,eax
0x140f0b1b5: mov    eax,0x3
0x140f0b1ba: mul    ecx
0x140f0b1bc: mov    eax,ecx
0x140f0b1be: sub    eax,edx
0x140f0b1c0: shr    eax,1
0x140f0b1c2: add    eax,edx
0x140f0b1c4: shr    eax,0x1e
0x140f0b1c7: imul   eax,eax,0x80000001
0x140f0b1cd: add    ecx,eax
0x140f0b1cf: shr    ecx,0x1e
0x140f0b1d2: test   ecx,ecx
0x140f0b1d4: je     0x140f0b1e4
0x140f0b1d6: cmp    ecx,0x1
0x140f0b1d9: jne    0x140f0b1f5
0x140f0b1db: lea    rdx,[rip+0x8595b6]        # 0x141764798 ; the Interrogation
0x140f0b1e2: jmp    0x140f0b1eb
0x140f0b1e4: lea    rdx,[rip+0x85959d]        # 0x141764788 ; the Questioning
0x140f0b1eb: lea    rcx,[rsp+0x58]
0x140f0b1f0: call   0x140070b40
0x140f0b1f5: call   0x140ed1c30
0x140f0b1fa: mov    ecx,eax
0x140f0b1fc: mov    eax,0x3
0x140f0b201: mul    ecx
0x140f0b203: mov    eax,ecx
0x140f0b205: sub    eax,edx
0x140f0b207: shr    eax,1
0x140f0b209: add    eax,edx
0x140f0b20b: shr    eax,0x1e
0x140f0b20e: imul   eax,eax,0x80000001
0x140f0b214: add    ecx,eax
0x140f0b216: mov    eax,0xc7ffffaf
0x140f0b21b: mul    ecx
0x140f0b21d: shr    edx,0x18
0x140f0b220: cmp    edx,r14d
0x140f0b223: jge    0x140f0b6d3
0x140f0b229: mov    edi,r13d
0x140f0b22c: xorps  xmm0,xmm0
0x140f0b22f: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b235: mov    QWORD PTR [rsp+0x38],r13
0x140f0b23a: mov    rax,QWORD PTR [r15]
0x140f0b23d: lea    rdx,[rsp+0x28]
0x140f0b242: mov    rcx,r15
0x140f0b245: call   QWORD PTR [rax+0x50]
0x140f0b248: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b24d: mov    rbx,r13
0x140f0b250: mov    r14d,0xff
0x140f0b256: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b25b: nop    DWORD PTR [rax+rax*1+0x0]
0x140f0b260: cmp    rax,rdx
0x140f0b263: je     0x140f0b294
0x140f0b265: mov    ecx,0x1
0x140f0b26a: cmovb  ecx,r14d
0x140f0b26e: test   cl,cl
0x140f0b270: jns    0x140f0b294
0x140f0b272: cmp    rbx,0x64
0x140f0b276: jge    0x140f0b28e
0x140f0b278: mov    DWORD PTR [rbp+rbx*4+0x130],0x36
0x140f0b283: mov    ecx,DWORD PTR [rax]
0x140f0b285: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b289: inc    edi
0x140f0b28b: inc    rbx
0x140f0b28e: add    rax,0x4
0x140f0b292: jmp    0x140f0b260
0x140f0b294: lea    rcx,[rsp+0x28]
0x140f0b299: call   0x140070d10
0x140f0b29e: xorps  xmm0,xmm0
0x140f0b2a1: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b2a7: mov    QWORD PTR [rsp+0x38],r13
0x140f0b2ac: mov    rax,QWORD PTR [r15]
0x140f0b2af: lea    rdx,[rsp+0x28]
0x140f0b2b4: mov    rcx,r15
0x140f0b2b7: call   QWORD PTR [rax+0x58]
0x140f0b2ba: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b2bf: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b2c4: cmp    rax,rdx
0x140f0b2c7: je     0x140f0b2f8
0x140f0b2c9: mov    ecx,0x1
0x140f0b2ce: cmovb  ecx,r14d
0x140f0b2d2: test   cl,cl
0x140f0b2d4: jns    0x140f0b2f8
0x140f0b2d6: cmp    rbx,0x64
0x140f0b2da: jge    0x140f0b2f2
0x140f0b2dc: mov    DWORD PTR [rbp+rbx*4+0x130],0x33
0x140f0b2e7: mov    ecx,DWORD PTR [rax]
0x140f0b2e9: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b2ed: inc    edi
0x140f0b2ef: inc    rbx
0x140f0b2f2: add    rax,0x4
0x140f0b2f6: jmp    0x140f0b2c4
0x140f0b2f8: lea    rcx,[rsp+0x28]
0x140f0b2fd: call   0x140070d10
0x140f0b302: xorps  xmm0,xmm0
0x140f0b305: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b30b: mov    QWORD PTR [rsp+0x38],r13
0x140f0b310: movdqu XMMWORD PTR [rsp+0x40],xmm0
0x140f0b316: mov    QWORD PTR [rsp+0x50],r13
0x140f0b31b: mov    rax,QWORD PTR [r15]
0x140f0b31e: lea    r8,[rsp+0x40]
0x140f0b323: lea    rdx,[rsp+0x28]
0x140f0b328: mov    rcx,r15
0x140f0b32b: call   QWORD PTR [rax+0x60]
0x140f0b32e: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b333: mov    r8,QWORD PTR [rsp+0x40]
0x140f0b338: sub    r8,rax
0x140f0b33b: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b340: cmp    rax,rdx
0x140f0b343: je     0x140f0b37f
0x140f0b345: mov    ecx,0x1
0x140f0b34a: cmovb  ecx,r14d
0x140f0b34e: test   cl,cl
0x140f0b350: jns    0x140f0b37f
0x140f0b352: cmp    rbx,0x64
0x140f0b356: jge    0x140f0b379
0x140f0b358: mov    DWORD PTR [rbp+rbx*4+0x130],0x30
0x140f0b363: mov    ecx,DWORD PTR [rax]
0x140f0b365: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b369: mov    ecx,DWORD PTR [rax+r8*1]
0x140f0b36d: mov    DWORD PTR [rbp+rbx*4+0x2c0],ecx
0x140f0b374: inc    edi
0x140f0b376: inc    rbx
0x140f0b379: add    rax,0x4
0x140f0b37d: jmp    0x140f0b340
0x140f0b37f: lea    rcx,[rsp+0x40]
0x140f0b384: call   0x140070d10
0x140f0b389: nop
0x140f0b38a: lea    rcx,[rsp+0x28]
0x140f0b38f: call   0x140070d10
0x140f0b394: xorps  xmm0,xmm0
0x140f0b397: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b39d: mov    QWORD PTR [rsp+0x38],r13
0x140f0b3a2: mov    rax,QWORD PTR [r15]
0x140f0b3a5: lea    rdx,[rsp+0x28]
0x140f0b3aa: mov    rcx,r15
0x140f0b3ad: call   QWORD PTR [rax+0x68]
0x140f0b3b0: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b3b5: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b3ba: nop    WORD PTR [rax+rax*1+0x0]
0x140f0b3c0: cmp    rax,rdx
0x140f0b3c3: je     0x140f0b3f1
0x140f0b3c5: mov    ecx,0x1
0x140f0b3ca: cmovb  ecx,r14d
0x140f0b3ce: test   cl,cl
0x140f0b3d0: jns    0x140f0b3f1
0x140f0b3d2: cmp    rbx,0x64
0x140f0b3d6: jge    0x140f0b3eb
0x140f0b3d8: mov    DWORD PTR [rbp+rbx*4+0x130],r13d
0x140f0b3e0: mov    ecx,DWORD PTR [rax]
0x140f0b3e2: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b3e6: inc    edi
0x140f0b3e8: inc    rbx
0x140f0b3eb: add    rax,0x4
0x140f0b3ef: jmp    0x140f0b3c0
0x140f0b3f1: lea    rcx,[rsp+0x28]
0x140f0b3f6: call   0x140070d10
0x140f0b3fb: xorps  xmm0,xmm0
0x140f0b3fe: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b404: mov    QWORD PTR [rsp+0x38],r13
0x140f0b409: mov    rax,QWORD PTR [r15]
0x140f0b40c: lea    rdx,[rsp+0x28]
0x140f0b411: mov    rcx,r15
0x140f0b414: call   QWORD PTR [rax+0x70]
0x140f0b417: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b41c: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b421: cmp    rax,rdx
0x140f0b424: je     0x140f0b455
0x140f0b426: mov    ecx,0x1
0x140f0b42b: cmovb  ecx,r14d
0x140f0b42f: test   cl,cl
0x140f0b431: jns    0x140f0b455
0x140f0b433: cmp    rbx,0x64
0x140f0b437: jge    0x140f0b44f
0x140f0b439: mov    DWORD PTR [rbp+rbx*4+0x130],0x34
0x140f0b444: mov    ecx,DWORD PTR [rax]
0x140f0b446: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b44a: inc    edi
0x140f0b44c: inc    rbx
0x140f0b44f: add    rax,0x4
0x140f0b453: jmp    0x140f0b421
0x140f0b455: lea    rcx,[rsp+0x28]
0x140f0b45a: call   0x140070d10
0x140f0b45f: xorps  xmm0,xmm0
0x140f0b462: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b468: mov    QWORD PTR [rsp+0x38],r13
0x140f0b46d: mov    rax,QWORD PTR [r15]
0x140f0b470: lea    rdx,[rsp+0x28]
0x140f0b475: mov    rcx,r15
0x140f0b478: call   QWORD PTR [rax+0x80]
0x140f0b47e: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b483: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b488: cmp    rax,rdx
0x140f0b48b: je     0x140f0b4bc
0x140f0b48d: mov    ecx,0x1
0x140f0b492: cmovb  ecx,r14d
0x140f0b496: test   cl,cl
0x140f0b498: jns    0x140f0b4bc
0x140f0b49a: cmp    rbx,0x64
0x140f0b49e: jge    0x140f0b4b6
0x140f0b4a0: mov    DWORD PTR [rbp+rbx*4+0x130],0x2a
0x140f0b4ab: mov    ecx,DWORD PTR [rax]
0x140f0b4ad: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b4b1: inc    edi
0x140f0b4b3: inc    rbx
0x140f0b4b6: add    rax,0x4
0x140f0b4ba: jmp    0x140f0b488
0x140f0b4bc: lea    rcx,[rsp+0x28]
0x140f0b4c1: call   0x140070d10
0x140f0b4c6: xorps  xmm0,xmm0
0x140f0b4c9: movdqu XMMWORD PTR [rsp+0x28],xmm0
0x140f0b4cf: mov    QWORD PTR [rsp+0x38],r13
0x140f0b4d4: mov    rax,QWORD PTR [r15]
0x140f0b4d7: lea    rdx,[rsp+0x28]
0x140f0b4dc: mov    rcx,r15
0x140f0b4df: call   QWORD PTR [rax+0x78]
0x140f0b4e2: mov    rax,QWORD PTR [rsp+0x28]
0x140f0b4e7: mov    rdx,QWORD PTR [rsp+0x30]
0x140f0b4ec: nop    DWORD PTR [rax+0x0]
0x140f0b4f0: cmp    rax,rdx
0x140f0b4f3: je     0x140f0b524
0x140f0b4f5: mov    ecx,0x1
0x140f0b4fa: cmovb  ecx,r14d
0x140f0b4fe: test   cl,cl
0x140f0b500: jns    0x140f0b524
0x140f0b502: cmp    rbx,0x64
0x140f0b506: jge    0x140f0b51e
0x140f0b508: mov    DWORD PTR [rbp+rbx*4+0x130],0x35
0x140f0b513: mov    ecx,DWORD PTR [rax]
0x140f0b515: mov    DWORD PTR [rbp+rbx*4-0x60],ecx
0x140f0b519: inc    edi
0x140f0b51b: inc    rbx
0x140f0b51e: add    rax,0x4
0x140f0b522: jmp    0x140f0b4f0
0x140f0b524: lea    rcx,[rsp+0x28]
0x140f0b529: call   0x140070d10
0x140f0b52e: test   edi,edi
0x140f0b530: jle    0x140f0b6d3
0x140f0b536: cmp    edi,0x1
0x140f0b539: jbe    0x140f0b576
0x140f0b53b: call   0x140ed1c30
0x140f0b540: mov    r8d,eax
0x140f0b543: mov    eax,0x3
0x140f0b548: mul    r8d
0x140f0b54b: mov    eax,r8d
0x140f0b54e: sub    eax,edx
0x140f0b550: shr    eax,1
0x140f0b552: add    eax,edx
0x140f0b554: shr    eax,0x1e
0x140f0b557: imul   eax,eax,0x80000001
0x140f0b55d: add    r8d,eax
0x140f0b560: xor    edx,edx
0x140f0b562: mov    eax,0x7fffffff
0x140f0b567: div    edi
0x140f0b569: lea    ecx,[rax+0x1]
0x140f0b56c: xor    edx,edx
0x140f0b56e: mov    eax,r8d
0x140f0b571: div    ecx
0x140f0b573: mov    r13d,eax
0x140f0b576: movsxd rax,r13d
0x140f0b579: lea    rdx,[rax*4+0x0]
0x140f0b581: movsxd rax,DWORD PTR [rbp+rdx*1+0x130]
0x140f0b589: cmp    eax,0x36
0x140f0b58c: ja     0x140f0b6d3
0x140f0b592: lea    r8,[rip+0xffffffffff0f4a67]        # 0x140000000
0x140f0b599: movzx  eax,BYTE PTR [r8+rax*1+0xf0b9d4]
0x140f0b5a2: mov    ecx,DWORD PTR [r8+rax*4+0xf0b9b4]
0x140f0b5aa: add    rcx,r8
0x140f0b5ad: jmp    rcx
0x140f0b5af: lea    rax,[rip+0x7f22aa]        # 0x1416fd860
0x140f0b5b6: mov    QWORD PTR [rsp+0x28],rax
0x140f0b5bb: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b5bf: mov    DWORD PTR [rsp+0x30],eax
0x140f0b5c3: mov    r8,r12
0x140f0b5c6: mov    edx,esi
0x140f0b5c8: lea    rcx,[rsp+0x28]
0x140f0b5cd: call   0x140f07cb0
0x140f0b5d2: nop
0x140f0b5d3: jmp    0x140f0b712
0x140f0b5d8: lea    rax,[rip+0x7ef261]        # 0x1416fa840
0x140f0b5df: mov    QWORD PTR [rsp+0x28],rax
0x140f0b5e4: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b5e8: mov    DWORD PTR [rsp+0x30],eax
0x140f0b5ec: mov    r8,r12
0x140f0b5ef: mov    edx,esi
0x140f0b5f1: lea    rcx,[rsp+0x28]
0x140f0b5f6: call   0x140f107a0
0x140f0b5fb: nop
0x140f0b5fc: jmp    0x140f0b712
0x140f0b601: lea    rax,[rip+0x7f2fa0]        # 0x1416fe5a8
0x140f0b608: mov    QWORD PTR [rsp+0x28],rax
0x140f0b60d: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b611: mov    DWORD PTR [rsp+0x30],eax
0x140f0b615: mov    eax,DWORD PTR [rbp+rdx*1+0x2c0]
0x140f0b61c: mov    DWORD PTR [rsp+0x34],eax
0x140f0b620: mov    r8,r12
0x140f0b623: mov    edx,esi
0x140f0b625: lea    rcx,[rsp+0x28]
0x140f0b62a: call   0x140f08ba0
0x140f0b62f: nop
0x140f0b630: jmp    0x140f0b712
0x140f0b635: lea    rax,[rip+0x7ef154]        # 0x1416fa790
0x140f0b63c: mov    QWORD PTR [rsp+0x28],rax
0x140f0b641: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b645: mov    DWORD PTR [rsp+0x30],eax
0x140f0b649: mov    r8,r12
0x140f0b64c: mov    edx,esi
0x140f0b64e: lea    rcx,[rsp+0x28]
0x140f0b653: call   0x140f0cd30
0x140f0b658: nop
0x140f0b659: jmp    0x140f0b712
0x140f0b65e: lea    rax,[rip+0x7f2cc3]        # 0x1416fe328
0x140f0b665: mov    QWORD PTR [rsp+0x28],rax
0x140f0b66a: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b66e: mov    DWORD PTR [rsp+0x30],eax
0x140f0b672: mov    r8,r12
0x140f0b675: mov    edx,esi
0x140f0b677: lea    rcx,[rsp+0x28]
0x140f0b67c: call   0x140f0e240
0x140f0b681: nop
0x140f0b682: jmp    0x140f0b712
0x140f0b687: lea    rax,[rip+0x7f1412]        # 0x1416fcaa0
0x140f0b68e: mov    QWORD PTR [rsp+0x28],rax
0x140f0b693: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b697: mov    DWORD PTR [rsp+0x30],eax
0x140f0b69b: mov    r8,r12
0x140f0b69e: mov    edx,esi
0x140f0b6a0: lea    rcx,[rsp+0x28]
0x140f0b6a5: call   0x140f0f890
0x140f0b6aa: nop
0x140f0b6ab: jmp    0x140f0b712
0x140f0b6ad: lea    rax,[rip+0x7f3064]        # 0x1416fe718
0x140f0b6b4: mov    QWORD PTR [rsp+0x28],rax
0x140f0b6b9: mov    eax,DWORD PTR [rbp+rdx*1-0x60]
0x140f0b6bd: mov    DWORD PTR [rsp+0x30],eax
0x140f0b6c1: mov    r8,r12
0x140f0b6c4: mov    edx,esi
0x140f0b6c6: lea    rcx,[rsp+0x28]
0x140f0b6cb: call   0x140f0be10
0x140f0b6d0: nop
0x140f0b6d1: jmp    0x140f0b712
0x140f0b6d3: lea    rdx,[rsp+0x58]
0x140f0b6d8: cmp    QWORD PTR [rsp+0x70],0xf
0x140f0b6de: cmova  rdx,QWORD PTR [rsp+0x58]
0x140f0b6e4: mov    r8,QWORD PTR [rsp+0x68]
0x140f0b6e9: lea    rcx,[rsp+0x78]
0x140f0b6ee: call   0x140070e90
0x140f0b6f3: lea    rcx,[rsp+0x78]
0x140f0b6f8: call   0x140ef96d0
0x140f0b6fd: lea    r9,[rsp+0x78]
0x140f0b702: lea    r8,[rsp+0x58]
0x140f0b707: mov    edx,esi
0x140f0b709: mov    rcx,r12
0x140f0b70c: call   0x140effbf0
0x140f0b711: nop
0x140f0b712: lea    rcx,[rsp+0x78]
0x140f0b717: call   0x140070e10
0x140f0b71c: nop
0x140f0b71d: lea    rcx,[rsp+0x58]
0x140f0b722: call   0x140070e10
0x140f0b727: mov    rcx,QWORD PTR [rbp+0x450]
0x140f0b72e: xor    rcx,rsp
0x140f0b731: call   0x1415575d0
0x140f0b736: mov    rbx,QWORD PTR [rsp+0x5a8]
0x140f0b73e: add    rsp,0x560
0x140f0b745: pop    r15
0x140f0b747: pop    r14
0x140f0b749: pop    r13
0x140f0b74b: pop    r12
0x140f0b74d: pop    rdi
0x140f0b74e: pop    rsi
0x140f0b74f: pop    rbp
0x140f0b750: ret
0x140f0b751: nop    DWORD PTR [rax]
