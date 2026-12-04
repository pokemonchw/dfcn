
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140c778a0 <.text+0xc768a0>:
   140c778a0:	48 89 5c 24 08       	mov    QWORD PTR [rsp+0x8],rbx
   140c778a5:	48 89 74 24 10       	mov    QWORD PTR [rsp+0x10],rsi
   140c778aa:	48 89 7c 24 18       	mov    QWORD PTR [rsp+0x18],rdi
   140c778af:	41 56                	push   r14
   140c778b1:	48 83 ec 20          	sub    rsp,0x20
   140c778b5:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140c778b8:	4c 8b f1             	mov    r14,rcx
   140c778bb:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140c778be:	49 8b 16             	mov    rdx,QWORD PTR [r14]
   140c778c1:	49 8b ce             	mov    rcx,r14
   140c778c4:	8b f0                	mov    esi,eax
   140c778c6:	ff 52 10             	call   QWORD PTR [rdx+0x10]
   140c778c9:	49 8b 16             	mov    rdx,QWORD PTR [r14]
   140c778cc:	49 8b ce             	mov    rcx,r14
   140c778cf:	0f b7 f8             	movzx  edi,ax
   140c778d2:	ff 52 08             	call   QWORD PTR [rdx+0x8]
   140c778d5:	49 8b 16             	mov    rdx,QWORD PTR [r14]
   140c778d8:	49 8b ce             	mov    rcx,r14
   140c778db:	0f b7 d8             	movzx  ebx,ax
   140c778de:	ff 12                	call   QWORD PTR [rdx]
   140c778e0:	44 8b ce             	mov    r9d,esi
   140c778e3:	44 0f b7 c7          	movzx  r8d,di
   140c778e7:	0f b7 c8             	movzx  ecx,ax
   140c778ea:	0f b7 d3             	movzx  edx,bx
   140c778ed:	48 8b 5c 24 30       	mov    rbx,QWORD PTR [rsp+0x30]
   140c778f2:	48 8b 74 24 38       	mov    rsi,QWORD PTR [rsp+0x38]
   140c778f7:	48 8b 7c 24 40       	mov    rdi,QWORD PTR [rsp+0x40]
   140c778fc:	48 83 c4 20          	add    rsp,0x20
   140c77900:	41 5e                	pop    r14
   140c77902:	e9 39 6a 00 00       	jmp    0x140c7e340
