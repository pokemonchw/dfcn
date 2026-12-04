
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140c7e340 <.text+0xc7d340>:
   140c7e340:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
   140c7e345:	57                   	push   rdi
   140c7e346:	48 83 ec 20          	sub    rsp,0x20
   140c7e34a:	48 0f bf c1          	movsx  rax,cx
   140c7e34e:	4d 0f bf d0          	movsx  r10,r8w
   140c7e352:	83 f8 5c             	cmp    eax,0x5c
   140c7e355:	0f 87 eb 04 00 00    	ja     0x140c7e846
   140c7e35b:	4c 8d 05 9e 1c 38 ff 	lea    r8,[rip+0xffffffffff381c9e]        # 0x140000000
   140c7e362:	bf 01 00 00 00       	mov    edi,0x1
   140c7e367:	41 0f b6 84 00 bc e8 	movzx  eax,BYTE PTR [r8+rax*1+0xc7e8bc]
   140c7e36e:	c7 00 
   140c7e370:	41 8b 8c 80 54 e8 c7 	mov    ecx,DWORD PTR [r8+rax*4+0xc7e854]
   140c7e377:	00 
   140c7e378:	49 03 c8             	add    rcx,r8
   140c7e37b:	ff e1                	jmp    rcx
   140c7e37d:	bb 03 00 00 00       	mov    ebx,0x3
   140c7e382:	e9 91 04 00 00       	jmp    0x140c7e818
   140c7e387:	bb 06 00 00 00       	mov    ebx,0x6
   140c7e38c:	e9 87 04 00 00       	jmp    0x140c7e818
   140c7e391:	bb 05 00 00 00       	mov    ebx,0x5
   140c7e396:	e9 7d 04 00 00       	jmp    0x140c7e818
   140c7e39b:	bb 14 00 00 00       	mov    ebx,0x14
   140c7e3a0:	e9 73 04 00 00       	jmp    0x140c7e818
   140c7e3a5:	bb 0a 00 00 00       	mov    ebx,0xa
   140c7e3aa:	e9 69 04 00 00       	jmp    0x140c7e818
   140c7e3af:	bb 19 00 00 00       	mov    ebx,0x19
   140c7e3b4:	e9 5f 04 00 00       	jmp    0x140c7e818
   140c7e3b9:	66 85 d2             	test   dx,dx
   140c7e3bc:	78 e7                	js     0x140c7e3a5
   140c7e3be:	48 8b 05 bb 0e 89 01 	mov    rax,QWORD PTR [rip+0x1890ebb]        # 0x14250f280
   140c7e3c5:	48 0f bf ca          	movsx  rcx,dx
   140c7e3c9:	48 8b 15 a8 0e 89 01 	mov    rdx,QWORD PTR [rip+0x1890ea8]        # 0x14250f278
   140c7e3d0:	48 2b c2             	sub    rax,rdx
   140c7e3d3:	48 c1 f8 03          	sar    rax,0x3
   140c7e3d7:	48 3b c8             	cmp    rcx,rax
   140c7e3da:	73 c9                	jae    0x140c7e3a5
   140c7e3dc:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e3e0:	8b 98 c0 00 00 00    	mov    ebx,DWORD PTR [rax+0xc0]
   140c7e3e6:	e9 2d 04 00 00       	jmp    0x140c7e818
   140c7e3eb:	66 85 d2             	test   dx,dx
   140c7e3ee:	78 b5                	js     0x140c7e3a5
   140c7e3f0:	48 8b 05 01 0c 89 01 	mov    rax,QWORD PTR [rip+0x1890c01]        # 0x14250eff8
   140c7e3f7:	48 0f bf ca          	movsx  rcx,dx
   140c7e3fb:	48 8b 15 ee 0b 89 01 	mov    rdx,QWORD PTR [rip+0x1890bee]        # 0x14250eff0
   140c7e402:	48 2b c2             	sub    rax,rdx
   140c7e405:	48 c1 f8 03          	sar    rax,0x3
   140c7e409:	48 3b c8             	cmp    rcx,rax
   140c7e40c:	73 97                	jae    0x140c7e3a5
   140c7e40e:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e412:	8b 98 b8 00 00 00    	mov    ebx,DWORD PTR [rax+0xb8]
   140c7e418:	e9 fb 03 00 00       	jmp    0x140c7e818
   140c7e41d:	66 85 d2             	test   dx,dx
   140c7e420:	78 83                	js     0x140c7e3a5
   140c7e422:	48 8b 05 87 0b 89 01 	mov    rax,QWORD PTR [rip+0x1890b87]        # 0x14250efb0
   140c7e429:	48 0f bf ca          	movsx  rcx,dx
   140c7e42d:	48 8b 15 74 0b 89 01 	mov    rdx,QWORD PTR [rip+0x1890b74]        # 0x14250efa8
   140c7e434:	48 2b c2             	sub    rax,rdx
   140c7e437:	48 c1 f8 03          	sar    rax,0x3
   140c7e43b:	48 3b c8             	cmp    rcx,rax
   140c7e43e:	0f 83 61 ff ff ff    	jae    0x140c7e3a5
   140c7e444:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e448:	8b 98 cc 00 00 00    	mov    ebx,DWORD PTR [rax+0xcc]
   140c7e44e:	e9 c5 03 00 00       	jmp    0x140c7e818
   140c7e453:	66 85 d2             	test   dx,dx
   140c7e456:	0f 88 49 ff ff ff    	js     0x140c7e3a5
   140c7e45c:	48 8b 05 35 0e 89 01 	mov    rax,QWORD PTR [rip+0x1890e35]        # 0x14250f298
   140c7e463:	48 0f bf ca          	movsx  rcx,dx
   140c7e467:	48 8b 15 22 0e 89 01 	mov    rdx,QWORD PTR [rip+0x1890e22]        # 0x14250f290
   140c7e46e:	48 2b c2             	sub    rax,rdx
   140c7e471:	48 c1 f8 03          	sar    rax,0x3
   140c7e475:	48 3b c8             	cmp    rcx,rax
   140c7e478:	0f 83 27 ff ff ff    	jae    0x140c7e3a5
   140c7e47e:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e482:	8b 98 08 01 00 00    	mov    ebx,DWORD PTR [rax+0x108]
   140c7e488:	e9 8b 03 00 00       	jmp    0x140c7e818
   140c7e48d:	66 85 d2             	test   dx,dx
   140c7e490:	0f 88 80 03 00 00    	js     0x140c7e816
   140c7e496:	48 8b 05 13 0e 89 01 	mov    rax,QWORD PTR [rip+0x1890e13]        # 0x14250f2b0
   140c7e49d:	48 0f bf ca          	movsx  rcx,dx
   140c7e4a1:	48 8b 15 00 0e 89 01 	mov    rdx,QWORD PTR [rip+0x1890e00]        # 0x14250f2a8
   140c7e4a8:	48 2b c2             	sub    rax,rdx
   140c7e4ab:	48 c1 f8 03          	sar    rax,0x3
   140c7e4af:	48 3b c8             	cmp    rcx,rax
   140c7e4b2:	0f 83 5e 03 00 00    	jae    0x140c7e816
   140c7e4b8:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e4bc:	8b 98 fc 00 00 00    	mov    ebx,DWORD PTR [rax+0xfc]
   140c7e4c2:	e9 51 03 00 00       	jmp    0x140c7e818
   140c7e4c7:	bb 1e 00 00 00       	mov    ebx,0x1e
   140c7e4cc:	e9 47 03 00 00       	jmp    0x140c7e818
   140c7e4d1:	66 85 d2             	test   dx,dx
   140c7e4d4:	0f 88 cb fe ff ff    	js     0x140c7e3a5
   140c7e4da:	48 8b 05 e7 0a 89 01 	mov    rax,QWORD PTR [rip+0x1890ae7]        # 0x14250efc8
   140c7e4e1:	48 0f bf ca          	movsx  rcx,dx
   140c7e4e5:	48 8b 15 d4 0a 89 01 	mov    rdx,QWORD PTR [rip+0x1890ad4]        # 0x14250efc0
   140c7e4ec:	48 2b c2             	sub    rax,rdx
   140c7e4ef:	48 c1 f8 03          	sar    rax,0x3
   140c7e4f3:	48 3b c8             	cmp    rcx,rax
   140c7e4f6:	0f 83 a9 fe ff ff    	jae    0x140c7e3a5
   140c7e4fc:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e500:	8b 98 cc 00 00 00    	mov    ebx,DWORD PTR [rax+0xcc]
   140c7e506:	e9 0d 03 00 00       	jmp    0x140c7e818
   140c7e50b:	66 85 d2             	test   dx,dx
   140c7e50e:	0f 88 7d fe ff ff    	js     0x140c7e391
   140c7e514:	48 8b 05 dd 0d 89 01 	mov    rax,QWORD PTR [rip+0x1890ddd]        # 0x14250f2f8
   140c7e51b:	48 0f bf ca          	movsx  rcx,dx
   140c7e51f:	48 8b 15 ca 0d 89 01 	mov    rdx,QWORD PTR [rip+0x1890dca]        # 0x14250f2f0
   140c7e526:	48 2b c2             	sub    rax,rdx
   140c7e529:	48 c1 f8 03          	sar    rax,0x3
   140c7e52d:	48 3b c8             	cmp    rcx,rax
   140c7e530:	0f 83 5b fe ff ff    	jae    0x140c7e391
   140c7e536:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e53a:	8b 98 c8 00 00 00    	mov    ebx,DWORD PTR [rax+0xc8]
   140c7e540:	e9 d3 02 00 00       	jmp    0x140c7e818
   140c7e545:	66 85 d2             	test   dx,dx
   140c7e548:	0f 88 57 fe ff ff    	js     0x140c7e3a5
   140c7e54e:	48 8b 05 bb 0d 89 01 	mov    rax,QWORD PTR [rip+0x1890dbb]        # 0x14250f310
   140c7e555:	48 0f bf ca          	movsx  rcx,dx
   140c7e559:	48 8b 15 a8 0d 89 01 	mov    rdx,QWORD PTR [rip+0x1890da8]        # 0x14250f308
   140c7e560:	48 2b c2             	sub    rax,rdx
   140c7e563:	48 c1 f8 03          	sar    rax,0x3
   140c7e567:	48 3b c8             	cmp    rcx,rax
   140c7e56a:	0f 83 35 fe ff ff    	jae    0x140c7e3a5
   140c7e570:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e574:	8b 98 c8 00 00 00    	mov    ebx,DWORD PTR [rax+0xc8]
   140c7e57a:	e9 99 02 00 00       	jmp    0x140c7e818
   140c7e57f:	66 85 d2             	test   dx,dx
   140c7e582:	0f 88 1d fe ff ff    	js     0x140c7e3a5
   140c7e588:	48 8b 05 99 0d 89 01 	mov    rax,QWORD PTR [rip+0x1890d99]        # 0x14250f328
   140c7e58f:	48 0f bf ca          	movsx  rcx,dx
   140c7e593:	48 8b 15 86 0d 89 01 	mov    rdx,QWORD PTR [rip+0x1890d86]        # 0x14250f320
   140c7e59a:	48 2b c2             	sub    rax,rdx
   140c7e59d:	48 c1 f8 03          	sar    rax,0x3
   140c7e5a1:	48 3b c8             	cmp    rcx,rax
   140c7e5a4:	0f 83 fb fd ff ff    	jae    0x140c7e3a5
   140c7e5aa:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e5ae:	8b 98 c8 00 00 00    	mov    ebx,DWORD PTR [rax+0xc8]
   140c7e5b4:	e9 5f 02 00 00       	jmp    0x140c7e818
   140c7e5b9:	66 85 d2             	test   dx,dx
   140c7e5bc:	0f 88 cf fd ff ff    	js     0x140c7e391
   140c7e5c2:	48 8b 05 17 0d 89 01 	mov    rax,QWORD PTR [rip+0x1890d17]        # 0x14250f2e0
   140c7e5c9:	48 0f bf ca          	movsx  rcx,dx
   140c7e5cd:	48 8b 15 04 0d 89 01 	mov    rdx,QWORD PTR [rip+0x1890d04]        # 0x14250f2d8
   140c7e5d4:	48 2b c2             	sub    rax,rdx
   140c7e5d7:	48 c1 f8 03          	sar    rax,0x3
   140c7e5db:	48 3b c8             	cmp    rcx,rax
   140c7e5de:	0f 83 ad fd ff ff    	jae    0x140c7e391
   140c7e5e4:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e5e8:	8b 98 c8 00 00 00    	mov    ebx,DWORD PTR [rax+0xc8]
   140c7e5ee:	e9 25 02 00 00       	jmp    0x140c7e818
   140c7e5f3:	bb 07 00 00 00       	mov    ebx,0x7
   140c7e5f8:	e9 1b 02 00 00       	jmp    0x140c7e818
   140c7e5fd:	66 85 d2             	test   dx,dx
   140c7e600:	0f 88 9f fd ff ff    	js     0x140c7e3a5
   140c7e606:	48 8b 05 33 0d 89 01 	mov    rax,QWORD PTR [rip+0x1890d33]        # 0x14250f340
   140c7e60d:	48 0f bf ca          	movsx  rcx,dx
   140c7e611:	48 8b 15 20 0d 89 01 	mov    rdx,QWORD PTR [rip+0x1890d20]        # 0x14250f338
   140c7e618:	48 2b c2             	sub    rax,rdx
   140c7e61b:	48 c1 f8 03          	sar    rax,0x3
   140c7e61f:	48 3b c8             	cmp    rcx,rax
   140c7e622:	0f 83 7d fd ff ff    	jae    0x140c7e3a5
   140c7e628:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7e62c:	8b 98 08 01 00 00    	mov    ebx,DWORD PTR [rax+0x108]
   140c7e632:	e9 e1 01 00 00       	jmp    0x140c7e818
   140c7e637:	bb 02 00 00 00       	mov    ebx,0x2
   140c7e63c:	e9 d7 01 00 00       	jmp    0x140c7e818
   140c7e641:	8b df                	mov    ebx,edi
   140c7e643:	8b c3                	mov    eax,ebx
   140c7e645:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e64a:	48 83 c4 20          	add    rsp,0x20
   140c7e64e:	5f                   	pop    rdi
   140c7e64f:	c3                   	ret
   140c7e650:	41 0f b7 c9          	movzx  ecx,r9w
   140c7e654:	45 33 c9             	xor    r9d,r9d
   140c7e657:	66 85 c9             	test   cx,cx
   140c7e65a:	66 41 0f 48 c9       	cmovs  cx,r9w
   140c7e65f:	66 45 85 d2          	test   r10w,r10w
   140c7e663:	78 4c                	js     0x140c7e6b1
   140c7e665:	48 8b 05 84 08 89 01 	mov    rax,QWORD PTR [rip+0x1890884]        # 0x14250eef0
   140c7e66c:	4c 8b 05 75 08 89 01 	mov    r8,QWORD PTR [rip+0x1890875]        # 0x14250eee8
   140c7e673:	49 2b c0             	sub    rax,r8
   140c7e676:	48 c1 f8 03          	sar    rax,0x3
   140c7e67a:	4c 3b d0             	cmp    r10,rax
   140c7e67d:	73 32                	jae    0x140c7e6b1
   140c7e67f:	66 85 c9             	test   cx,cx
   140c7e682:	78 2d                	js     0x140c7e6b1
   140c7e684:	4b 8b 04 d0          	mov    rax,QWORD PTR [r8+r10*8]
   140c7e688:	4c 0f bf c1          	movsx  r8,cx
   140c7e68c:	48 8b 90 78 01 00 00 	mov    rdx,QWORD PTR [rax+0x178]
   140c7e693:	48 8b 80 80 01 00 00 	mov    rax,QWORD PTR [rax+0x180]
   140c7e69a:	48 2b c2             	sub    rax,rdx
   140c7e69d:	48 c1 f8 03          	sar    rax,0x3
   140c7e6a1:	4c 3b c0             	cmp    r8,rax
   140c7e6a4:	73 0b                	jae    0x140c7e6b1
   140c7e6a6:	4a 8b 04 c2          	mov    rax,QWORD PTR [rdx+r8*8]
   140c7e6aa:	44 8b 88 ac 04 00 00 	mov    r9d,DWORD PTR [rax+0x4ac]
   140c7e6b1:	41 d1 f9             	sar    r9d,1
   140c7e6b4:	8b df                	mov    ebx,edi
   140c7e6b6:	44 3b cf             	cmp    r9d,edi
   140c7e6b9:	41 0f 4d d9          	cmovge ebx,r9d
   140c7e6bd:	8b c3                	mov    eax,ebx
   140c7e6bf:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e6c4:	48 83 c4 20          	add    rsp,0x20
   140c7e6c8:	5f                   	pop    rdi
   140c7e6c9:	c3                   	ret
   140c7e6ca:	41 0f b7 c9          	movzx  ecx,r9w
   140c7e6ce:	45 33 c9             	xor    r9d,r9d
   140c7e6d1:	66 85 c9             	test   cx,cx
   140c7e6d4:	66 41 0f 48 c9       	cmovs  cx,r9w
   140c7e6d9:	66 45 85 d2          	test   r10w,r10w
   140c7e6dd:	78 58                	js     0x140c7e737
   140c7e6df:	48 8b 05 0a 08 89 01 	mov    rax,QWORD PTR [rip+0x189080a]        # 0x14250eef0
   140c7e6e6:	4c 8b 05 fb 07 89 01 	mov    r8,QWORD PTR [rip+0x18907fb]        # 0x14250eee8
   140c7e6ed:	49 2b c0             	sub    rax,r8
   140c7e6f0:	48 c1 f8 03          	sar    rax,0x3
   140c7e6f4:	4c 3b d0             	cmp    r10,rax
   140c7e6f7:	73 3e                	jae    0x140c7e737
   140c7e6f9:	66 85 c9             	test   cx,cx
   140c7e6fc:	78 39                	js     0x140c7e737
   140c7e6fe:	4b 8b 04 d0          	mov    rax,QWORD PTR [r8+r10*8]
   140c7e702:	4c 0f bf c1          	movsx  r8,cx
   140c7e706:	48 8b 90 78 01 00 00 	mov    rdx,QWORD PTR [rax+0x178]
   140c7e70d:	48 8b 80 80 01 00 00 	mov    rax,QWORD PTR [rax+0x180]
   140c7e714:	48 2b c2             	sub    rax,rdx
   140c7e717:	48 c1 f8 03          	sar    rax,0x3
   140c7e71b:	4c 3b c0             	cmp    r8,rax
   140c7e71e:	73 17                	jae    0x140c7e737
   140c7e720:	4a 8b 04 c2          	mov    rax,QWORD PTR [rdx+r8*8]
   140c7e724:	8b 98 ac 04 00 00    	mov    ebx,DWORD PTR [rax+0x4ac]
   140c7e72a:	8b c3                	mov    eax,ebx
   140c7e72c:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e731:	48 83 c4 20          	add    rsp,0x20
   140c7e735:	5f                   	pop    rdi
   140c7e736:	c3                   	ret
   140c7e737:	41 8b d9             	mov    ebx,r9d
   140c7e73a:	8b c3                	mov    eax,ebx
   140c7e73c:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e741:	48 83 c4 20          	add    rsp,0x20
   140c7e745:	5f                   	pop    rdi
   140c7e746:	c3                   	ret
   140c7e747:	48 8b 0d a2 07 89 01 	mov    rcx,QWORD PTR [rip+0x18907a2]        # 0x14250eef0
   140c7e74e:	bb 02 00 00 00       	mov    ebx,0x2
   140c7e753:	4c 8b 1d 8e 07 89 01 	mov    r11,QWORD PTR [rip+0x189078e]        # 0x14250eee8
   140c7e75a:	4d 8b c2             	mov    r8,r10
   140c7e75d:	48 89 74 24 30       	mov    QWORD PTR [rsp+0x30],rsi
   140c7e762:	41 0f b7 f2          	movzx  esi,r10w
   140c7e766:	49 0f bf d1          	movsx  rdx,r9w
   140c7e76a:	66 45 85 d2          	test   r10w,r10w
   140c7e76e:	78 56                	js     0x140c7e7c6
   140c7e770:	48 8b c1             	mov    rax,rcx
   140c7e773:	49 2b c3             	sub    rax,r11
   140c7e776:	48 c1 f8 03          	sar    rax,0x3
   140c7e77a:	4c 3b d0             	cmp    r10,rax
   140c7e77d:	73 47                	jae    0x140c7e7c6
   140c7e77f:	66 85 d2             	test   dx,dx
   140c7e782:	78 39                	js     0x140c7e7bd
   140c7e784:	4b 8b 04 d3          	mov    rax,QWORD PTR [r11+r10*8]
   140c7e788:	48 8b 88 78 01 00 00 	mov    rcx,QWORD PTR [rax+0x178]
   140c7e78f:	48 8b 80 80 01 00 00 	mov    rax,QWORD PTR [rax+0x180]
   140c7e796:	48 2b c1             	sub    rax,rcx
   140c7e799:	48 c1 f8 03          	sar    rax,0x3
   140c7e79d:	48 3b d0             	cmp    rdx,rax
   140c7e7a0:	73 1b                	jae    0x140c7e7bd
   140c7e7a2:	48 8b 04 d1          	mov    rax,QWORD PTR [rcx+rdx*8]
   140c7e7a6:	44 8b 90 dc 04 00 00 	mov    r10d,DWORD PTR [rax+0x4dc]
   140c7e7ad:	4b 8b 04 c3          	mov    rax,QWORD PTR [r11+r8*8]
   140c7e7b1:	4c 8b c2             	mov    r8,rdx
   140c7e7b4:	48 8b 88 78 01 00 00 	mov    rcx,QWORD PTR [rax+0x178]
   140c7e7bb:	eb 47                	jmp    0x140c7e804
   140c7e7bd:	45 33 c9             	xor    r9d,r9d
   140c7e7c0:	45 0f b7 d1          	movzx  r10d,r9w
   140c7e7c4:	eb 18                	jmp    0x140c7e7de
   140c7e7c6:	45 33 c9             	xor    r9d,r9d
   140c7e7c9:	45 0f b7 d1          	movzx  r10d,r9w
   140c7e7cd:	66 85 f6             	test   si,si
   140c7e7d0:	78 3d                	js     0x140c7e80f
   140c7e7d2:	49 2b cb             	sub    rcx,r11
   140c7e7d5:	48 c1 f9 03          	sar    rcx,0x3
   140c7e7d9:	4c 3b c1             	cmp    r8,rcx
   140c7e7dc:	73 31                	jae    0x140c7e80f
   140c7e7de:	66 85 d2             	test   dx,dx
   140c7e7e1:	78 2c                	js     0x140c7e80f
   140c7e7e3:	4b 8b 04 c3          	mov    rax,QWORD PTR [r11+r8*8]
   140c7e7e7:	4c 8b c2             	mov    r8,rdx
   140c7e7ea:	48 8b 88 78 01 00 00 	mov    rcx,QWORD PTR [rax+0x178]
   140c7e7f1:	48 8b 80 80 01 00 00 	mov    rax,QWORD PTR [rax+0x180]
   140c7e7f8:	48 2b c1             	sub    rax,rcx
   140c7e7fb:	48 c1 f8 03          	sar    rax,0x3
   140c7e7ff:	48 3b d0             	cmp    rdx,rax
   140c7e802:	73 0b                	jae    0x140c7e80f
   140c7e804:	4a 8b 04 c1          	mov    rax,QWORD PTR [rcx+r8*8]
   140c7e808:	44 8b 88 e0 04 00 00 	mov    r9d,DWORD PTR [rax+0x4e0]
   140c7e80f:	48 8b 74 24 30       	mov    rsi,QWORD PTR [rsp+0x30]
   140c7e814:	eb 02                	jmp    0x140c7e818
   140c7e816:	8b df                	mov    ebx,edi
   140c7e818:	45 8b c1             	mov    r8d,r9d
   140c7e81b:	48 8d 0d 4e 51 77 01 	lea    rcx,[rip+0x177514e]        # 0x1423f3970
   140c7e822:	41 0f b7 d2          	movzx  edx,r10w
   140c7e826:	e8 b5 87 84 00       	call   0x1414c6fe0
   140c7e82b:	48 85 c0             	test   rax,rax
   140c7e82e:	74 06                	je     0x140c7e836
   140c7e830:	8b b8 88 02 00 00    	mov    edi,DWORD PTR [rax+0x288]
   140c7e836:	0f af df             	imul   ebx,edi
   140c7e839:	8b c3                	mov    eax,ebx
   140c7e83b:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e840:	48 83 c4 20          	add    rsp,0x20
   140c7e844:	5f                   	pop    rdi
   140c7e845:	c3                   	ret
   140c7e846:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   140c7e84b:	33 c0                	xor    eax,eax
   140c7e84d:	48 83 c4 20          	add    rsp,0x20
   140c7e851:	5f                   	pop    rdi
   140c7e852:	c3                   	ret
   140c7e853:	90                   	nop
   140c7e854:	91                   	xchg   ecx,eax
   140c7e855:	e3 c7                	jrcxz  0x140c7e81e
   140c7e857:	00 9b e3 c7 00 87    	add    BYTE PTR [rbx-0x78ff381d],bl
   140c7e85d:	e3 c7                	jrcxz  0x140c7e826
   140c7e85f:	00 7d e3             	add    BYTE PTR [rbp-0x1d],bh
   140c7e862:	c7 00 a5 e3 c7 00    	mov    DWORD PTR [rax],0xc7e3a5
   140c7e868:	b9 e3 c7 00 af       	mov    ecx,0xaf00c7e3
   140c7e86d:	e3 c7                	jrcxz  0x140c7e836
   140c7e86f:	00 1d e4 c7 00 53    	add    BYTE PTR [rip+0x5300c7e4],bl        # 0x193c8b059
   140c7e875:	e4 c7                	in     al,0xc7
   140c7e877:	00 0b                	add    BYTE PTR [rbx],cl
   140c7e879:	e5 c7                	in     eax,0xc7
   140c7e87b:	00 45 e5             	add    BYTE PTR [rbp-0x1b],al
   140c7e87e:	c7 00 7f e5 c7 00    	mov    DWORD PTR [rax],0xc7e57f
   140c7e884:	b9 e5 c7 00 8d       	mov    ecx,0x8d00c7e5
   140c7e889:	e4 c7                	in     al,0xc7
   140c7e88b:	00 37                	add    BYTE PTR [rdi],dh
   140c7e88d:	e6 c7                	out    0xc7,al
   140c7e88f:	00 47 e7             	add    BYTE PTR [rdi-0x19],al
   140c7e892:	c7 00 50 e6 c7 00    	mov    DWORD PTR [rax],0xc7e650
   140c7e898:	ca e6 c7             	retf   0xc7e6
   140c7e89b:	00 16                	add    BYTE PTR [rsi],dl
   140c7e89d:	e8 c7 00 f3 e5       	call   0x126bae969
   140c7e8a2:	c7 00 fd e5 c7 00    	mov    DWORD PTR [rax],0xc7e5fd
   140c7e8a8:	c7                   	(bad)
   140c7e8a9:	e4 c7                	in     al,0xc7
   140c7e8ab:	00 d1                	add    cl,dl
   140c7e8ad:	e4 c7                	in     al,0xc7
   140c7e8af:	00 41 e6             	add    BYTE PTR [rcx-0x1a],al
   140c7e8b2:	c7 00 eb e3 c7 00    	mov    DWORD PTR [rax],0xc7e3eb
   140c7e8b8:	46 e8 c7 00 00 01    	rex.RX call 0x141c7e985
   140c7e8be:	00 02                	add    BYTE PTR [rdx],al
   140c7e8c0:	03 03                	add    eax,DWORD PTR [rbx]
   140c7e8c2:	04 04                	add    al,0x4
   140c7e8c4:	04 04                	add    al,0x4
   140c7e8c6:	04 04                	add    al,0x4
   140c7e8c8:	04 05                	add    al,0x5
   140c7e8ca:	04 06                	add    al,0x6
   140c7e8cc:	04 04                	add    al,0x4
   140c7e8ce:	04 04                	add    al,0x4
   140c7e8d0:	04 04                	add    al,0x4
   140c7e8d2:	06                   	(bad)
   140c7e8d3:	19 07                	sbb    DWORD PTR [rdi],eax
   140c7e8d5:	08 09                	or     BYTE PTR [rcx],cl
   140c7e8d7:	0a 0b                	or     cl,BYTE PTR [rbx]
   140c7e8d9:	0c 04                	or     al,0x4
   140c7e8db:	04 04                	add    al,0x4
   140c7e8dd:	04 04                	add    al,0x4
   140c7e8df:	04 04                	add    al,0x4
   140c7e8e1:	04 04                	add    al,0x4
   140c7e8e3:	0d 04 04 04 04       	or     eax,0x4040404
   140c7e8e8:	04 04                	add    al,0x4
   140c7e8ea:	19 19                	sbb    DWORD PTR [rcx],ebx
   140c7e8ec:	0e                   	(bad)
   140c7e8ed:	0f                   	(bad)
   140c7e8ee:	0f 10 11             	movups xmm2,XMMWORD PTR [rcx]
   140c7e8f1:	12 0e                	adc    cl,BYTE PTR [rsi]
   140c7e8f3:	00 0e                	add    BYTE PTR [rsi],cl
   140c7e8f5:	02 13                	add    dl,BYTE PTR [rbx]
   140c7e8f7:	04 14                	add    al,0x14
   140c7e8f9:	04 04                	add    al,0x4
   140c7e8fb:	15 15 01 04 15       	adc    eax,0x15040115
   140c7e900:	16                   	(bad)
   140c7e901:	12 12                	adc    dl,BYTE PTR [rdx]
   140c7e903:	04 17                	add    al,0x17
   140c7e905:	12 12                	adc    dl,BYTE PTR [rdx]
   140c7e907:	12 19                	adc    bl,BYTE PTR [rcx]
   140c7e909:	04 04                	add    al,0x4
   140c7e90b:	04 04                	add    al,0x4
   140c7e90d:	04 04                	add    al,0x4
   140c7e90f:	04 01                	add    al,0x1
   140c7e911:	12 18                	adc    bl,BYTE PTR [rax]
   140c7e913:	04 0f                	add    al,0xf
   140c7e915:	04 00                	add    al,0x0
   140c7e917:	12                   	.byte 0x12
   140c7e918:	15                   	.byte 0x15
