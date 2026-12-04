
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

00000001400fe470 <.text+0xfd470>:
   1400fe470:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
   1400fe475:	48 89 6c 24 18       	mov    QWORD PTR [rsp+0x18],rbp
   1400fe47a:	48 89 7c 24 20       	mov    QWORD PTR [rsp+0x20],rdi
   1400fe47f:	41 56                	push   r14
   1400fe481:	48 83 ec 20          	sub    rsp,0x20
   1400fe485:	4c 8b 89 d0 00 00 00 	mov    r9,QWORD PTR [rcx+0xd0]
   1400fe48c:	33 db                	xor    ebx,ebx
   1400fe48e:	48 8b 81 d8 00 00 00 	mov    rax,QWORD PTR [rcx+0xd8]
   1400fe495:	4c 8b f2             	mov    r14,rdx
   1400fe498:	49 2b c1             	sub    rax,r9
   1400fe49b:	48 8b f9             	mov    rdi,rcx
   1400fe49e:	48 c1 f8 03          	sar    rax,0x3
   1400fe4a2:	8b eb                	mov    ebp,ebx
   1400fe4a4:	48 85 c0             	test   rax,rax
   1400fe4a7:	74 40                	je     0x1400fe4e9
   1400fe4a9:	48 89 74 24 30       	mov    QWORD PTR [rsp+0x30],rsi
   1400fe4ae:	8b f3                	mov    esi,ebx
   1400fe4b0:	4a 8b 0c 0e          	mov    rcx,QWORD PTR [rsi+r9*1]
   1400fe4b4:	4c 8b c7             	mov    r8,rdi
   1400fe4b7:	49 8b d6             	mov    rdx,r14
   1400fe4ba:	e8 21 94 bb 00       	call   0x140cb78e0
   1400fe4bf:	4c 8b 8f d0 00 00 00 	mov    r9,QWORD PTR [rdi+0xd0]
   1400fe4c6:	48 8d 76 08          	lea    rsi,[rsi+0x8]
   1400fe4ca:	48 8b 97 d8 00 00 00 	mov    rdx,QWORD PTR [rdi+0xd8]
   1400fe4d1:	ff c5                	inc    ebp
   1400fe4d3:	49 2b d1             	sub    rdx,r9
   1400fe4d6:	48 63 cd             	movsxd rcx,ebp
   1400fe4d9:	48 c1 fa 03          	sar    rdx,0x3
   1400fe4dd:	03 d8                	add    ebx,eax
   1400fe4df:	48 3b ca             	cmp    rcx,rdx
   1400fe4e2:	72 cc                	jb     0x1400fe4b0
   1400fe4e4:	48 8b 74 24 30       	mov    rsi,QWORD PTR [rsp+0x30]
   1400fe4e9:	48 8b 6c 24 40       	mov    rbp,QWORD PTR [rsp+0x40]
   1400fe4ee:	8b c3                	mov    eax,ebx
   1400fe4f0:	48 8b 5c 24 38       	mov    rbx,QWORD PTR [rsp+0x38]
   1400fe4f5:	48 8b 7c 24 48       	mov    rdi,QWORD PTR [rsp+0x48]
   1400fe4fa:	48 83 c4 20          	add    rsp,0x20
   1400fe4fe:	41 5e                	pop    r14
   1400fe500:	c3                   	ret
