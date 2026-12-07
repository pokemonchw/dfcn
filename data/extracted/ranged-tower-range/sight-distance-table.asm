; Horizontal sight-distance table initialization.
; Preferred image VA [0x140a98720, 0x140a987db).
   140a98720:	41 8b f4             	mov    esi,r12d
   140a98723:	48 8d 3d 4a 1e a7 01 	lea    rdi,[rip+0x1a71e4a]        # 0x14250a574
   140a9872a:	f3 0f 10 35 0e 2f d1 	movss  xmm6,DWORD PTR [rip+0xd12f0e]        # 0x1417ab640
   140a98731:	00 
   140a98732:	f3 0f 10 3d 4a 2f d1 	movss  xmm7,DWORD PTR [rip+0xd12f4a]        # 0x1417ab684
   140a98739:	00 
   140a9873a:	f3 44 0f 10 05 51 29 	movss  xmm8,DWORD PTR [rip+0xd12951]        # 0x1417ab094
   140a98741:	d1 00 
   140a98743:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140a98747:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
   140a9874e:	00 00 
   140a98750:	41 8b dc             	mov    ebx,r12d
   140a98753:	66 44 0f 6e ce       	movd   xmm9,esi
   140a98758:	45 0f 5b c9          	cvtdq2ps xmm9,xmm9
   140a9875c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140a98760:	41 0f 28 c9          	movaps xmm1,xmm9
   140a98764:	66 0f 6e c3          	movd   xmm0,ebx
   140a98768:	0f 5b c0             	cvtdq2ps xmm0,xmm0
   140a9876b:	0f 2f f1             	comiss xmm6,xmm1
   140a9876e:	76 04                	jbe    0x140a98774
   140a98770:	f3 0f 58 cf          	addss  xmm1,xmm7
   140a98774:	0f 2f f0             	comiss xmm6,xmm0
   140a98777:	76 04                	jbe    0x140a9877d
   140a98779:	f3 0f 58 c7          	addss  xmm0,xmm7
   140a9877d:	0f 2f ce             	comiss xmm1,xmm6
   140a98780:	76 05                	jbe    0x140a98787
   140a98782:	f3 41 0f 58 c8       	addss  xmm1,xmm8
   140a98787:	0f 2f c6             	comiss xmm0,xmm6
   140a9878a:	76 05                	jbe    0x140a98791
   140a9878c:	f3 41 0f 58 c0       	addss  xmm0,xmm8
   140a98791:	f3 0f 5c c6          	subss  xmm0,xmm6
   140a98795:	f3 0f 5c ce          	subss  xmm1,xmm6
   140a98799:	f3 0f 59 c9          	mulss  xmm1,xmm1
   140a9879d:	f3 0f 59 c0          	mulss  xmm0,xmm0
   140a987a1:	f3 0f 58 c8          	addss  xmm1,xmm0
   140a987a5:	0f 57 c0             	xorps  xmm0,xmm0
   140a987a8:	0f 2e c1             	ucomiss xmm0,xmm1
   140a987ab:	77 09                	ja     0x140a987b6
   140a987ad:	0f 57 c0             	xorps  xmm0,xmm0
   140a987b0:	f3 0f 51 c1          	sqrtss xmm0,xmm1
   140a987b4:	eb 08                	jmp    0x140a987be
   140a987b6:	0f 28 c1             	movaps xmm0,xmm1
   140a987b9:	e8 18 c1 ab 00       	call   0x1415548d6
   140a987be:	f3 0f 2c c0          	cvttss2si eax,xmm0
   140a987c2:	66 89 07             	mov    WORD PTR [rdi],ax
   140a987c5:	ff c3                	inc    ebx
   140a987c7:	48 83 c7 02          	add    rdi,0x2
   140a987cb:	83 fb 35             	cmp    ebx,0x35
   140a987ce:	7c 90                	jl     0x140a98760
   140a987d0:	ff c6                	inc    esi
   140a987d2:	83 fe 35             	cmp    esi,0x35
   140a987d5:	0f 8c 75 ff ff ff    	jl     0x140a98750

; Float constants read above at 0x1417ab640, 0x1417ab684 and 0x1417ab094.
 1417ab640 0000d041                             ...A            
 1417ab684 000080be                             ....            
 1417ab094 0000803e                             ...>            
