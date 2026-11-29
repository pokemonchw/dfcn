; Steam PE:6aea05a1:02734000 | image base 0x140000000 | addresses below are VAs

; Select the WAFERS path using inorganic flag 25
   140d22f80:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140d22f84:	44 39 68 40          	cmp    DWORD PTR [rax+0x40],r13d
   140d22f88:	7e 0f                	jle    0x140d22f99
   140d22f8a:	48 8b 40 38          	mov    rax,QWORD PTR [rax+0x38]
   140d22f8e:	f6 40 03 02          	test   BYTE PTR [rax+0x3],0x2
   140d22f92:	74 05                	je     0x140d22f99
   140d22f94:	0f b6 c3             	movzx  eax,bl
   140d22f97:	eb 02                	jmp    0x140d22f9b
   140d22f99:	32 c0                	xor    al,al
   140d22f9b:	84 c0                	test   al,al
   140d22f9d:	0f 84 b1 02 00 00    	je     0x140d23254

; WAFERS MakePants and MintCoins input counts
   140d231fc:	48 8b 05 35 c1 7e 01 	mov    rax,QWORD PTR [rip+0x17ec135]        # 0x14250f338
   140d23203:	48 0f bf ca          	movsx  rcx,dx
   140d23207:	48 8b 0c c8          	mov    rcx,QWORD PTR [rax+rcx*8]
   140d2320b:	8b 81 20 01 00 00    	mov    eax,DWORD PTR [rcx+0x120]
   140d23211:	41 89 41 10          	mov    DWORD PTR [r9+0x10],eax
   140d23215:	eb 04                	jmp    0x140d2321b
   140d23217:	41 89 59 10          	mov    DWORD PTR [r9+0x10],ebx
   140d2321b:	41 8b 41 10          	mov    eax,DWORD PTR [r9+0x10]
   140d2321f:	85 c0                	test   eax,eax
   140d23221:	7f 06                	jg     0x140d23229
   140d23223:	41 89 59 10          	mov    DWORD PTR [r9+0x10],ebx
   140d23227:	8b c3                	mov    eax,ebx

; Ordinary MintCoins input count
   140d232d1:	41 89 59 10          	mov    DWORD PTR [r9+0x10],ebx
   140d232d5:	e9 7b 01 00 00       	jmp    0x140d23455

; Ordinary MakeTrapComponent input count
   140d23330:	48 8b 05 89 bc 7e 01 	mov    rax,QWORD PTR [rip+0x17ebc89]        # 0x14250efc0
   140d23337:	48 0f bf 4d 58       	movsx  rcx,WORD PTR [rbp+0x58]
   140d2333c:	48 8b 0c c8          	mov    rcx,QWORD PTR [rax+rcx*8]
   140d23340:	b8 56 55 55 55       	mov    eax,0x55555556
   140d23345:	f7 a9 d4 00 00 00    	imul   DWORD PTR [rcx+0xd4]
   140d2334b:	8b c2                	mov    eax,edx
   140d2334d:	c1 e8 1f             	shr    eax,0x1f
   140d23350:	03 d0                	add    edx,eax
   140d23352:	41 89 51 10          	mov    DWORD PTR [r9+0x10],edx
   140d23356:	e9 fa 00 00 00       	jmp    0x140d23455

; Ordinary MakePants input count
   140d23429:	48 8b 05 08 bf 7e 01 	mov    rax,QWORD PTR [rip+0x17ebf08]        # 0x14250f338
   140d23430:	48 0f bf 4d 58       	movsx  rcx,WORD PTR [rbp+0x58]
   140d23435:	48 8b 0c c8          	mov    rcx,QWORD PTR [rax+rcx*8]
   140d23439:	b8 56 55 55 55       	mov    eax,0x55555556
   140d2343e:	f7 a9 20 01 00 00    	imul   DWORD PTR [rcx+0x120]
   140d23444:	8b c2                	mov    eax,edx
   140d23446:	c1 e8 1f             	shr    eax,0x1f
   140d23449:	03 d0                	add    edx,eax
   140d2344b:	41 89 51 10          	mov    DWORD PTR [r9+0x10],edx
   140d2344f:	eb 04                	jmp    0x140d23455

; Convert positive bar count to dimensions of 150, using one bar as the minimum
   140d23455:	41 8b 41 10          	mov    eax,DWORD PTR [r9+0x10]
   140d23459:	85 c0                	test   eax,eax
   140d2345b:	7f 06                	jg     0x140d23463
   140d2345d:	41 89 59 10          	mov    DWORD PTR [r9+0x10],ebx
   140d23461:	8b c3                	mov    eax,ebx
   140d23463:	33 d2                	xor    edx,edx
   140d23465:	41 c7 41 70 96 00 00 	mov    DWORD PTR [r9+0x70],0x96
   140d2346c:	00
   140d2346d:	69 c0 96 00 00 00    	imul   eax,eax,0x96
   140d23473:	41 89 41 10          	mov    DWORD PTR [r9+0x10],eax

; Set input flags and quantity for MeltMetalObject
   140d23c64:	bb 01 00 00 00       	mov    ebx,0x1
   140d23c69:	c7 40 18 00 14 00 00 	mov    DWORD PTR [rax+0x18],0x1400
   140d23c70:	89 58 10             	mov    DWORD PTR [rax+0x10],ebx
   140d23c73:	66 c7 40 14 58 00    	mov    WORD PTR [rax+0x14],0x58

; MintCoins output type and stack size
   140dc8d15:	bb 4a 00 00 00       	mov    ebx,0x4a
   140dc8d1a:	c7 45 cc f4 01 00 00 	mov    DWORD PTR [rbp-0x34],0x1f4
   140dc8d21:	c6 45 88 00          	mov    BYTE PTR [rbp-0x78],0x0
   140dc8d25:	e9 70 02 00 00       	jmp    0x140dc8f9a

