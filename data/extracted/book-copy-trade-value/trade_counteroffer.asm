
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140372390 <.text+0x371390>:
   140372390:	48 89 5c 24 18       	mov    QWORD PTR [rsp+0x18],rbx
   140372395:	4c 89 4c 24 20       	mov    QWORD PTR [rsp+0x20],r9
   14037239a:	55                   	push   rbp
   14037239b:	56                   	push   rsi
   14037239c:	57                   	push   rdi
   14037239d:	41 54                	push   r12
   14037239f:	41 55                	push   r13
   1403723a1:	41 56                	push   r14
   1403723a3:	41 57                	push   r15
   1403723a5:	48 8d 6c 24 d9       	lea    rbp,[rsp-0x27]
   1403723aa:	48 81 ec a0 00 00 00 	sub    rsp,0xa0
   1403723b1:	45 8b e0             	mov    r12d,r8d
   1403723b4:	44 8b f2             	mov    r14d,edx
   1403723b7:	48 8b d9             	mov    rbx,rcx
   1403723ba:	ba 03 00 00 00       	mov    edx,0x3
   1403723bf:	48 8b 89 d0 00 00 00 	mov    rcx,QWORD PTR [rcx+0xd0]
   1403723c6:	e8 f5 ec 00 01       	call   0x1413810c0
   1403723cb:	44 8b f8             	mov    r15d,eax
   1403723ce:	ba 03 00 00 00       	mov    edx,0x3
   1403723d3:	48 8b 8b d8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xd8]
   1403723da:	e8 e1 ec 00 01       	call   0x1413810c0
   1403723df:	8b f0                	mov    esi,eax
   1403723e1:	bf 32 00 00 00       	mov    edi,0x32
   1403723e6:	41 b8 03 00 00 00    	mov    r8d,0x3
   1403723ec:	8b d7                	mov    edx,edi
   1403723ee:	48 8b 8b d0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xd0]
   1403723f5:	e8 16 7e 05 01       	call   0x1413ca210
   1403723fa:	41 b8 03 00 00 00    	mov    r8d,0x3
   140372400:	8b d7                	mov    edx,edi
   140372402:	48 8b 8b d8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xd8]
   140372409:	e8 02 7e 05 01       	call   0x1413ca210
   14037240e:	45 33 c0             	xor    r8d,r8d
   140372411:	45 85 f6             	test   r14d,r14d
   140372414:	7e 10                	jle    0x140372426
   140372416:	41 8b c4             	mov    eax,r12d
   140372419:	41 2b c6             	sub    eax,r14d
   14037241c:	6b c0 64             	imul   eax,eax,0x64
   14037241f:	99                   	cdq
   140372420:	41 f7 fe             	idiv   r14d
   140372423:	44 8b c0             	mov    r8d,eax
   140372426:	41 b9 64 00 00 00    	mov    r9d,0x64
   14037242c:	85 f6                	test   esi,esi
   14037242e:	7e 0e                	jle    0x14037243e
   140372430:	41 8b c7             	mov    eax,r15d
   140372433:	2b c6                	sub    eax,esi
   140372435:	6b c0 64             	imul   eax,eax,0x64
   140372438:	99                   	cdq
   140372439:	f7 fe                	idiv   esi
   14037243b:	44 8b c8             	mov    r9d,eax
   14037243e:	44 3b c7             	cmp    r8d,edi
   140372441:	0f 8d 75 0b 00 00    	jge    0x140372fbc
   140372447:	44 3b fe             	cmp    r15d,esi
   14037244a:	0f 8c 6c 0b 00 00    	jl     0x140372fbc
   140372450:	45 3b c8             	cmp    r9d,r8d
   140372453:	0f 8c 63 0b 00 00    	jl     0x140372fbc
   140372459:	80 bb 7e 03 00 00 00 	cmp    BYTE PTR [rbx+0x37e],0x0
   140372460:	0f 85 56 0b 00 00    	jne    0x140372fbc
   140372466:	c6 83 7e 03 00 00 00 	mov    BYTE PTR [rbx+0x37e],0x0
   14037246d:	48 8b 83 b8 00 00 00 	mov    rax,QWORD PTR [rbx+0xb8]
   140372474:	ff 80 1c 21 00 00    	inc    DWORD PTR [rax+0x211c]
   14037247a:	48 8b 93 b8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xb8]
   140372481:	8b 82 1c 21 00 00    	mov    eax,DWORD PTR [rdx+0x211c]
   140372487:	41 bf 01 00 00 00    	mov    r15d,0x1
   14037248d:	41 3b c7             	cmp    eax,r15d
   140372490:	7e 41                	jle    0x1403724d3
   140372492:	8d 0c 80             	lea    ecx,[rax+rax*4]
   140372495:	03 c9                	add    ecx,ecx
   140372497:	8b 82 18 21 00 00    	mov    eax,DWORD PTR [rdx+0x2118]
   14037249d:	2b c1                	sub    eax,ecx
   14037249f:	83 c0 0a             	add    eax,0xa
   1403724a2:	89 82 18 21 00 00    	mov    DWORD PTR [rdx+0x2118],eax
   1403724a8:	85 c0                	test   eax,eax
   1403724aa:	7f 18                	jg     0x1403724c4
   1403724ac:	83 8a c0 20 00 00 20 	or     DWORD PTR [rdx+0x20c0],0x20
   1403724b3:	c7 82 18 21 00 00 00 	mov    DWORD PTR [rdx+0x2118],0x0
   1403724ba:	00 00 00 
   1403724bd:	66 44 89 7a 0a       	mov    WORD PTR [rdx+0xa],r15w
   1403724c2:	eb 0f                	jmp    0x1403724d3
   1403724c4:	83 f8 64             	cmp    eax,0x64
   1403724c7:	7e 0a                	jle    0x1403724d3
   1403724c9:	c7 82 18 21 00 00 64 	mov    DWORD PTR [rdx+0x2118],0x64
   1403724d0:	00 00 00 
   1403724d3:	48 8b 83 b8 00 00 00 	mov    rax,QWORD PTR [rbx+0xb8]
   1403724da:	f6 80 c0 20 00 00 20 	test   BYTE PTR [rax+0x20c0],0x20
   1403724e1:	74 0e                	je     0x1403724f1
   1403724e3:	66 c7 83 7a 03 00 00 	mov    WORD PTR [rbx+0x37a],0x1c
   1403724ea:	1c 00 
   1403724ec:	e9 f4 10 00 00       	jmp    0x1403735e5
   1403724f1:	44 3b cf             	cmp    r9d,edi
   1403724f4:	7d 0a                	jge    0x140372500
   1403724f6:	41 8b f9             	mov    edi,r9d
   1403724f9:	45 85 c9             	test   r9d,r9d
   1403724fc:	41 0f 4e ff          	cmovle edi,r15d
   140372500:	41 0f af fe          	imul   edi,r14d
   140372504:	b8 1f 85 eb 51       	mov    eax,0x51eb851f
   140372509:	f7 ef                	imul   edi
   14037250b:	44 8b ca             	mov    r9d,edx
   14037250e:	41 c1 f9 05          	sar    r9d,0x5
   140372512:	41 8b c1             	mov    eax,r9d
   140372515:	c1 e8 1f             	shr    eax,0x1f
   140372518:	44 03 c8             	add    r9d,eax
   14037251b:	45 3b cf             	cmp    r9d,r15d
   14037251e:	45 0f 4c cf          	cmovl  r9d,r15d
   140372522:	44 89 4d b7          	mov    DWORD PTR [rbp-0x49],r9d
   140372526:	0f 57 c0             	xorps  xmm0,xmm0
   140372529:	f3 0f 7f 45 e7       	movdqu XMMWORD PTR [rbp-0x19],xmm0
   14037252e:	48 c7 45 f7 00 00 00 	mov    QWORD PTR [rbp-0x9],0x0
   140372535:	00 
   140372536:	f3 0f 7f 45 c7       	movdqu XMMWORD PTR [rbp-0x39],xmm0
   14037253b:	48 c7 45 d7 00 00 00 	mov    QWORD PTR [rbp-0x29],0x0
   140372542:	00 
   140372543:	f3 0f 7f 45 07       	movdqu XMMWORD PTR [rbp+0x7],xmm0
   140372548:	48 c7 45 17 00 00 00 	mov    QWORD PTR [rbp+0x17],0x0
   14037254f:	00 
   140372550:	45 33 ed             	xor    r13d,r13d
   140372553:	44 89 6d bf          	mov    DWORD PTR [rbp-0x41],r13d
   140372557:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   14037255e:	48 8b 83 00 01 00 00 	mov    rax,QWORD PTR [rbx+0x100]
   140372565:	48 2b c2             	sub    rax,rdx
   140372568:	48 c1 f8 03          	sar    rax,0x3
   14037256c:	4c 8d 35 8d da c8 ff 	lea    r14,[rip+0xffffffffffc8da8d]        # 0x140000000
   140372573:	4c 8b 65 ef          	mov    r12,QWORD PTR [rbp-0x11]
   140372577:	48 85 c0             	test   rax,rax
   14037257a:	0f 84 f6 01 00 00    	je     0x140372776
   140372580:	45 33 c0             	xor    r8d,r8d
   140372583:	45 33 c9             	xor    r9d,r9d
   140372586:	49 63 f1             	movsxd rsi,r9d
   140372589:	49 63 c0             	movsxd rax,r8d
   14037258c:	48 8b 3c c2          	mov    rdi,QWORD PTR [rdx+rax*8]
   140372590:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   140372597:	75 0f                	jne    0x1403725a8
   140372599:	48 8b cf             	mov    rcx,rdi
   14037259c:	e8 5f b6 90 00       	call   0x140c7dc00
   1403725a1:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   1403725a8:	8b 47 74             	mov    eax,DWORD PTR [rdi+0x74]
   1403725ab:	4c 8b 45 7f          	mov    r8,QWORD PTR [rbp+0x7f]
   1403725af:	41 39 00             	cmp    DWORD PTR [r8],eax
   1403725b2:	0f 8c 89 01 00 00    	jl     0x140372741
   1403725b8:	7f 0d                	jg     0x1403725c7
   1403725ba:	8b 47 78             	mov    eax,DWORD PTR [rdi+0x78]
   1403725bd:	41 39 40 04          	cmp    DWORD PTR [r8+0x4],eax
   1403725c1:	0f 8c 7a 01 00 00    	jl     0x140372741
   1403725c7:	48 8b 83 28 01 00 00 	mov    rax,QWORD PTR [rbx+0x128]
   1403725ce:	f6 04 06 01          	test   BYTE PTR [rsi+rax*1],0x1
   1403725d2:	0f 85 69 01 00 00    	jne    0x140372741
   1403725d8:	48 8b 34 f2          	mov    rsi,QWORD PTR [rdx+rsi*8]
   1403725dc:	48 8b 93 c0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xc0]
   1403725e3:	48 85 d2             	test   rdx,rdx
   1403725e6:	74 72                	je     0x14037265a
   1403725e8:	0f bf 92 f2 0c 00 00 	movsx  edx,WORD PTR [rdx+0xcf2]
   1403725ef:	8d 42 f8             	lea    eax,[rdx-0x8]
   1403725f2:	83 f8 07             	cmp    eax,0x7
   1403725f5:	77 0f                	ja     0x140372606
   1403725f7:	48 98                	cdqe
   1403725f9:	41 8b 8c 86 00 36 37 	mov    ecx,DWORD PTR [r14+rax*4+0x373600]
   140372600:	00 
   140372601:	49 03 ce             	add    rcx,r14
   140372604:	ff e1                	jmp    rcx
   140372606:	66 83 ea 05          	sub    dx,0x5
   14037260a:	66 83 fa 01          	cmp    dx,0x1
   14037260e:	77 14                	ja     0x140372624
   140372610:	48 8b 06             	mov    rax,QWORD PTR [rsi]
   140372613:	48 8b ce             	mov    rcx,rsi
   140372616:	ff 90 c8 03 00 00    	call   QWORD PTR [rax+0x3c8]
   14037261c:	84 c0                	test   al,al
   14037261e:	0f 85 1d 01 00 00    	jne    0x140372741
   140372624:	48 8b 83 c0 00 00 00 	mov    rax,QWORD PTR [rbx+0xc0]
   14037262b:	0f bf 88 f4 0c 00 00 	movsx  ecx,WORD PTR [rax+0xcf4]
   140372632:	83 c1 f8             	add    ecx,0xfffffff8
   140372635:	83 f9 07             	cmp    ecx,0x7
   140372638:	77 20                	ja     0x14037265a
   14037263a:	48 63 c1             	movsxd rax,ecx
   14037263d:	41 8b 8c 86 20 36 37 	mov    ecx,DWORD PTR [r14+rax*4+0x373620]
   140372644:	00 
   140372645:	49 03 ce             	add    rcx,r14
   140372648:	ff e1                	jmp    rcx
   14037264a:	48 8b ce             	mov    rcx,rsi
   14037264d:	e8 5e 62 93 00       	call   0x140ca88b0
   140372652:	84 c0                	test   al,al
   140372654:	0f 85 e7 00 00 00    	jne    0x140372741
   14037265a:	41 b7 01             	mov    r15b,0x1
   14037265d:	45 33 f6             	xor    r14d,r14d
   140372660:	48 8b 56 38          	mov    rdx,QWORD PTR [rsi+0x38]
   140372664:	48 8b 46 40          	mov    rax,QWORD PTR [rsi+0x40]
   140372668:	48 2b c2             	sub    rax,rdx
   14037266b:	48 c1 f8 03          	sar    rax,0x3
   14037266f:	48 85 c0             	test   rax,rax
   140372672:	0f 84 9a 00 00 00    	je     0x140372712
   140372678:	33 ff                	xor    edi,edi
   14037267a:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
   140372680:	48 8b 0c 3a          	mov    rcx,QWORD PTR [rdx+rdi*1]
   140372684:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140372687:	ff 50 10             	call   QWORD PTR [rax+0x10]
   14037268a:	83 f8 0a             	cmp    eax,0xa
   14037268d:	75 5c                	jne    0x1403726eb
   14037268f:	48 8b 46 38          	mov    rax,QWORD PTR [rsi+0x38]
   140372693:	48 8b 0c 07          	mov    rcx,QWORD PTR [rdi+rax*1]
   140372697:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037269a:	ff 50 18             	call   QWORD PTR [rax+0x18]
   14037269d:	4c 8b d0             	mov    r10,rax
   1403726a0:	48 85 c0             	test   rax,rax
   1403726a3:	74 46                	je     0x1403726eb
   1403726a5:	45 33 c0             	xor    r8d,r8d
   1403726a8:	4c 8b 9b 00 01 00 00 	mov    r11,QWORD PTR [rbx+0x100]
   1403726af:	4c 8b 8b f8 00 00 00 	mov    r9,QWORD PTR [rbx+0xf8]
   1403726b6:	49 8b c3             	mov    rax,r11
   1403726b9:	49 2b c1             	sub    rax,r9
   1403726bc:	48 c1 f8 03          	sar    rax,0x3
   1403726c0:	48 85 c0             	test   rax,rax
   1403726c3:	74 26                	je     0x1403726eb
   1403726c5:	49 8b d1             	mov    rdx,r9
   1403726c8:	4c 39 12             	cmp    QWORD PTR [rdx],r10
   1403726cb:	74 1b                	je     0x1403726e8
   1403726cd:	41 ff c0             	inc    r8d
   1403726d0:	48 83 c2 08          	add    rdx,0x8
   1403726d4:	49 8b cb             	mov    rcx,r11
   1403726d7:	49 2b c9             	sub    rcx,r9
   1403726da:	48 c1 f9 03          	sar    rcx,0x3
   1403726de:	49 63 c0             	movsxd rax,r8d
   1403726e1:	48 3b c1             	cmp    rax,rcx
   1403726e4:	72 e2                	jb     0x1403726c8
   1403726e6:	eb 03                	jmp    0x1403726eb
   1403726e8:	45 32 ff             	xor    r15b,r15b
   1403726eb:	41 ff c6             	inc    r14d
   1403726ee:	48 83 c7 08          	add    rdi,0x8
   1403726f2:	48 8b 56 38          	mov    rdx,QWORD PTR [rsi+0x38]
   1403726f6:	48 8b 4e 40          	mov    rcx,QWORD PTR [rsi+0x40]
   1403726fa:	48 2b ca             	sub    rcx,rdx
   1403726fd:	48 c1 f9 03          	sar    rcx,0x3
   140372701:	49 63 c6             	movsxd rax,r14d
   140372704:	48 3b c1             	cmp    rax,rcx
   140372707:	0f 82 73 ff ff ff    	jb     0x140372680
   14037270d:	45 84 ff             	test   r15b,r15b
   140372710:	74 28                	je     0x14037273a
   140372712:	4c 3b 65 f7          	cmp    r12,QWORD PTR [rbp-0x9]
   140372716:	74 0e                	je     0x140372726
   140372718:	45 89 2c 24          	mov    DWORD PTR [r12],r13d
   14037271c:	49 83 c4 04          	add    r12,0x4
   140372720:	4c 89 65 ef          	mov    QWORD PTR [rbp-0x11],r12
   140372724:	eb 14                	jmp    0x14037273a
   140372726:	4c 8d 45 bf          	lea    r8,[rbp-0x41]
   14037272a:	49 8b d4             	mov    rdx,r12
   14037272d:	48 8d 4d e7          	lea    rcx,[rbp-0x19]
   140372731:	e8 1a fd cf ff       	call   0x140072450
   140372736:	4c 8b 65 ef          	mov    r12,QWORD PTR [rbp-0x11]
   14037273a:	4c 8d 35 bf d8 c8 ff 	lea    r14,[rip+0xffffffffffc8d8bf]        # 0x140000000
   140372741:	41 ff c5             	inc    r13d
   140372744:	4d 63 c5             	movsxd r8,r13d
   140372747:	44 89 6d bf          	mov    DWORD PTR [rbp-0x41],r13d
   14037274b:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   140372752:	45 8b cd             	mov    r9d,r13d
   140372755:	48 8b 8b 00 01 00 00 	mov    rcx,QWORD PTR [rbx+0x100]
   14037275c:	48 2b ca             	sub    rcx,rdx
   14037275f:	48 c1 f9 03          	sar    rcx,0x3
   140372763:	4c 3b c1             	cmp    r8,rcx
   140372766:	0f 82 1a fe ff ff    	jb     0x140372586
   14037276c:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   140372770:	41 bf 01 00 00 00    	mov    r15d,0x1
   140372776:	4c 8b 6d cf          	mov    r13,QWORD PTR [rbp-0x31]
   14037277a:	45 85 c9             	test   r9d,r9d
   14037277d:	0f 84 cc 02 00 00    	je     0x140372a4f
   140372783:	4c 89 6d 67          	mov    QWORD PTR [rbp+0x67],r13
   140372787:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
   14037278e:	00 00 
   140372790:	49 8b f4             	mov    rsi,r12
   140372793:	48 8b 55 e7          	mov    rdx,QWORD PTR [rbp-0x19]
   140372797:	48 2b f2             	sub    rsi,rdx
   14037279a:	48 c1 fe 02          	sar    rsi,0x2
   14037279e:	83 ee 01             	sub    esi,0x1
   1403727a1:	78 79                	js     0x14037281c
   1403727a3:	8b c6                	mov    eax,esi
   1403727a5:	4c 8b ea             	mov    r13,rdx
   1403727a8:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
   1403727af:	00 
   1403727b0:	4c 8d 34 85 00 00 00 	lea    r14,[rax*4+0x0]
   1403727b7:	00 
   1403727b8:	4d 03 f5             	add    r14,r13
   1403727bb:	49 63 0e             	movsxd rcx,DWORD PTR [r14]
   1403727be:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   1403727c5:	48 8b 3c c8          	mov    rdi,QWORD PTR [rax+rcx*8]
   1403727c9:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   1403727d0:	75 08                	jne    0x1403727da
   1403727d2:	48 8b cf             	mov    rcx,rdi
   1403727d5:	e8 26 b4 90 00       	call   0x140c7dc00
   1403727da:	8b 47 74             	mov    eax,DWORD PTR [rdi+0x74]
   1403727dd:	48 8b 55 7f          	mov    rdx,QWORD PTR [rbp+0x7f]
   1403727e1:	39 02                	cmp    DWORD PTR [rdx],eax
   1403727e3:	7c 0a                	jl     0x1403727ef
   1403727e5:	7f 22                	jg     0x140372809
   1403727e7:	8b 47 78             	mov    eax,DWORD PTR [rdi+0x78]
   1403727ea:	39 42 04             	cmp    DWORD PTR [rdx+0x4],eax
   1403727ed:	7d 1a                	jge    0x140372809
   1403727ef:	49 8d 56 04          	lea    rdx,[r14+0x4]
   1403727f3:	4d 8b c4             	mov    r8,r12
   1403727f6:	4c 2b c2             	sub    r8,rdx
   1403727f9:	49 8b ce             	mov    rcx,r14
   1403727fc:	e8 69 20 1e 01       	call   0x14155486a
   140372801:	49 83 ec 04          	sub    r12,0x4
   140372805:	4c 89 65 ef          	mov    QWORD PTR [rbp-0x11],r12
   140372809:	83 ee 01             	sub    esi,0x1
   14037280c:	8b c6                	mov    eax,esi
   14037280e:	79 a0                	jns    0x1403727b0
   140372810:	4c 8b 6d 67          	mov    r13,QWORD PTR [rbp+0x67]
   140372814:	48 8b 55 e7          	mov    rdx,QWORD PTR [rbp-0x19]
   140372818:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   14037281c:	c7 45 6f ff ff ff ff 	mov    DWORD PTR [rbp+0x6f],0xffffffff
   140372823:	49 8b fc             	mov    rdi,r12
   140372826:	48 2b fa             	sub    rdi,rdx
   140372829:	48 c1 ff 02          	sar    rdi,0x2
   14037282d:	83 ef 01             	sub    edi,0x1
   140372830:	0f 88 19 02 00 00    	js     0x140372a4f
   140372836:	8b c7                	mov    eax,edi
   140372838:	8b f7                	mov    esi,edi
   14037283a:	44 8b ef             	mov    r13d,edi
   14037283d:	44 8b f7             	mov    r14d,edi
   140372840:	44 8b e7             	mov    r12d,edi
   140372843:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140372847:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
   14037284e:	00 00 
   140372850:	48 63 0c 82          	movsxd rcx,DWORD PTR [rdx+rax*4]
   140372854:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   14037285b:	c6 44 24 20 01       	mov    BYTE PTR [rsp+0x20],0x1
   140372860:	45 33 c9             	xor    r9d,r9d
   140372863:	4c 8b 83 c0 00 00 00 	mov    r8,QWORD PTR [rbx+0xc0]
   14037286a:	48 8b 93 b8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xb8]
   140372871:	48 8b 0c c8          	mov    rcx,QWORD PTR [rax+rcx*8]
   140372875:	e8 96 b4 90 00       	call   0x140c7dd10
   14037287a:	8b c8                	mov    ecx,eax
   14037287c:	8b d0                	mov    edx,eax
   14037287e:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   140372882:	41 3b c1             	cmp    eax,r9d
   140372885:	7e 09                	jle    0x140372890
   140372887:	41 8b c1             	mov    eax,r9d
   14037288a:	2b c2                	sub    eax,edx
   14037288c:	8b c8                	mov    ecx,eax
   14037288e:	eb 03                	jmp    0x140372893
   140372890:	41 2b c9             	sub    ecx,r9d
   140372893:	41 3b d1             	cmp    edx,r9d
   140372896:	45 0f 4e f4          	cmovle r14d,r12d
   14037289a:	41 0f 4e f5          	cmovle esi,r13d
   14037289e:	41 3b cf             	cmp    ecx,r15d
   1403728a1:	7f 09                	jg     0x1403728ac
   1403728a3:	41 8b f6             	mov    esi,r14d
   1403728a6:	41 83 ff 01          	cmp    r15d,0x1
   1403728aa:	75 0a                	jne    0x1403728b6
   1403728ac:	44 8b f9             	mov    r15d,ecx
   1403728af:	8b ce                	mov    ecx,esi
   1403728b1:	89 4d 6f             	mov    DWORD PTR [rbp+0x6f],ecx
   1403728b4:	eb 03                	jmp    0x1403728b9
   1403728b6:	8b 4d 6f             	mov    ecx,DWORD PTR [rbp+0x6f]
   1403728b9:	83 ef 01             	sub    edi,0x1
   1403728bc:	8b c7                	mov    eax,edi
   1403728be:	8b f7                	mov    esi,edi
   1403728c0:	44 8b ef             	mov    r13d,edi
   1403728c3:	44 8b f7             	mov    r14d,edi
   1403728c6:	44 8b e7             	mov    r12d,edi
   1403728c9:	48 8b 55 e7          	mov    rdx,QWORD PTR [rbp-0x19]
   1403728cd:	79 81                	jns    0x140372850
   1403728cf:	4c 8b 65 ef          	mov    r12,QWORD PTR [rbp-0x11]
   1403728d3:	4c 8b 6d 67          	mov    r13,QWORD PTR [rbp+0x67]
   1403728d7:	83 f9 ff             	cmp    ecx,0xffffffff
   1403728da:	0f 84 6f 01 00 00    	je     0x140372a4f
   1403728e0:	48 63 c1             	movsxd rax,ecx
   1403728e3:	4c 8b fa             	mov    r15,rdx
   1403728e6:	48 63 3c 82          	movsxd rdi,DWORD PTR [rdx+rax*4]
   1403728ea:	89 7d bf             	mov    DWORD PTR [rbp-0x41],edi
   1403728ed:	4c 3b 6d d7          	cmp    r13,QWORD PTR [rbp-0x29]
   1403728f1:	74 0e                	je     0x140372901
   1403728f3:	41 89 7d 00          	mov    DWORD PTR [r13+0x0],edi
   1403728f7:	49 83 c5 04          	add    r13,0x4
   1403728fb:	4c 89 6d cf          	mov    QWORD PTR [rbp-0x31],r13
   1403728ff:	eb 14                	jmp    0x140372915
   140372901:	4c 8d 45 bf          	lea    r8,[rbp-0x41]
   140372905:	49 8b d5             	mov    rdx,r13
   140372908:	48 8d 4d c7          	lea    rcx,[rbp-0x39]
   14037290c:	e8 3f fb cf ff       	call   0x140072450
   140372911:	4c 8b 6d cf          	mov    r13,QWORD PTR [rbp-0x31]
   140372915:	4c 89 6d 67          	mov    QWORD PTR [rbp+0x67],r13
   140372919:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   140372920:	c6 44 24 20 01       	mov    BYTE PTR [rsp+0x20],0x1
   140372925:	45 33 c9             	xor    r9d,r9d
   140372928:	4c 8b 83 c0 00 00 00 	mov    r8,QWORD PTR [rbx+0xc0]
   14037292f:	48 8b 93 b8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xb8]
   140372936:	48 8b 0c f8          	mov    rcx,QWORD PTR [rax+rdi*8]
   14037293a:	e8 d1 b3 90 00       	call   0x140c7dd10
   14037293f:	29 45 b7             	sub    DWORD PTR [rbp-0x49],eax
   140372942:	48 8d 34 fd 00 00 00 	lea    rsi,[rdi*8+0x0]
   140372949:	00 
   14037294a:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   140372951:	48 8b 3c 06          	mov    rdi,QWORD PTR [rsi+rax*1]
   140372955:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   14037295c:	75 08                	jne    0x140372966
   14037295e:	48 8b cf             	mov    rcx,rdi
   140372961:	e8 9a b2 90 00       	call   0x140c7dc00
   140372966:	44 8b 77 78          	mov    r14d,DWORD PTR [rdi+0x78]
   14037296a:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   140372971:	48 8b 3c 06          	mov    rdi,QWORD PTR [rsi+rax*1]
   140372975:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   14037297c:	75 08                	jne    0x140372986
   14037297e:	48 8b cf             	mov    rcx,rdi
   140372981:	e8 7a b2 90 00       	call   0x140c7dc00
   140372986:	48 8b 45 7f          	mov    rax,QWORD PTR [rbp+0x7f]
   14037298a:	44 8b 00             	mov    r8d,DWORD PTR [rax]
   14037298d:	44 2b 47 74          	sub    r8d,DWORD PTR [rdi+0x74]
   140372991:	44 89 00             	mov    DWORD PTR [rax],r8d
   140372994:	8b 48 04             	mov    ecx,DWORD PTR [rax+0x4]
   140372997:	41 2b ce             	sub    ecx,r14d
   14037299a:	4c 8b f0             	mov    r14,rax
   14037299d:	89 48 04             	mov    DWORD PTR [rax+0x4],ecx
   1403729a0:	81 f9 40 42 0f 00    	cmp    ecx,0xf4240
   1403729a6:	7e 26                	jle    0x1403729ce
   1403729a8:	b8 83 de 1b 43       	mov    eax,0x431bde83
   1403729ad:	f7 e9                	imul   ecx
   1403729af:	c1 fa 12             	sar    edx,0x12
   1403729b2:	8b c2                	mov    eax,edx
   1403729b4:	c1 e8 1f             	shr    eax,0x1f
   1403729b7:	03 d0                	add    edx,eax
   1403729b9:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   1403729bf:	2b c8                	sub    ecx,eax
   1403729c1:	41 8d 04 10          	lea    eax,[r8+rdx*1]
   1403729c5:	41 89 06             	mov    DWORD PTR [r14],eax
   1403729c8:	41 89 4e 04          	mov    DWORD PTR [r14+0x4],ecx
   1403729cc:	eb 4f                	jmp    0x140372a1d
   1403729ce:	85 c9                	test   ecx,ecx
   1403729d0:	79 4b                	jns    0x140372a1d
   1403729d2:	f7 d9                	neg    ecx
   1403729d4:	b8 83 de 1b 43       	mov    eax,0x431bde83
   1403729d9:	f7 e9                	imul   ecx
   1403729db:	c1 fa 12             	sar    edx,0x12
   1403729de:	8b c2                	mov    eax,edx
   1403729e0:	c1 e8 1f             	shr    eax,0x1f
   1403729e3:	03 d0                	add    edx,eax
   1403729e5:	44 2b c2             	sub    r8d,edx
   1403729e8:	45 89 06             	mov    DWORD PTR [r14],r8d
   1403729eb:	b8 83 de 1b 43       	mov    eax,0x431bde83
   1403729f0:	f7 e9                	imul   ecx
   1403729f2:	c1 fa 12             	sar    edx,0x12
   1403729f5:	8b c2                	mov    eax,edx
   1403729f7:	c1 e8 1f             	shr    eax,0x1f
   1403729fa:	03 d0                	add    edx,eax
   1403729fc:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   140372a02:	2b c8                	sub    ecx,eax
   140372a04:	f7 d9                	neg    ecx
   140372a06:	41 89 4e 04          	mov    DWORD PTR [r14+0x4],ecx
   140372a0a:	79 11                	jns    0x140372a1d
   140372a0c:	41 8d 40 ff          	lea    eax,[r8-0x1]
   140372a10:	41 89 06             	mov    DWORD PTR [r14],eax
   140372a13:	8d 81 40 42 0f 00    	lea    eax,[rcx+0xf4240]
   140372a19:	41 89 46 04          	mov    DWORD PTR [r14+0x4],eax
   140372a1d:	48 63 45 6f          	movsxd rax,DWORD PTR [rbp+0x6f]
   140372a21:	49 8d 0c 87          	lea    rcx,[r15+rax*4]
   140372a25:	48 8d 51 04          	lea    rdx,[rcx+0x4]
   140372a29:	4d 8b c4             	mov    r8,r12
   140372a2c:	4c 2b c2             	sub    r8,rdx
   140372a2f:	e8 36 1e 1e 01       	call   0x14155486a
   140372a34:	49 83 ec 04          	sub    r12,0x4
   140372a38:	4c 89 65 ef          	mov    QWORD PTR [rbp-0x11],r12
   140372a3c:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   140372a40:	45 85 c9             	test   r9d,r9d
   140372a43:	41 bf 01 00 00 00    	mov    r15d,0x1
   140372a49:	0f 8f 41 fd ff ff    	jg     0x140372790
   140372a4f:	33 ff                	xor    edi,edi
   140372a51:	89 7d bb             	mov    DWORD PTR [rbp-0x45],edi
   140372a54:	89 7d bf             	mov    DWORD PTR [rbp-0x41],edi
   140372a57:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   140372a5e:	48 8b 83 00 01 00 00 	mov    rax,QWORD PTR [rbx+0x100]
   140372a65:	48 2b c2             	sub    rax,rdx
   140372a68:	48 c1 f8 03          	sar    rax,0x3
   140372a6c:	48 85 c0             	test   rax,rax
   140372a6f:	0f 84 04 04 00 00    	je     0x140372e79
   140372a75:	45 33 c0             	xor    r8d,r8d
   140372a78:	48 8b 75 c7          	mov    rsi,QWORD PTR [rbp-0x39]
   140372a7c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140372a80:	45 85 c9             	test   r9d,r9d
   140372a83:	0f 8e 15 04 00 00    	jle    0x140372e9e
   140372a89:	49 63 c0             	movsxd rax,r8d
   140372a8c:	4c 8b 24 c2          	mov    r12,QWORD PTR [rdx+rax*8]
   140372a90:	48 8b 93 c0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xc0]
   140372a97:	48 85 d2             	test   rdx,rdx
   140372a9a:	0f 84 81 00 00 00    	je     0x140372b21
   140372aa0:	0f bf 92 f2 0c 00 00 	movsx  edx,WORD PTR [rdx+0xcf2]
   140372aa7:	8d 42 f8             	lea    eax,[rdx-0x8]
   140372aaa:	83 f8 07             	cmp    eax,0x7
   140372aad:	77 16                	ja     0x140372ac5
   140372aaf:	48 98                	cdqe
   140372ab1:	4c 8d 35 48 d5 c8 ff 	lea    r14,[rip+0xffffffffffc8d548]        # 0x140000000
   140372ab8:	41 8b 8c 86 40 36 37 	mov    ecx,DWORD PTR [r14+rax*4+0x373640]
   140372abf:	00 
   140372ac0:	49 03 ce             	add    rcx,r14
   140372ac3:	ff e1                	jmp    rcx
   140372ac5:	4c 8d 35 34 d5 c8 ff 	lea    r14,[rip+0xffffffffffc8d534]        # 0x140000000
   140372acc:	66 83 ea 05          	sub    dx,0x5
   140372ad0:	66 83 fa 01          	cmp    dx,0x1
   140372ad4:	77 15                	ja     0x140372aeb
   140372ad6:	49 8b 04 24          	mov    rax,QWORD PTR [r12]
   140372ada:	49 8b cc             	mov    rcx,r12
   140372add:	ff 90 c8 03 00 00    	call   QWORD PTR [rax+0x3c8]
   140372ae3:	84 c0                	test   al,al
   140372ae5:	0f 85 61 03 00 00    	jne    0x140372e4c
   140372aeb:	48 8b 83 c0 00 00 00 	mov    rax,QWORD PTR [rbx+0xc0]
   140372af2:	0f bf 88 f4 0c 00 00 	movsx  ecx,WORD PTR [rax+0xcf4]
   140372af9:	83 c1 f8             	add    ecx,0xfffffff8
   140372afc:	83 f9 07             	cmp    ecx,0x7
   140372aff:	77 20                	ja     0x140372b21
   140372b01:	48 63 c1             	movsxd rax,ecx
   140372b04:	41 8b 8c 86 60 36 37 	mov    ecx,DWORD PTR [r14+rax*4+0x373660]
   140372b0b:	00 
   140372b0c:	49 03 ce             	add    rcx,r14
   140372b0f:	ff e1                	jmp    rcx
   140372b11:	49 8b cc             	mov    rcx,r12
   140372b14:	e8 97 5d 93 00       	call   0x140ca88b0
   140372b19:	84 c0                	test   al,al
   140372b1b:	0f 85 2b 03 00 00    	jne    0x140372e4c
   140372b21:	41 f7 44 24 10 00 00 	test   DWORD PTR [r12+0x10],0x20000000
   140372b28:	00 20 
   140372b2a:	75 08                	jne    0x140372b34
   140372b2c:	49 8b cc             	mov    rcx,r12
   140372b2f:	e8 cc b0 90 00       	call   0x140c7dc00
   140372b34:	45 8b 7c 24 74       	mov    r15d,DWORD PTR [r12+0x74]
   140372b39:	45 8b 74 24 78       	mov    r14d,DWORD PTR [r12+0x78]
   140372b3e:	48 8b c6             	mov    rax,rsi
   140372b41:	ba ff 00 00 00       	mov    edx,0xff
   140372b46:	49 3b c5             	cmp    rax,r13
   140372b49:	74 26                	je     0x140372b71
   140372b4b:	b9 01 00 00 00       	mov    ecx,0x1
   140372b50:	0f 42 ca             	cmovb  ecx,edx
   140372b53:	84 c9                	test   cl,cl
   140372b55:	79 1a                	jns    0x140372b71
   140372b57:	39 38                	cmp    DWORD PTR [rax],edi
   140372b59:	74 06                	je     0x140372b61
   140372b5b:	48 83 c0 04          	add    rax,0x4
   140372b5f:	eb e5                	jmp    0x140372b46
   140372b61:	48 2b c6             	sub    rax,rsi
   140372b64:	48 c1 f8 02          	sar    rax,0x2
   140372b68:	83 f8 ff             	cmp    eax,0xffffffff
   140372b6b:	0f 85 db 02 00 00    	jne    0x140372e4c
   140372b71:	c6 45 6f 01          	mov    BYTE PTR [rbp+0x6f],0x1
   140372b75:	40 32 ff             	xor    dil,dil
   140372b78:	40 88 7d 67          	mov    BYTE PTR [rbp+0x67],dil
   140372b7c:	c7 45 df 00 00 00 00 	mov    DWORD PTR [rbp-0x21],0x0
   140372b83:	49 8b 54 24 38       	mov    rdx,QWORD PTR [r12+0x38]
   140372b88:	49 8b 44 24 40       	mov    rax,QWORD PTR [r12+0x40]
   140372b8d:	48 2b c2             	sub    rax,rdx
   140372b90:	48 c1 f8 03          	sar    rax,0x3
   140372b94:	48 85 c0             	test   rax,rax
   140372b97:	0f 84 ac 02 00 00    	je     0x140372e49
   140372b9d:	45 33 c0             	xor    r8d,r8d
   140372ba0:	4c 89 45 ff          	mov    QWORD PTR [rbp-0x1],r8
   140372ba4:	4a 8b 0c 02          	mov    rcx,QWORD PTR [rdx+r8*1]
   140372ba8:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140372bab:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140372bae:	83 f8 0a             	cmp    eax,0xa
   140372bb1:	75 63                	jne    0x140372c16
   140372bb3:	49 8b 44 24 38       	mov    rax,QWORD PTR [r12+0x38]
   140372bb8:	48 8b 4d ff          	mov    rcx,QWORD PTR [rbp-0x1]
   140372bbc:	48 8b 0c 01          	mov    rcx,QWORD PTR [rcx+rax*1]
   140372bc0:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140372bc3:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140372bc6:	48 8b f8             	mov    rdi,rax
   140372bc9:	48 85 c0             	test   rax,rax
   140372bcc:	74 44                	je     0x140372c12
   140372bce:	45 33 c0             	xor    r8d,r8d
   140372bd1:	33 d2                	xor    edx,edx
   140372bd3:	4c 8b 93 00 01 00 00 	mov    r10,QWORD PTR [rbx+0x100]
   140372bda:	4c 8b 8b f8 00 00 00 	mov    r9,QWORD PTR [rbx+0xf8]
   140372be1:	49 8b c2             	mov    rax,r10
   140372be4:	49 2b c1             	sub    rax,r9
   140372be7:	48 c1 f8 03          	sar    rax,0x3
   140372beb:	48 85 c0             	test   rax,rax
   140372bee:	74 22                	je     0x140372c12
   140372bf0:	49 39 3c d1          	cmp    QWORD PTR [r9+rdx*8],rdi
   140372bf4:	0f 84 ba 00 00 00    	je     0x140372cb4
   140372bfa:	41 ff c0             	inc    r8d
   140372bfd:	48 ff c2             	inc    rdx
   140372c00:	49 8b ca             	mov    rcx,r10
   140372c03:	49 2b c9             	sub    rcx,r9
   140372c06:	48 c1 f9 03          	sar    rcx,0x3
   140372c0a:	49 63 c0             	movsxd rax,r8d
   140372c0d:	48 3b c1             	cmp    rax,rcx
   140372c10:	72 de                	jb     0x140372bf0
   140372c12:	0f b6 7d 67          	movzx  edi,BYTE PTR [rbp+0x67]
   140372c16:	44 0f b6 4d 6f       	movzx  r9d,BYTE PTR [rbp+0x6f]
   140372c1b:	8b 45 df             	mov    eax,DWORD PTR [rbp-0x21]
   140372c1e:	ff c0                	inc    eax
   140372c20:	89 45 df             	mov    DWORD PTR [rbp-0x21],eax
   140372c23:	4c 8b 45 ff          	mov    r8,QWORD PTR [rbp-0x1]
   140372c27:	49 83 c0 08          	add    r8,0x8
   140372c2b:	4c 89 45 ff          	mov    QWORD PTR [rbp-0x1],r8
   140372c2f:	49 8b 54 24 38       	mov    rdx,QWORD PTR [r12+0x38]
   140372c34:	49 8b 4c 24 40       	mov    rcx,QWORD PTR [r12+0x40]
   140372c39:	48 2b ca             	sub    rcx,rdx
   140372c3c:	48 c1 f9 03          	sar    rcx,0x3
   140372c40:	48 98                	cdqe
   140372c42:	48 3b c1             	cmp    rax,rcx
   140372c45:	0f 82 59 ff ff ff    	jb     0x140372ba4
   140372c4b:	45 84 c9             	test   r9b,r9b
   140372c4e:	0f 84 f5 01 00 00    	je     0x140372e49
   140372c54:	40 84 ff             	test   dil,dil
   140372c57:	0f 84 ec 01 00 00    	je     0x140372e49
   140372c5d:	48 8b 45 7f          	mov    rax,QWORD PTR [rbp+0x7f]
   140372c61:	44 8b 00             	mov    r8d,DWORD PTR [rax]
   140372c64:	45 3b c7             	cmp    r8d,r15d
   140372c67:	0f 8c dc 01 00 00    	jl     0x140372e49
   140372c6d:	45 2b c7             	sub    r8d,r15d
   140372c70:	44 89 00             	mov    DWORD PTR [rax],r8d
   140372c73:	8b 48 04             	mov    ecx,DWORD PTR [rax+0x4]
   140372c76:	41 2b ce             	sub    ecx,r14d
   140372c79:	4c 8b f0             	mov    r14,rax
   140372c7c:	89 48 04             	mov    DWORD PTR [rax+0x4],ecx
   140372c7f:	81 f9 40 42 0f 00    	cmp    ecx,0xf4240
   140372c85:	0f 8e 1f 01 00 00    	jle    0x140372daa
   140372c8b:	b8 83 de 1b 43       	mov    eax,0x431bde83
   140372c90:	f7 e9                	imul   ecx
   140372c92:	c1 fa 12             	sar    edx,0x12
   140372c95:	8b c2                	mov    eax,edx
   140372c97:	c1 e8 1f             	shr    eax,0x1f
   140372c9a:	03 d0                	add    edx,eax
   140372c9c:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   140372ca2:	2b c8                	sub    ecx,eax
   140372ca4:	41 8d 04 10          	lea    eax,[r8+rdx*1]
   140372ca8:	41 89 06             	mov    DWORD PTR [r14],eax
   140372cab:	41 89 4e 04          	mov    DWORD PTR [r14+0x4],ecx
   140372caf:	e9 45 01 00 00       	jmp    0x140372df9
   140372cb4:	48 8b 83 28 01 00 00 	mov    rax,QWORD PTR [rbx+0x128]
   140372cbb:	f6 04 02 01          	test   BYTE PTR [rdx+rax*1],0x1
   140372cbf:	75 47                	jne    0x140372d08
   140372cc1:	48 8b c6             	mov    rax,rsi
   140372cc4:	ba ff 00 00 00       	mov    edx,0xff
   140372cc9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
   140372cd0:	49 3b c5             	cmp    rax,r13
   140372cd3:	74 23                	je     0x140372cf8
   140372cd5:	b9 01 00 00 00       	mov    ecx,0x1
   140372cda:	0f 42 ca             	cmovb  ecx,edx
   140372cdd:	84 c9                	test   cl,cl
   140372cdf:	79 17                	jns    0x140372cf8
   140372ce1:	44 39 00             	cmp    DWORD PTR [rax],r8d
   140372ce4:	74 06                	je     0x140372cec
   140372ce6:	48 83 c0 04          	add    rax,0x4
   140372cea:	eb e4                	jmp    0x140372cd0
   140372cec:	48 2b c6             	sub    rax,rsi
   140372cef:	48 c1 f8 02          	sar    rax,0x2
   140372cf3:	83 f8 ff             	cmp    eax,0xffffffff
   140372cf6:	75 10                	jne    0x140372d08
   140372cf8:	45 32 c9             	xor    r9b,r9b
   140372cfb:	44 88 4d 6f          	mov    BYTE PTR [rbp+0x6f],r9b
   140372cff:	0f b6 7d 67          	movzx  edi,BYTE PTR [rbp+0x67]
   140372d03:	e9 13 ff ff ff       	jmp    0x140372c1b
   140372d08:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   140372d0f:	75 08                	jne    0x140372d19
   140372d11:	48 8b cf             	mov    rcx,rdi
   140372d14:	e8 e7 ae 90 00       	call   0x140c7dc00
   140372d19:	8b 77 78             	mov    esi,DWORD PTR [rdi+0x78]
   140372d1c:	f7 47 10 00 00 00 20 	test   DWORD PTR [rdi+0x10],0x20000000
   140372d23:	75 08                	jne    0x140372d2d
   140372d25:	48 8b cf             	mov    rcx,rdi
   140372d28:	e8 d3 ae 90 00       	call   0x140c7dc00
   140372d2d:	44 2b 7f 74          	sub    r15d,DWORD PTR [rdi+0x74]
   140372d31:	44 2b f6             	sub    r14d,esi
   140372d34:	41 81 fe 40 42 0f 00 	cmp    r14d,0xf4240
   140372d3b:	7e 2e                	jle    0x140372d6b
   140372d3d:	b8 83 de 1b 43       	mov    eax,0x431bde83
   140372d42:	41 f7 ee             	imul   r14d
   140372d45:	c1 fa 12             	sar    edx,0x12
   140372d48:	8b c2                	mov    eax,edx
   140372d4a:	c1 e8 1f             	shr    eax,0x1f
   140372d4d:	03 d0                	add    edx,eax
   140372d4f:	44 03 fa             	add    r15d,edx
   140372d52:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   140372d58:	44 2b f0             	sub    r14d,eax
   140372d5b:	40 b7 01             	mov    dil,0x1
   140372d5e:	40 88 7d 67          	mov    BYTE PTR [rbp+0x67],dil
   140372d62:	48 8b 75 c7          	mov    rsi,QWORD PTR [rbp-0x39]
   140372d66:	e9 ab fe ff ff       	jmp    0x140372c16
   140372d6b:	45 85 f6             	test   r14d,r14d
   140372d6e:	79 2a                	jns    0x140372d9a
   140372d70:	b8 7d 21 e4 bc       	mov    eax,0xbce4217d
   140372d75:	41 f7 ee             	imul   r14d
   140372d78:	c1 fa 12             	sar    edx,0x12
   140372d7b:	8b c2                	mov    eax,edx
   140372d7d:	c1 e8 1f             	shr    eax,0x1f
   140372d80:	03 d0                	add    edx,eax
   140372d82:	44 2b fa             	sub    r15d,edx
   140372d85:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   140372d8b:	44 03 f0             	add    r14d,eax
   140372d8e:	79 0a                	jns    0x140372d9a
   140372d90:	41 ff cf             	dec    r15d
   140372d93:	41 81 c6 40 42 0f 00 	add    r14d,0xf4240
   140372d9a:	40 b7 01             	mov    dil,0x1
   140372d9d:	40 88 7d 67          	mov    BYTE PTR [rbp+0x67],dil
   140372da1:	48 8b 75 c7          	mov    rsi,QWORD PTR [rbp-0x39]
   140372da5:	e9 6c fe ff ff       	jmp    0x140372c16
   140372daa:	85 c9                	test   ecx,ecx
   140372dac:	79 4b                	jns    0x140372df9
   140372dae:	f7 d9                	neg    ecx
   140372db0:	b8 83 de 1b 43       	mov    eax,0x431bde83
   140372db5:	f7 e9                	imul   ecx
   140372db7:	c1 fa 12             	sar    edx,0x12
   140372dba:	8b c2                	mov    eax,edx
   140372dbc:	c1 e8 1f             	shr    eax,0x1f
   140372dbf:	03 d0                	add    edx,eax
   140372dc1:	44 2b c2             	sub    r8d,edx
   140372dc4:	45 89 06             	mov    DWORD PTR [r14],r8d
   140372dc7:	b8 83 de 1b 43       	mov    eax,0x431bde83
   140372dcc:	f7 e9                	imul   ecx
   140372dce:	c1 fa 12             	sar    edx,0x12
   140372dd1:	8b c2                	mov    eax,edx
   140372dd3:	c1 e8 1f             	shr    eax,0x1f
   140372dd6:	03 d0                	add    edx,eax
   140372dd8:	69 c2 40 42 0f 00    	imul   eax,edx,0xf4240
   140372dde:	2b c8                	sub    ecx,eax
   140372de0:	f7 d9                	neg    ecx
   140372de2:	41 89 4e 04          	mov    DWORD PTR [r14+0x4],ecx
   140372de6:	79 11                	jns    0x140372df9
   140372de8:	41 8d 40 ff          	lea    eax,[r8-0x1]
   140372dec:	41 89 06             	mov    DWORD PTR [r14],eax
   140372def:	8d 81 40 42 0f 00    	lea    eax,[rcx+0xf4240]
   140372df5:	41 89 46 04          	mov    DWORD PTR [r14+0x4],eax
   140372df9:	4c 8b 83 c0 00 00 00 	mov    r8,QWORD PTR [rbx+0xc0]
   140372e00:	48 8b 93 b8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xb8]
   140372e07:	49 8b cc             	mov    rcx,r12
   140372e0a:	e8 11 bb 90 00       	call   0x140c7e920
   140372e0f:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   140372e13:	44 2b c8             	sub    r9d,eax
   140372e16:	44 89 4d b7          	mov    DWORD PTR [rbp-0x49],r9d
   140372e1a:	4c 3b 6d d7          	cmp    r13,QWORD PTR [rbp-0x29]
   140372e1e:	74 11                	je     0x140372e31
   140372e20:	8b 7d bb             	mov    edi,DWORD PTR [rbp-0x45]
   140372e23:	41 89 7d 00          	mov    DWORD PTR [r13+0x0],edi
   140372e27:	49 83 c5 04          	add    r13,0x4
   140372e2b:	4c 89 6d cf          	mov    QWORD PTR [rbp-0x31],r13
   140372e2f:	eb 1f                	jmp    0x140372e50
   140372e31:	4c 8d 45 bf          	lea    r8,[rbp-0x41]
   140372e35:	49 8b d5             	mov    rdx,r13
   140372e38:	48 8d 4d c7          	lea    rcx,[rbp-0x39]
   140372e3c:	e8 0f f6 cf ff       	call   0x140072450
   140372e41:	4c 8b 6d cf          	mov    r13,QWORD PTR [rbp-0x31]
   140372e45:	48 8b 75 c7          	mov    rsi,QWORD PTR [rbp-0x39]
   140372e49:	8b 7d bb             	mov    edi,DWORD PTR [rbp-0x45]
   140372e4c:	44 8b 4d b7          	mov    r9d,DWORD PTR [rbp-0x49]
   140372e50:	ff c7                	inc    edi
   140372e52:	89 7d bb             	mov    DWORD PTR [rbp-0x45],edi
   140372e55:	4c 63 c7             	movsxd r8,edi
   140372e58:	89 7d bf             	mov    DWORD PTR [rbp-0x41],edi
   140372e5b:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   140372e62:	48 8b 8b 00 01 00 00 	mov    rcx,QWORD PTR [rbx+0x100]
   140372e69:	48 2b ca             	sub    rcx,rdx
   140372e6c:	48 c1 f9 03          	sar    rcx,0x3
   140372e70:	4c 3b c1             	cmp    r8,rcx
   140372e73:	0f 82 07 fc ff ff    	jb     0x140372a80
   140372e79:	4c 8b 75 c7          	mov    r14,QWORD PTR [rbp-0x39]
   140372e7d:	45 85 c9             	test   r9d,r9d
   140372e80:	7e 20                	jle    0x140372ea2
   140372e82:	0f b7 83 7a 03 00 00 	movzx  eax,WORD PTR [rbx+0x37a]
   140372e89:	66 83 f8 19          	cmp    ax,0x19
   140372e8d:	0f 85 c1 00 00 00    	jne    0x140372f54
   140372e93:	41 b8 1a 00 00 00    	mov    r8d,0x1a
   140372e99:	e9 f2 00 00 00       	jmp    0x140372f90
   140372e9e:	4c 8b 75 c7          	mov    r14,QWORD PTR [rbp-0x39]
   140372ea2:	c6 83 7e 03 00 00 01 	mov    BYTE PTR [rbx+0x37e],0x1
   140372ea9:	48 8d bb 80 03 00 00 	lea    rdi,[rbx+0x380]
   140372eb0:	48 8b 07             	mov    rax,QWORD PTR [rdi]
   140372eb3:	48 3b 47 08          	cmp    rax,QWORD PTR [rdi+0x8]
   140372eb7:	74 04                	je     0x140372ebd
   140372eb9:	48 89 47 08          	mov    QWORD PTR [rdi+0x8],rax
   140372ebd:	c7 83 98 03 00 00 00 	mov    DWORD PTR [rbx+0x398],0x0
   140372ec4:	00 00 00 
   140372ec7:	c6 83 9c 03 00 00 00 	mov    BYTE PTR [rbx+0x39c],0x0
   140372ece:	66 83 3d a2 a0 2f 02 	cmp    WORD PTR [rip+0x22fa0a2],0x2        # 0x14266cf78
   140372ed5:	02 
   140372ed6:	7d 0c                	jge    0x140372ee4
   140372ed8:	b8 02 00 00 00       	mov    eax,0x2
   140372edd:	66 89 05 94 a0 2f 02 	mov    WORD PTR [rip+0x22fa094],ax        # 0x14266cf78
   140372ee4:	33 f6                	xor    esi,esi
   140372ee6:	4d 2b ee             	sub    r13,r14
   140372ee9:	49 c1 fd 02          	sar    r13,0x2
   140372eed:	4d 85 ed             	test   r13,r13
   140372ef0:	74 5a                	je     0x140372f4c
   140372ef2:	49 63 0e             	movsxd rcx,DWORD PTR [r14]
   140372ef5:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   140372efc:	4c 8d 04 c8          	lea    r8,[rax+rcx*8]
   140372f00:	48 8b 57 08          	mov    rdx,QWORD PTR [rdi+0x8]
   140372f04:	48 3b 57 10          	cmp    rdx,QWORD PTR [rdi+0x10]
   140372f08:	74 0d                	je     0x140372f17
   140372f0a:	49 8b 00             	mov    rax,QWORD PTR [r8]
   140372f0d:	48 89 02             	mov    QWORD PTR [rdx],rax
   140372f10:	48 83 47 08 08       	add    QWORD PTR [rdi+0x8],0x8
   140372f15:	eb 08                	jmp    0x140372f1f
   140372f17:	48 8b cf             	mov    rcx,rdi
   140372f1a:	e8 41 94 d4 ff       	call   0x1400bc360
   140372f1f:	49 63 0e             	movsxd rcx,DWORD PTR [r14]
   140372f22:	48 8b 83 28 01 00 00 	mov    rax,QWORD PTR [rbx+0x128]
   140372f29:	80 0c 01 01          	or     BYTE PTR [rcx+rax*1],0x1
   140372f2d:	49 63 0e             	movsxd rcx,DWORD PTR [r14]
   140372f30:	48 8b 83 58 01 00 00 	mov    rax,QWORD PTR [rbx+0x158]
   140372f37:	c7 04 88 00 00 00 00 	mov    DWORD PTR [rax+rcx*4],0x0
   140372f3e:	ff c6                	inc    esi
   140372f40:	49 83 c6 04          	add    r14,0x4
   140372f44:	48 63 c6             	movsxd rax,esi
   140372f47:	49 3b c5             	cmp    rax,r13
   140372f4a:	72 a6                	jb     0x140372ef2
   140372f4c:	41 b8 18 00 00 00    	mov    r8d,0x18
   140372f52:	eb 3c                	jmp    0x140372f90
   140372f54:	66 83 f8 1a          	cmp    ax,0x1a
   140372f58:	75 08                	jne    0x140372f62
   140372f5a:	41 b8 19 00 00 00    	mov    r8d,0x19
   140372f60:	eb 2e                	jmp    0x140372f90
   140372f62:	e8 29 b8 b5 00       	call   0x140ece790
   140372f67:	44 8b c0             	mov    r8d,eax
   140372f6a:	b8 03 00 00 00       	mov    eax,0x3
   140372f6f:	41 f7 e0             	mul    r8d
   140372f72:	41 8b c8             	mov    ecx,r8d
   140372f75:	2b ca                	sub    ecx,edx
   140372f77:	d1 e9                	shr    ecx,1
   140372f79:	03 ca                	add    ecx,edx
   140372f7b:	c1 e9 1e             	shr    ecx,0x1e
   140372f7e:	69 c9 01 00 00 80    	imul   ecx,ecx,0x80000001
   140372f84:	44 03 c1             	add    r8d,ecx
   140372f87:	41 c1 e8 1e          	shr    r8d,0x1e
   140372f8b:	66 41 83 c0 19       	add    r8w,0x19
   140372f90:	b8 7a 03 00 00       	mov    eax,0x37a
   140372f95:	66 44 89 04 18       	mov    WORD PTR [rax+rbx*1],r8w
   140372f9a:	48 8d 4d 07          	lea    rcx,[rbp+0x7]
   140372f9e:	e8 dd dd cf ff       	call   0x140070d80
   140372fa3:	90                   	nop
   140372fa4:	48 8d 4d c7          	lea    rcx,[rbp-0x39]
   140372fa8:	e8 d3 dd cf ff       	call   0x140070d80
   140372fad:	90                   	nop
   140372fae:	48 8d 4d e7          	lea    rcx,[rbp-0x19]
   140372fb2:	e8 c9 dd cf ff       	call   0x140070d80
   140372fb7:	e9 29 06 00 00       	jmp    0x1403735e5
   140372fbc:	c6 83 7e 03 00 00 00 	mov    BYTE PTR [rbx+0x37e],0x0
   140372fc3:	48 8b 83 b0 00 00 00 	mov    rax,QWORD PTR [rbx+0xb0]
   140372fca:	48 85 c0             	test   rax,rax
   140372fcd:	74 06                	je     0x140372fd5
   140372fcf:	ff 80 4c 01 00 00    	inc    DWORD PTR [rax+0x14c]
   140372fd5:	48 8b 83 b8 00 00 00 	mov    rax,QWORD PTR [rbx+0xb8]
   140372fdc:	c7 80 1c 21 00 00 00 	mov    DWORD PTR [rax+0x211c],0x0
   140372fe3:	00 00 00 
   140372fe6:	b8 1f 85 eb 51       	mov    eax,0x51eb851f
   140372feb:	41 f7 ec             	imul   r12d
   140372fee:	c1 fa 05             	sar    edx,0x5
   140372ff1:	8b ca                	mov    ecx,edx
   140372ff3:	c1 e9 1f             	shr    ecx,0x1f
   140372ff6:	ff c2                	inc    edx
   140372ff8:	03 ca                	add    ecx,edx
   140372ffa:	44 3b c1             	cmp    r8d,ecx
   140372ffd:	44 0f 4f c1          	cmovg  r8d,ecx
   140373001:	48 8b 8b b8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xb8]
   140373008:	8b 91 18 21 00 00    	mov    edx,DWORD PTR [rcx+0x2118]
   14037300e:	41 03 d0             	add    edx,r8d
   140373011:	89 91 18 21 00 00    	mov    DWORD PTR [rcx+0x2118],edx
   140373017:	85 d2                	test   edx,edx
   140373019:	7f 19                	jg     0x140373034
   14037301b:	83 89 c0 20 00 00 20 	or     DWORD PTR [rcx+0x20c0],0x20
   140373022:	c7 81 18 21 00 00 00 	mov    DWORD PTR [rcx+0x2118],0x0
   140373029:	00 00 00 
   14037302c:	66 c7 41 0a 01 00    	mov    WORD PTR [rcx+0xa],0x1
   140373032:	eb 0f                	jmp    0x140373043
   140373034:	83 fa 64             	cmp    edx,0x64
   140373037:	7e 0a                	jle    0x140373043
   140373039:	c7 81 18 21 00 00 64 	mov    DWORD PTR [rcx+0x2118],0x64
   140373040:	00 00 00 
   140373043:	66 c7 83 7a 03 00 00 	mov    WORD PTR [rbx+0x37a],0x7
   14037304a:	07 00 
   14037304c:	45 33 e4             	xor    r12d,r12d
   14037304f:	48 8b 83 e8 00 00 00 	mov    rax,QWORD PTR [rbx+0xe8]
   140373056:	48 2b 83 e0 00 00 00 	sub    rax,QWORD PTR [rbx+0xe0]
   14037305d:	48 c1 f8 03          	sar    rax,0x3
   140373061:	85 c0                	test   eax,eax
   140373063:	0f 8e a5 02 00 00    	jle    0x14037330e
   140373069:	45 33 ff             	xor    r15d,r15d
   14037306c:	45 33 ed             	xor    r13d,r13d
   14037306f:	45 33 f6             	xor    r14d,r14d
   140373072:	4c 89 75 67          	mov    QWORD PTR [rbp+0x67],r14
   140373076:	66 66 0f 1f 84 00 00 	data16 nop WORD PTR [rax+rax*1+0x0]
   14037307d:	00 00 00 
   140373080:	48 8b 83 10 01 00 00 	mov    rax,QWORD PTR [rbx+0x110]
   140373087:	41 f6 04 07 01       	test   BYTE PTR [r15+rax*1],0x1
   14037308c:	0f 84 7f 01 00 00    	je     0x140373211
   140373092:	ff 05 e0 54 1b 02    	inc    DWORD PTR [rip+0x21b54e0]        # 0x142528578
   140373098:	48 8b 83 40 01 00 00 	mov    rax,QWORD PTR [rbx+0x140]
   14037309f:	4a 8d 3c b8          	lea    rdi,[rax+r15*4]
   1403730a3:	83 3f 00             	cmp    DWORD PTR [rdi],0x0
   1403730a6:	7e 5f                	jle    0x140373107
   1403730a8:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   1403730af:	4a 8b 0c 28          	mov    rcx,QWORD PTR [rax+r13*1]
   1403730b3:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   1403730b6:	ff 90 78 04 00 00    	call   QWORD PTR [rax+0x478]
   1403730bc:	39 07                	cmp    DWORD PTR [rdi],eax
   1403730be:	7d 47                	jge    0x140373107
   1403730c0:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   1403730c7:	49 8b 34 06          	mov    rsi,QWORD PTR [r14+rax*1]
   1403730cb:	4c 8b 36             	mov    r14,QWORD PTR [rsi]
   1403730ce:	48 8b 83 40 01 00 00 	mov    rax,QWORD PTR [rbx+0x140]
   1403730d5:	4a 8d 3c b8          	lea    rdi,[rax+r15*4]
   1403730d9:	48 8b ce             	mov    rcx,rsi
   1403730dc:	41 ff 96 78 04 00 00 	call   QWORD PTR [r14+0x478]
   1403730e3:	2b 07                	sub    eax,DWORD PTR [rdi]
   1403730e5:	41 b0 01             	mov    r8b,0x1
   1403730e8:	8b d0                	mov    edx,eax
   1403730ea:	48 8b ce             	mov    rcx,rsi
   1403730ed:	41 ff 96 88 03 00 00 	call   QWORD PTR [r14+0x388]
   1403730f4:	4c 8b 00             	mov    r8,QWORD PTR [rax]
   1403730f7:	b2 01                	mov    dl,0x1
   1403730f9:	48 8b c8             	mov    rcx,rax
   1403730fc:	41 ff 90 28 03 00 00 	call   QWORD PTR [r8+0x328]
   140373103:	4c 8b 75 67          	mov    r14,QWORD PTR [rbp+0x67]
   140373107:	48 8b 8b e0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xe0]
   14037310e:	b2 01                	mov    dl,0x1
   140373110:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   140373114:	e8 17 51 93 00       	call   0x140ca8230
   140373119:	33 f6                	xor    esi,esi
   14037311b:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   140373122:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373126:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   14037312a:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   14037312e:	48 c1 f9 03          	sar    rcx,0x3
   140373132:	48 85 c9             	test   rcx,rcx
   140373135:	0f 84 91 00 00 00    	je     0x1403731cc
   14037313b:	33 ff                	xor    edi,edi
   14037313d:	0f 1f 00             	nop    DWORD PTR [rax]
   140373140:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373144:	48 8b 48 38          	mov    rcx,QWORD PTR [rax+0x38]
   140373148:	48 8b 0c 0f          	mov    rcx,QWORD PTR [rdi+rcx*1]
   14037314c:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037314f:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140373152:	83 f8 0b             	cmp    eax,0xb
   140373155:	75 27                	jne    0x14037317e
   140373157:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   14037315e:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   140373162:	48 8b 41 38          	mov    rax,QWORD PTR [rcx+0x38]
   140373166:	48 8b 0c 07          	mov    rcx,QWORD PTR [rdi+rax*1]
   14037316a:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037316d:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140373170:	48 85 c0             	test   rax,rax
   140373173:	74 09                	je     0x14037317e
   140373175:	f7 40 10 00 80 00 00 	test   DWORD PTR [rax+0x10],0x8000
   14037317c:	75 27                	jne    0x1403731a5
   14037317e:	ff c6                	inc    esi
   140373180:	48 83 c7 08          	add    rdi,0x8
   140373184:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   14037318b:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   14037318f:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   140373193:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   140373197:	48 c1 f9 03          	sar    rcx,0x3
   14037319b:	48 63 c6             	movsxd rax,esi
   14037319e:	48 3b c1             	cmp    rax,rcx
   1403731a1:	72 9d                	jb     0x140373140
   1403731a3:	eb 27                	jmp    0x1403731cc
   1403731a5:	48 8b 8b e0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xe0]
   1403731ac:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   1403731b0:	e8 3b ce 92 00       	call   0x140c9fff0
   1403731b5:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   1403731bc:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   1403731c0:	48 8b 8b b0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xb0]
   1403731c7:	e8 d4 20 1f 00       	call   0x1405652a0
   1403731cc:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   1403731d3:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   1403731d7:	83 61 10 df          	and    DWORD PTR [rcx+0x10],0xffffffdf
   1403731db:	ff 0d 97 53 1b 02    	dec    DWORD PTR [rip+0x21b5397]        # 0x142528578
   1403731e1:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   1403731e8:	c6 44 24 28 00       	mov    BYTE PTR [rsp+0x28],0x0
   1403731ed:	c6 44 24 20 00       	mov    BYTE PTR [rsp+0x20],0x0
   1403731f2:	4c 8b 8b c0 00 00 00 	mov    r9,QWORD PTR [rbx+0xc0]
   1403731f9:	4c 8b 05 68 94 04 02 	mov    r8,QWORD PTR [rip+0x2049468]        # 0x1423bc668
   140373200:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   140373204:	48 8b cb             	mov    rcx,rbx
   140373207:	e8 b4 06 00 00       	call   0x1403738c0
   14037320c:	e9 d0 00 00 00       	jmp    0x1403732e1
   140373211:	ff 05 61 53 1b 02    	inc    DWORD PTR [rip+0x21b5361]        # 0x142528578
   140373217:	33 f6                	xor    esi,esi
   140373219:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   140373220:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373224:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   140373228:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   14037322c:	48 c1 f9 03          	sar    rcx,0x3
   140373230:	48 85 c9             	test   rcx,rcx
   140373233:	0f 84 a2 00 00 00    	je     0x1403732db
   140373239:	33 ff                	xor    edi,edi
   14037323b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
   140373240:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373244:	48 8b 48 38          	mov    rcx,QWORD PTR [rax+0x38]
   140373248:	48 8b 0c 0f          	mov    rcx,QWORD PTR [rdi+rcx*1]
   14037324c:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037324f:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140373252:	83 f8 0b             	cmp    eax,0xb
   140373255:	75 27                	jne    0x14037327e
   140373257:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   14037325e:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   140373262:	48 8b 41 38          	mov    rax,QWORD PTR [rcx+0x38]
   140373266:	48 8b 0c 07          	mov    rcx,QWORD PTR [rdi+rax*1]
   14037326a:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037326d:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140373270:	48 85 c0             	test   rax,rax
   140373273:	74 09                	je     0x14037327e
   140373275:	f7 40 10 00 80 00 00 	test   DWORD PTR [rax+0x10],0x8000
   14037327c:	74 27                	je     0x1403732a5
   14037327e:	ff c6                	inc    esi
   140373280:	48 83 c7 08          	add    rdi,0x8
   140373284:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   14037328b:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   14037328f:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   140373293:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   140373297:	48 c1 f9 03          	sar    rcx,0x3
   14037329b:	48 63 c6             	movsxd rax,esi
   14037329e:	48 3b c1             	cmp    rax,rcx
   1403732a1:	72 9d                	jb     0x140373240
   1403732a3:	eb 36                	jmp    0x1403732db
   1403732a5:	48 8b 8b e0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xe0]
   1403732ac:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   1403732b0:	e8 3b cd 92 00       	call   0x140c9fff0
   1403732b5:	48 8b 93 e0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xe0]
   1403732bc:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   1403732c0:	48 8b 8b b0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xb0]
   1403732c7:	e8 d4 1f 1f 00       	call   0x1405652a0
   1403732cc:	48 8b 83 e0 00 00 00 	mov    rax,QWORD PTR [rbx+0xe0]
   1403732d3:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   1403732d7:	83 49 10 20          	or     DWORD PTR [rcx+0x10],0x20
   1403732db:	ff 0d 97 52 1b 02    	dec    DWORD PTR [rip+0x21b5297]        # 0x142528578
   1403732e1:	41 ff c4             	inc    r12d
   1403732e4:	49 ff c7             	inc    r15
   1403732e7:	49 83 c5 08          	add    r13,0x8
   1403732eb:	49 83 c6 08          	add    r14,0x8
   1403732ef:	4c 89 75 67          	mov    QWORD PTR [rbp+0x67],r14
   1403732f3:	48 8b 83 e8 00 00 00 	mov    rax,QWORD PTR [rbx+0xe8]
   1403732fa:	48 2b 83 e0 00 00 00 	sub    rax,QWORD PTR [rbx+0xe0]
   140373301:	48 c1 f8 03          	sar    rax,0x3
   140373305:	44 3b e0             	cmp    r12d,eax
   140373308:	0f 8c 72 fd ff ff    	jl     0x140373080
   14037330e:	45 33 e4             	xor    r12d,r12d
   140373311:	48 8b 83 00 01 00 00 	mov    rax,QWORD PTR [rbx+0x100]
   140373318:	48 2b 83 f8 00 00 00 	sub    rax,QWORD PTR [rbx+0xf8]
   14037331f:	48 c1 f8 03          	sar    rax,0x3
   140373323:	85 c0                	test   eax,eax
   140373325:	0f 8e b3 02 00 00    	jle    0x1403735de
   14037332b:	45 33 ff             	xor    r15d,r15d
   14037332e:	45 33 ed             	xor    r13d,r13d
   140373331:	45 33 f6             	xor    r14d,r14d
   140373334:	4c 89 75 67          	mov    QWORD PTR [rbp+0x67],r14
   140373338:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
   14037333f:	00 
   140373340:	48 8b 83 28 01 00 00 	mov    rax,QWORD PTR [rbx+0x128]
   140373347:	41 f6 04 07 01       	test   BYTE PTR [r15+rax*1],0x1
   14037334c:	0f 84 8f 01 00 00    	je     0x1403734e1
   140373352:	ff 05 20 52 1b 02    	inc    DWORD PTR [rip+0x21b5220]        # 0x142528578
   140373358:	48 8b 83 58 01 00 00 	mov    rax,QWORD PTR [rbx+0x158]
   14037335f:	4a 8d 3c b8          	lea    rdi,[rax+r15*4]
   140373363:	83 3f 00             	cmp    DWORD PTR [rdi],0x0
   140373366:	7e 5f                	jle    0x1403733c7
   140373368:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   14037336f:	4a 8b 0c 28          	mov    rcx,QWORD PTR [rax+r13*1]
   140373373:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140373376:	ff 90 78 04 00 00    	call   QWORD PTR [rax+0x478]
   14037337c:	39 07                	cmp    DWORD PTR [rdi],eax
   14037337e:	7d 47                	jge    0x1403733c7
   140373380:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   140373387:	49 8b 34 06          	mov    rsi,QWORD PTR [r14+rax*1]
   14037338b:	4c 8b 36             	mov    r14,QWORD PTR [rsi]
   14037338e:	48 8b 83 58 01 00 00 	mov    rax,QWORD PTR [rbx+0x158]
   140373395:	4a 8d 3c b8          	lea    rdi,[rax+r15*4]
   140373399:	48 8b ce             	mov    rcx,rsi
   14037339c:	41 ff 96 78 04 00 00 	call   QWORD PTR [r14+0x478]
   1403733a3:	2b 07                	sub    eax,DWORD PTR [rdi]
   1403733a5:	41 b0 01             	mov    r8b,0x1
   1403733a8:	8b d0                	mov    edx,eax
   1403733aa:	48 8b ce             	mov    rcx,rsi
   1403733ad:	41 ff 96 88 03 00 00 	call   QWORD PTR [r14+0x388]
   1403733b4:	4c 8b 00             	mov    r8,QWORD PTR [rax]
   1403733b7:	b2 01                	mov    dl,0x1
   1403733b9:	48 8b c8             	mov    rcx,rax
   1403733bc:	41 ff 90 28 03 00 00 	call   QWORD PTR [r8+0x328]
   1403733c3:	4c 8b 75 67          	mov    r14,QWORD PTR [rbp+0x67]
   1403733c7:	48 8b 8b f8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xf8]
   1403733ce:	41 b0 01             	mov    r8b,0x1
   1403733d1:	48 8b 93 c0 00 00 00 	mov    rdx,QWORD PTR [rbx+0xc0]
   1403733d8:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   1403733dc:	e8 9f 4f 93 00       	call   0x140ca8380
   1403733e1:	33 f6                	xor    esi,esi
   1403733e3:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   1403733ea:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   1403733ee:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   1403733f2:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   1403733f6:	48 c1 f9 03          	sar    rcx,0x3
   1403733fa:	48 85 c9             	test   rcx,rcx
   1403733fd:	0f 84 a8 00 00 00    	je     0x1403734ab
   140373403:	33 ff                	xor    edi,edi
   140373405:	66 66 66 0f 1f 84 00 	data16 data16 nop WORD PTR [rax+rax*1+0x0]
   14037340c:	00 00 00 00 
   140373410:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373414:	48 8b 48 38          	mov    rcx,QWORD PTR [rax+0x38]
   140373418:	48 8b 0c 0f          	mov    rcx,QWORD PTR [rdi+rcx*1]
   14037341c:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037341f:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140373422:	83 f8 0b             	cmp    eax,0xb
   140373425:	75 27                	jne    0x14037344e
   140373427:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   14037342e:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   140373432:	48 8b 41 38          	mov    rax,QWORD PTR [rcx+0x38]
   140373436:	48 8b 0c 07          	mov    rcx,QWORD PTR [rdi+rax*1]
   14037343a:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037343d:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140373440:	48 85 c0             	test   rax,rax
   140373443:	74 09                	je     0x14037344e
   140373445:	f7 40 10 00 80 00 00 	test   DWORD PTR [rax+0x10],0x8000
   14037344c:	74 27                	je     0x140373475
   14037344e:	ff c6                	inc    esi
   140373450:	48 83 c7 08          	add    rdi,0x8
   140373454:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   14037345b:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   14037345f:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   140373463:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   140373467:	48 c1 f9 03          	sar    rcx,0x3
   14037346b:	48 63 c6             	movsxd rax,esi
   14037346e:	48 3b c1             	cmp    rax,rcx
   140373471:	72 9d                	jb     0x140373410
   140373473:	eb 36                	jmp    0x1403734ab
   140373475:	48 8b 8b f8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xf8]
   14037347c:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   140373480:	e8 6b cb 92 00       	call   0x140c9fff0
   140373485:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   14037348c:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   140373490:	48 8b 8b b0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xb0]
   140373497:	e8 04 1e 1f 00       	call   0x1405652a0
   14037349c:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   1403734a3:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   1403734a7:	83 49 10 20          	or     DWORD PTR [rcx+0x10],0x20
   1403734ab:	ff 0d c7 50 1b 02    	dec    DWORD PTR [rip+0x21b50c7]        # 0x142528578
   1403734b1:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   1403734b8:	c6 44 24 28 00       	mov    BYTE PTR [rsp+0x28],0x0
   1403734bd:	c6 44 24 20 00       	mov    BYTE PTR [rsp+0x20],0x0
   1403734c2:	4c 8b 0d 9f 91 04 02 	mov    r9,QWORD PTR [rip+0x204919f]        # 0x1423bc668
   1403734c9:	4c 8b 83 c0 00 00 00 	mov    r8,QWORD PTR [rbx+0xc0]
   1403734d0:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   1403734d4:	48 8b cb             	mov    rcx,rbx
   1403734d7:	e8 e4 03 00 00       	call   0x1403738c0
   1403734dc:	e9 d0 00 00 00       	jmp    0x1403735b1
   1403734e1:	ff 05 91 50 1b 02    	inc    DWORD PTR [rip+0x21b5091]        # 0x142528578
   1403734e7:	33 f6                	xor    esi,esi
   1403734e9:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   1403734f0:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   1403734f4:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   1403734f8:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   1403734fc:	48 c1 f9 03          	sar    rcx,0x3
   140373500:	48 85 c9             	test   rcx,rcx
   140373503:	0f 84 a2 00 00 00    	je     0x1403735ab
   140373509:	33 ff                	xor    edi,edi
   14037350b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
   140373510:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   140373514:	48 8b 48 38          	mov    rcx,QWORD PTR [rax+0x38]
   140373518:	48 8b 0c 0f          	mov    rcx,QWORD PTR [rdi+rcx*1]
   14037351c:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037351f:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140373522:	83 f8 0b             	cmp    eax,0xb
   140373525:	75 27                	jne    0x14037354e
   140373527:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   14037352e:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   140373532:	48 8b 41 38          	mov    rax,QWORD PTR [rcx+0x38]
   140373536:	48 8b 0c 07          	mov    rcx,QWORD PTR [rdi+rax*1]
   14037353a:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037353d:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140373540:	48 85 c0             	test   rax,rax
   140373543:	74 09                	je     0x14037354e
   140373545:	f7 40 10 00 80 00 00 	test   DWORD PTR [rax+0x10],0x8000
   14037354c:	75 27                	jne    0x140373575
   14037354e:	ff c6                	inc    esi
   140373550:	48 83 c7 08          	add    rdi,0x8
   140373554:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   14037355b:	4a 8b 04 fa          	mov    rax,QWORD PTR [rdx+r15*8]
   14037355f:	48 8b 48 40          	mov    rcx,QWORD PTR [rax+0x40]
   140373563:	48 2b 48 38          	sub    rcx,QWORD PTR [rax+0x38]
   140373567:	48 c1 f9 03          	sar    rcx,0x3
   14037356b:	48 63 c6             	movsxd rax,esi
   14037356e:	48 3b c1             	cmp    rax,rcx
   140373571:	72 9d                	jb     0x140373510
   140373573:	eb 36                	jmp    0x1403735ab
   140373575:	48 8b 8b f8 00 00 00 	mov    rcx,QWORD PTR [rbx+0xf8]
   14037357c:	4a 8b 0c f9          	mov    rcx,QWORD PTR [rcx+r15*8]
   140373580:	e8 6b ca 92 00       	call   0x140c9fff0
   140373585:	48 8b 93 f8 00 00 00 	mov    rdx,QWORD PTR [rbx+0xf8]
   14037358c:	4a 8b 14 fa          	mov    rdx,QWORD PTR [rdx+r15*8]
   140373590:	48 8b 8b b0 00 00 00 	mov    rcx,QWORD PTR [rbx+0xb0]
   140373597:	e8 04 1d 1f 00       	call   0x1405652a0
   14037359c:	48 8b 83 f8 00 00 00 	mov    rax,QWORD PTR [rbx+0xf8]
   1403735a3:	4a 8b 0c f8          	mov    rcx,QWORD PTR [rax+r15*8]
   1403735a7:	83 49 10 20          	or     DWORD PTR [rcx+0x10],0x20
   1403735ab:	ff 0d c7 4f 1b 02    	dec    DWORD PTR [rip+0x21b4fc7]        # 0x142528578
   1403735b1:	41 ff c4             	inc    r12d
   1403735b4:	49 ff c7             	inc    r15
   1403735b7:	49 83 c5 08          	add    r13,0x8
   1403735bb:	49 83 c6 08          	add    r14,0x8
   1403735bf:	4c 89 75 67          	mov    QWORD PTR [rbp+0x67],r14
   1403735c3:	48 8b 83 00 01 00 00 	mov    rax,QWORD PTR [rbx+0x100]
   1403735ca:	48 2b 83 f8 00 00 00 	sub    rax,QWORD PTR [rbx+0xf8]
   1403735d1:	48 c1 f8 03          	sar    rax,0x3
   1403735d5:	44 3b e0             	cmp    r12d,eax
   1403735d8:	0f 8c 62 fd ff ff    	jl     0x140373340
   1403735de:	c6 83 7c 03 00 00 01 	mov    BYTE PTR [rbx+0x37c],0x1
   1403735e5:	48 8b 9c 24 f0 00 00 	mov    rbx,QWORD PTR [rsp+0xf0]
   1403735ec:	00 
   1403735ed:	48 81 c4 a0 00 00 00 	add    rsp,0xa0
   1403735f4:	41 5f                	pop    r15
   1403735f6:	41 5e                	pop    r14
   1403735f8:	41 5d                	pop    r13
   1403735fa:	41 5c                	pop    r12
   1403735fc:	5f                   	pop    rdi
   1403735fd:	5e                   	pop    rsi
   1403735fe:	5d                   	pop    rbp
   1403735ff:	c3                   	ret
   140373600:	10 26                	adc    BYTE PTR [rsi],ah
   140373602:	37                   	(bad)
   140373603:	00 10                	add    BYTE PTR [rax],dl
   140373605:	26 37                	es (bad)
   140373607:	00 10                	add    BYTE PTR [rax],dl
   140373609:	26 37                	es (bad)
   14037360b:	00 10                	add    BYTE PTR [rax],dl
   14037360d:	26 37                	es (bad)
   14037360f:	00 10                	add    BYTE PTR [rax],dl
   140373611:	26 37                	es (bad)
   140373613:	00 10                	add    BYTE PTR [rax],dl
   140373615:	26 37                	es (bad)
   140373617:	00 10                	add    BYTE PTR [rax],dl
   140373619:	26 37                	es (bad)
   14037361b:	00 10                	add    BYTE PTR [rax],dl
   14037361d:	26 37                	es (bad)
   14037361f:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   140373622:	37                   	(bad)
   140373623:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   140373626:	37                   	(bad)
   140373627:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   14037362a:	37                   	(bad)
   14037362b:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   14037362e:	37                   	(bad)
   14037362f:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   140373632:	37                   	(bad)
   140373633:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   140373636:	37                   	(bad)
   140373637:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   14037363a:	37                   	(bad)
   14037363b:	00 4a 26             	add    BYTE PTR [rdx+0x26],cl
   14037363e:	37                   	(bad)
   14037363f:	00 d6                	add    dh,dl
   140373641:	2a 37                	sub    dh,BYTE PTR [rdi]
   140373643:	00 d6                	add    dh,dl
   140373645:	2a 37                	sub    dh,BYTE PTR [rdi]
   140373647:	00 d6                	add    dh,dl
   140373649:	2a 37                	sub    dh,BYTE PTR [rdi]
   14037364b:	00 d6                	add    dh,dl
   14037364d:	2a 37                	sub    dh,BYTE PTR [rdi]
   14037364f:	00 d6                	add    dh,dl
   140373651:	2a 37                	sub    dh,BYTE PTR [rdi]
   140373653:	00 d6                	add    dh,dl
   140373655:	2a 37                	sub    dh,BYTE PTR [rdi]
   140373657:	00 d6                	add    dh,dl
   140373659:	2a 37                	sub    dh,BYTE PTR [rdi]
   14037365b:	00 d6                	add    dh,dl
   14037365d:	2a 37                	sub    dh,BYTE PTR [rdi]
   14037365f:	00 11                	add    BYTE PTR [rcx],dl
   140373661:	2b 37                	sub    esi,DWORD PTR [rdi]
   140373663:	00 11                	add    BYTE PTR [rcx],dl
   140373665:	2b 37                	sub    esi,DWORD PTR [rdi]
   140373667:	00 11                	add    BYTE PTR [rcx],dl
   140373669:	2b 37                	sub    esi,DWORD PTR [rdi]
   14037366b:	00 11                	add    BYTE PTR [rcx],dl
   14037366d:	2b 37                	sub    esi,DWORD PTR [rdi]
   14037366f:	00 11                	add    BYTE PTR [rcx],dl
   140373671:	2b 37                	sub    esi,DWORD PTR [rdi]
   140373673:	00 11                	add    BYTE PTR [rcx],dl
   140373675:	2b 37                	sub    esi,DWORD PTR [rdi]
   140373677:	00 11                	add    BYTE PTR [rcx],dl
   140373679:	2b 37                	sub    esi,DWORD PTR [rdi]
   14037367b:	00 11                	add    BYTE PTR [rcx],dl
   14037367d:	2b 37                	sub    esi,DWORD PTR [rdi]
	...
