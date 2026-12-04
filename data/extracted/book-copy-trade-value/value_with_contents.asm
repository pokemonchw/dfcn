
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140c7dd10 <.text+0xc7cd10>:
   140c7dd10:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
   140c7dd15:	48 89 6c 24 18       	mov    QWORD PTR [rsp+0x18],rbp
   140c7dd1a:	57                   	push   rdi
   140c7dd1b:	41 54                	push   r12
   140c7dd1d:	41 55                	push   r13
   140c7dd1f:	41 56                	push   r14
   140c7dd21:	41 57                	push   r15
   140c7dd23:	48 83 ec 30          	sub    rsp,0x30
   140c7dd27:	45 0f b6 e1          	movzx  r12d,r9b
   140c7dd2b:	4d 8b e8             	mov    r13,r8
   140c7dd2e:	4c 8b f2             	mov    r14,rdx
   140c7dd31:	48 8b f9             	mov    rdi,rcx
   140c7dd34:	e8 e7 0b 00 00       	call   0x140c7e920
   140c7dd39:	33 ed                	xor    ebp,ebp
   140c7dd3b:	8b d8                	mov    ebx,eax
   140c7dd3d:	f7 47 10 00 40 00 00 	test   DWORD PTR [rdi+0x10],0x4000
   140c7dd44:	74 06                	je     0x140c7dd4c
   140c7dd46:	45 84 e4             	test   r12b,r12b
   140c7dd49:	0f 45 dd             	cmovne ebx,ebp
   140c7dd4c:	44 0f b6 bc 24 80 00 	movzx  r15d,BYTE PTR [rsp+0x80]
   140c7dd53:	00 00 
   140c7dd55:	45 84 ff             	test   r15b,r15b
   140c7dd58:	74 12                	je     0x140c7dd6c
   140c7dd5a:	48 8b 07             	mov    rax,QWORD PTR [rdi]
   140c7dd5d:	48 8b cf             	mov    rcx,rdi
   140c7dd60:	ff 10                	call   QWORD PTR [rax]
   140c7dd62:	66 83 f8 20          	cmp    ax,0x20
   140c7dd66:	0f 84 b8 00 00 00    	je     0x140c7de24
   140c7dd6c:	48 8b 57 38          	mov    rdx,QWORD PTR [rdi+0x38]
   140c7dd70:	48 8b 47 40          	mov    rax,QWORD PTR [rdi+0x40]
   140c7dd74:	48 2b c2             	sub    rax,rdx
   140c7dd77:	48 c1 f8 03          	sar    rax,0x3
   140c7dd7b:	48 85 c0             	test   rax,rax
   140c7dd7e:	0f 84 a0 00 00 00    	je     0x140c7de24
   140c7dd84:	48 89 74 24 60       	mov    QWORD PTR [rsp+0x60],rsi
   140c7dd89:	48 8b f5             	mov    rsi,rbp
   140c7dd8c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140c7dd90:	48 8b 0c 16          	mov    rcx,QWORD PTR [rsi+rdx*1]
   140c7dd94:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140c7dd97:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140c7dd9a:	83 f8 0a             	cmp    eax,0xa
   140c7dd9d:	75 2c                	jne    0x140c7ddcb
   140c7dd9f:	48 8b 47 38          	mov    rax,QWORD PTR [rdi+0x38]
   140c7dda3:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140c7dda7:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140c7ddaa:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140c7ddad:	48 85 c0             	test   rax,rax
   140c7ddb0:	74 19                	je     0x140c7ddcb
   140c7ddb2:	45 0f b6 cc          	movzx  r9d,r12b
   140c7ddb6:	44 88 7c 24 20       	mov    BYTE PTR [rsp+0x20],r15b
   140c7ddbb:	4d 8b c5             	mov    r8,r13
   140c7ddbe:	49 8b d6             	mov    rdx,r14
   140c7ddc1:	48 8b c8             	mov    rcx,rax
   140c7ddc4:	e8 47 ff ff ff       	call   0x140c7dd10
   140c7ddc9:	03 d8                	add    ebx,eax
   140c7ddcb:	48 8b 47 38          	mov    rax,QWORD PTR [rdi+0x38]
   140c7ddcf:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140c7ddd3:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140c7ddd6:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140c7ddd9:	83 f8 09             	cmp    eax,0x9
   140c7dddc:	75 20                	jne    0x140c7ddfe
   140c7ddde:	48 8b 47 38          	mov    rax,QWORD PTR [rdi+0x38]
   140c7dde2:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140c7dde6:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140c7dde9:	ff 50 20             	call   QWORD PTR [rax+0x20]
   140c7ddec:	48 85 c0             	test   rax,rax
   140c7ddef:	74 0d                	je     0x140c7ddfe
   140c7ddf1:	49 8b d6             	mov    rdx,r14
   140c7ddf4:	48 8b c8             	mov    rcx,rax
   140c7ddf7:	e8 f4 fb 73 00       	call   0x1413bd9f0
   140c7ddfc:	03 d8                	add    ebx,eax
   140c7ddfe:	48 8b 57 38          	mov    rdx,QWORD PTR [rdi+0x38]
   140c7de02:	ff c5                	inc    ebp
   140c7de04:	48 8b 4f 40          	mov    rcx,QWORD PTR [rdi+0x40]
   140c7de08:	48 83 c6 08          	add    rsi,0x8
   140c7de0c:	48 2b ca             	sub    rcx,rdx
   140c7de0f:	48 63 c5             	movsxd rax,ebp
   140c7de12:	48 c1 f9 03          	sar    rcx,0x3
   140c7de16:	48 3b c1             	cmp    rax,rcx
   140c7de19:	0f 82 71 ff ff ff    	jb     0x140c7dd90
   140c7de1f:	48 8b 74 24 60       	mov    rsi,QWORD PTR [rsp+0x60]
   140c7de24:	48 8b 6c 24 70       	mov    rbp,QWORD PTR [rsp+0x70]
   140c7de29:	8b c3                	mov    eax,ebx
   140c7de2b:	48 8b 5c 24 68       	mov    rbx,QWORD PTR [rsp+0x68]
   140c7de30:	48 83 c4 30          	add    rsp,0x30
   140c7de34:	41 5f                	pop    r15
   140c7de36:	41 5e                	pop    r14
   140c7de38:	41 5d                	pop    r13
   140c7de3a:	41 5c                	pop    r12
   140c7de3c:	5f                   	pop    rdi
   140c7de3d:	c3                   	ret
