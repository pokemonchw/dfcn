
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140374b30 <.text+0x373b30>:
   140374b30:	48 89 5c 24 10       	mov    QWORD PTR [rsp+0x10],rbx
   140374b35:	48 89 74 24 18       	mov    QWORD PTR [rsp+0x18],rsi
   140374b3a:	48 89 7c 24 20       	mov    QWORD PTR [rsp+0x20],rdi
   140374b3f:	55                   	push   rbp
   140374b40:	41 54                	push   r12
   140374b42:	41 55                	push   r13
   140374b44:	41 56                	push   r14
   140374b46:	41 57                	push   r15
   140374b48:	48 8d ac 24 a0 f4 ff 	lea    rbp,[rsp-0xb60]
   140374b4f:	ff 
   140374b50:	48 81 ec 60 0c 00 00 	sub    rsp,0xc60
   140374b57:	48 8b 05 e2 94 54 01 	mov    rax,QWORD PTR [rip+0x15494e2]        # 0x1418be040
   140374b5e:	48 33 c4             	xor    rax,rsp
   140374b61:	48 89 85 50 0b 00 00 	mov    QWORD PTR [rbp+0xb50],rax
   140374b68:	48 8b da             	mov    rbx,rdx
   140374b6b:	48 8b f9             	mov    rdi,rcx
   140374b6e:	48 89 4d 88          	mov    QWORD PTR [rbp-0x78],rcx
   140374b72:	b2 01                	mov    dl,0x1
   140374b74:	48 8d 0d 15 eb 54 01 	lea    rcx,[rip+0x154eb15]        # 0x1418c3690
   140374b7b:	e8 b0 0a 05 00       	call   0x1403c5630
   140374b80:	c6 05 c9 46 55 01 00 	mov    BYTE PTR [rip+0x15546c9],0x0        # 0x1418c9250
   140374b87:	be 02 00 00 00       	mov    esi,0x2
   140374b8c:	0f b7 05 e5 83 2f 02 	movzx  eax,WORD PTR [rip+0x22f83e5]        # 0x14266cf78
   140374b93:	66 3b c6             	cmp    ax,si
   140374b96:	7d 09                	jge    0x140374ba1
   140374b98:	8b c6                	mov    eax,esi
   140374b9a:	66 89 05 d7 83 2f 02 	mov    WORD PTR [rip+0x22f83d7],ax        # 0x14266cf78
   140374ba1:	c6 05 d0 45 55 01 00 	mov    BYTE PTR [rip+0x15545d0],0x0        # 0x1418c9178
   140374ba8:	66 3b c6             	cmp    ax,si
   140374bab:	7d 0a                	jge    0x140374bb7
   140374bad:	0f b7 c6             	movzx  eax,si
   140374bb0:	66 89 05 c1 83 2f 02 	mov    WORD PTR [rip+0x22f83c1],ax        # 0x14266cf78
   140374bb7:	c6 05 6a 46 55 01 00 	mov    BYTE PTR [rip+0x155466a],0x0        # 0x1418c9228
   140374bbe:	66 3b c6             	cmp    ax,si
   140374bc1:	7d 07                	jge    0x140374bca
   140374bc3:	66 89 35 ae 83 2f 02 	mov    WORD PTR [rip+0x22f83ae],si        # 0x14266cf78
   140374bca:	c6 05 27 10 55 01 00 	mov    BYTE PTR [rip+0x1551027],0x0        # 0x1418c5bf8
   140374bd1:	c6 05 d0 13 55 01 00 	mov    BYTE PTR [rip+0x15513d0],0x0        # 0x1418c5fa8
   140374bd8:	c7 05 1a 45 55 01 ff 	mov    DWORD PTR [rip+0x155451a],0xffffffff        # 0x1418c90fc
   140374bdf:	ff ff ff 
   140374be2:	48 8d 0d 27 36 55 01 	lea    rcx,[rip+0x1553627]        # 0x1418c8210
   140374be9:	e8 22 c1 00 00       	call   0x140380d10
   140374bee:	c6 05 8b 17 55 01 00 	mov    BYTE PTR [rip+0x155178b],0x0        # 0x1418c6380
   140374bf5:	80 3d 0c 4a 55 01 00 	cmp    BYTE PTR [rip+0x1554a0c],0x0        # 0x1418c9608
   140374bfc:	74 20                	je     0x140374c1e
   140374bfe:	83 3d 0f 4a 55 01 08 	cmp    DWORD PTR [rip+0x1554a0f],0x8        # 0x1418c9614
   140374c05:	75 17                	jne    0x140374c1e
   140374c07:	8b 05 03 4a 55 01    	mov    eax,DWORD PTR [rip+0x1554a03]        # 0x1418c9610
   140374c0d:	a8 01                	test   al,0x1
   140374c0f:	74 0d                	je     0x140374c1e
   140374c11:	40 84 c6             	test   sil,al
   140374c14:	75 08                	jne    0x140374c1e
   140374c16:	0b c6                	or     eax,esi
   140374c18:	89 05 f2 49 55 01    	mov    DWORD PTR [rip+0x15549f2],eax        # 0x1418c9610
   140374c1e:	c6 05 bb f9 54 01 00 	mov    BYTE PTR [rip+0x154f9bb],0x0        # 0x1418c45e0
   140374c25:	c6 05 04 fb 54 01 00 	mov    BYTE PTR [rip+0x154fb04],0x0        # 0x1418c4730
   140374c2c:	c6 05 cd f5 54 01 00 	mov    BYTE PTR [rip+0x154f5cd],0x0        # 0x1418c4200
   140374c33:	48 8d 0d 8e f3 54 01 	lea    rcx,[rip+0x154f38e]        # 0x1418c3fc8
   140374c3a:	e8 81 f3 ff ff       	call   0x140373fc0
   140374c3f:	c6 05 1a fb 54 01 00 	mov    BYTE PTR [rip+0x154fb1a],0x0        # 0x1418c4760
   140374c46:	48 8d 0d cb fe 54 01 	lea    rcx,[rip+0x154fecb]        # 0x1418c4b18
   140374c4d:	e8 0e b8 ff ff       	call   0x140370460
   140374c52:	c6 05 2f 16 55 01 00 	mov    BYTE PTR [rip+0x155162f],0x0        # 0x1418c6288
   140374c59:	c6 05 d0 14 55 01 00 	mov    BYTE PTR [rip+0x15514d0],0x0        # 0x1418c6130
   140374c60:	c6 05 41 14 55 01 00 	mov    BYTE PTR [rip+0x1551441],0x0        # 0x1418c60a8
   140374c67:	c6 05 72 15 55 01 00 	mov    BYTE PTR [rip+0x1551572],0x0        # 0x1418c61e0
   140374c6e:	c6 05 83 15 55 01 00 	mov    BYTE PTR [rip+0x1551583],0x0        # 0x1418c61f8
   140374c75:	c6 05 bc 15 55 01 00 	mov    BYTE PTR [rip+0x15515bc],0x0        # 0x1418c6238
   140374c7c:	c6 05 d5 15 55 01 00 	mov    BYTE PTR [rip+0x15515d5],0x0        # 0x1418c6258
   140374c83:	80 25 46 08 55 01 fe 	and    BYTE PTR [rip+0x1550846],0xfe        # 0x1418c54d0
   140374c8a:	0f b7 05 e7 82 2f 02 	movzx  eax,WORD PTR [rip+0x22f82e7]        # 0x14266cf78
   140374c91:	66 3b c6             	cmp    ax,si
   140374c94:	7d 09                	jge    0x140374c9f
   140374c96:	8b c6                	mov    eax,esi
   140374c98:	66 89 05 d9 82 2f 02 	mov    WORD PTR [rip+0x22f82d9],ax        # 0x14266cf78
   140374c9f:	c6 05 42 09 55 01 00 	mov    BYTE PTR [rip+0x1550942],0x0        # 0x1418c55e8
   140374ca6:	c6 05 83 13 55 01 00 	mov    BYTE PTR [rip+0x1551383],0x0        # 0x1418c6030
   140374cad:	c6 05 ac 13 55 01 00 	mov    BYTE PTR [rip+0x15513ac],0x0        # 0x1418c6060
   140374cb4:	c6 05 9d 0e 55 01 00 	mov    BYTE PTR [rip+0x1550e9d],0x0        # 0x1418c5b58
   140374cbb:	c6 05 3e 0a 55 01 00 	mov    BYTE PTR [rip+0x1550a3e],0x0        # 0x1418c5700
   140374cc2:	c6 05 7f 00 55 01 00 	mov    BYTE PTR [rip+0x155007f],0x0        # 0x1418c4d48
   140374cc9:	c6 05 c8 02 55 01 00 	mov    BYTE PTR [rip+0x15502c8],0x0        # 0x1418c4f98
   140374cd0:	c6 05 d1 ed 54 01 00 	mov    BYTE PTR [rip+0x154edd1],0x0        # 0x1418c3aa8
   140374cd7:	c6 05 ea 45 55 01 00 	mov    BYTE PTR [rip+0x15545ea],0x0        # 0x1418c92c8
   140374cde:	c6 05 0b 46 55 01 00 	mov    BYTE PTR [rip+0x155460b],0x0        # 0x1418c92f0
   140374ce5:	66 3b c6             	cmp    ax,si
   140374ce8:	7d 07                	jge    0x140374cf1
   140374cea:	66 89 35 87 82 2f 02 	mov    WORD PTR [rip+0x22f8287],si        # 0x14266cf78
   140374cf1:	33 d2                	xor    edx,edx
   140374cf3:	48 8d 0d 8e fc 54 01 	lea    rcx,[rip+0x154fc8e]        # 0x1418c4988
   140374cfa:	e8 f1 7e 0b 01       	call   0x14142cbf0
   140374cff:	c6 07 01             	mov    BYTE PTR [rdi],0x1
   140374d02:	66 c7 87 30 02 00 00 	mov    WORD PTR [rdi+0x230],0x101
   140374d09:	01 01 
   140374d0b:	c6 87 32 02 00 00 00 	mov    BYTE PTR [rdi+0x232],0x0
   140374d12:	48 89 5f 08          	mov    QWORD PTR [rdi+0x8],rbx
   140374d16:	48 8b cb             	mov    rcx,rbx
   140374d19:	e8 c2 2e 25 00       	call   0x1405c7be0
   140374d1e:	33 f6                	xor    esi,esi
   140374d20:	48 89 77 44          	mov    QWORD PTR [rdi+0x44],rsi
   140374d24:	66 89 77 4c          	mov    WORD PTR [rdi+0x4c],si
   140374d28:	40 88 77 70          	mov    BYTE PTR [rdi+0x70],sil
   140374d2c:	48 8d 47 50          	lea    rax,[rdi+0x50]
   140374d30:	48 89 70 10          	mov    QWORD PTR [rax+0x10],rsi
   140374d34:	48 83 78 18 0f       	cmp    QWORD PTR [rax+0x18],0xf
   140374d39:	76 03                	jbe    0x140374d3e
   140374d3b:	48 8b 00             	mov    rax,QWORD PTR [rax]
   140374d3e:	40 88 30             	mov    BYTE PTR [rax],sil
   140374d41:	4c 8d af a8 00 00 00 	lea    r13,[rdi+0xa8]
   140374d48:	49 8b cd             	mov    rcx,r13
   140374d4b:	e8 00 bf f9 ff       	call   0x140310c50
   140374d50:	48 8d 8f c0 00 00 00 	lea    rcx,[rdi+0xc0]
   140374d57:	e8 04 df 76 00       	call   0x140ae2c60
   140374d5c:	8b de                	mov    ebx,esi
   140374d5e:	89 5d 80             	mov    DWORD PTR [rbp-0x80],ebx
   140374d61:	44 8b e6             	mov    r12d,esi
   140374d64:	48 8b 57 08          	mov    rdx,QWORD PTR [rdi+0x8]
   140374d68:	48 8b 82 30 01 00 00 	mov    rax,QWORD PTR [rdx+0x130]
   140374d6f:	48 2b 82 28 01 00 00 	sub    rax,QWORD PTR [rdx+0x128]
   140374d76:	48 c1 f8 03          	sar    rax,0x3
   140374d7a:	48 85 c0             	test   rax,rax
   140374d7d:	0f 84 10 01 00 00    	je     0x140374e93
   140374d83:	4c 8b fe             	mov    r15,rsi
   140374d86:	66 66 0f 1f 84 00 00 	data16 nop WORD PTR [rax+rax*1+0x0]
   140374d8d:	00 00 00 
   140374d90:	48 8b 82 28 01 00 00 	mov    rax,QWORD PTR [rdx+0x128]
   140374d97:	49 8b 04 07          	mov    rax,QWORD PTR [r15+rax*1]
   140374d9b:	66 83 78 08 00       	cmp    WORD PTR [rax+0x8],0x0
   140374da0:	0f 85 c2 00 00 00    	jne    0x140374e68
   140374da6:	48 8b 00             	mov    rax,QWORD PTR [rax]
   140374da9:	8b 48 10             	mov    ecx,DWORD PTR [rax+0x10]
   140374dac:	81 e1 20 80 08 00    	and    ecx,0x88020
   140374db2:	83 f9 20             	cmp    ecx,0x20
   140374db5:	0f 85 ad 00 00 00    	jne    0x140374e68
   140374dbb:	b9 20 00 00 00       	mov    ecx,0x20
   140374dc0:	e8 1b e3 1d 01       	call   0x1415530e0
   140374dc5:	48 8b f0             	mov    rsi,rax
   140374dc8:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
   140374dcc:	c6 40 14 00          	mov    BYTE PTR [rax+0x14],0x0
   140374dd0:	33 c0                	xor    eax,eax
   140374dd2:	89 46 18             	mov    DWORD PTR [rsi+0x18],eax
   140374dd5:	48 8b 4f 08          	mov    rcx,QWORD PTR [rdi+0x8]
   140374dd9:	48 8b 89 28 01 00 00 	mov    rcx,QWORD PTR [rcx+0x128]
   140374de0:	49 8b 14 0f          	mov    rdx,QWORD PTR [r15+rcx*1]
   140374de4:	4c 8b 32             	mov    r14,QWORD PTR [rdx]
   140374de7:	4c 89 36             	mov    QWORD PTR [rsi],r14
   140374dea:	c6 46 0c 03          	mov    BYTE PTR [rsi+0xc],0x3
   140374dee:	89 46 08             	mov    DWORD PTR [rsi+0x8],eax
   140374df1:	48 8b 1d 68 ee 07 02 	mov    rbx,QWORD PTR [rip+0x207ee68]        # 0x1423f3c60
   140374df8:	48 8b 3d 69 ee 07 02 	mov    rdi,QWORD PTR [rip+0x207ee69]        # 0x1423f3c68
   140374dff:	90                   	nop
   140374e00:	48 3b df             	cmp    rbx,rdi
   140374e03:	73 20                	jae    0x140374e25
   140374e05:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140374e08:	66 83 79 08 00       	cmp    WORD PTR [rcx+0x8],0x0
   140374e0d:	75 0c                	jne    0x140374e1b
   140374e0f:	49 8b d6             	mov    rdx,r14
   140374e12:	e8 79 06 b0 00       	call   0x140e75490
   140374e17:	84 c0                	test   al,al
   140374e19:	75 06                	jne    0x140374e21
   140374e1b:	48 83 c3 08          	add    rbx,0x8
   140374e1f:	eb df                	jmp    0x140374e00
   140374e21:	b0 01                	mov    al,0x1
   140374e23:	eb 02                	jmp    0x140374e27
   140374e25:	32 c0                	xor    al,al
   140374e27:	88 46 0d             	mov    BYTE PTR [rsi+0xd],al
   140374e2a:	c6 44 24 20 00       	mov    BYTE PTR [rsp+0x20],0x0
   140374e2f:	45 33 c9             	xor    r9d,r9d
   140374e32:	45 33 c0             	xor    r8d,r8d
   140374e35:	33 d2                	xor    edx,edx
   140374e37:	48 8b 0e             	mov    rcx,QWORD PTR [rsi]
   140374e3a:	e8 d1 8e 90 00       	call   0x140c7dd10
   140374e3f:	89 46 10             	mov    DWORD PTR [rsi+0x10],eax
   140374e42:	48 8b d6             	mov    rdx,rsi
   140374e45:	49 8b cd             	mov    rcx,r13
   140374e48:	e8 63 e6 76 00       	call   0x140ae34b0
   140374e4d:	48 8b 16             	mov    rdx,QWORD PTR [rsi]
   140374e50:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   140374e54:	48 8d 8f c0 00 00 00 	lea    rcx,[rdi+0xc0]
   140374e5b:	e8 70 e8 76 00       	call   0x140ae36d0
   140374e60:	8b 5d 80             	mov    ebx,DWORD PTR [rbp-0x80]
   140374e63:	ff c3                	inc    ebx
   140374e65:	89 5d 80             	mov    DWORD PTR [rbp-0x80],ebx
   140374e68:	41 ff c4             	inc    r12d
   140374e6b:	49 83 c7 08          	add    r15,0x8
   140374e6f:	48 8b 57 08          	mov    rdx,QWORD PTR [rdi+0x8]
   140374e73:	48 8b 8a 30 01 00 00 	mov    rcx,QWORD PTR [rdx+0x130]
   140374e7a:	48 2b 8a 28 01 00 00 	sub    rcx,QWORD PTR [rdx+0x128]
   140374e81:	48 c1 f9 03          	sar    rcx,0x3
   140374e85:	49 63 c4             	movsxd rax,r12d
   140374e88:	48 3b c1             	cmp    rax,rcx
   140374e8b:	0f 82 ff fe ff ff    	jb     0x140374d90
   140374e91:	33 f6                	xor    esi,esi
   140374e93:	4c 8b 7a 60          	mov    r15,QWORD PTR [rdx+0x60]
   140374e97:	4c 2b 7a 58          	sub    r15,QWORD PTR [rdx+0x58]
   140374e9b:	49 c1 ff 03          	sar    r15,0x3
   140374e9f:	41 bc d0 8a ff ff    	mov    r12d,0xffff8ad0
   140374ea5:	41 83 ef 01          	sub    r15d,0x1
   140374ea9:	0f 88 f3 03 00 00    	js     0x1403752a2
   140374eaf:	4d 63 e7             	movsxd r12,r15d
   140374eb2:	4c 8d af a8 00 00 00 	lea    r13,[rdi+0xa8]
   140374eb9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
   140374ec0:	48 8b 47 08          	mov    rax,QWORD PTR [rdi+0x8]
   140374ec4:	48 8b 50 58          	mov    rdx,QWORD PTR [rax+0x58]
   140374ec8:	4a 8b 0c e2          	mov    rcx,QWORD PTR [rdx+r12*8]
   140374ecc:	66 83 79 14 0f       	cmp    WORD PTR [rcx+0x14],0xf
   140374ed1:	0f 85 a4 03 00 00    	jne    0x14037527b
   140374ed7:	48 8b 81 88 00 00 00 	mov    rax,QWORD PTR [rcx+0x88]
   140374ede:	48 2b 81 80 00 00 00 	sub    rax,QWORD PTR [rcx+0x80]
   140374ee5:	48 a9 f8 ff ff ff    	test   rax,0xfffffffffffffff8
   140374eeb:	0f 84 9a 03 00 00    	je     0x14037528b
   140374ef1:	b9 20 00 00 00       	mov    ecx,0x20
   140374ef6:	e8 e5 e1 1d 01       	call   0x1415530e0
   140374efb:	4c 8b f0             	mov    r14,rax
   140374efe:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
   140374f02:	c6 40 14 00          	mov    BYTE PTR [rax+0x14],0x0
   140374f06:	89 70 18             	mov    DWORD PTR [rax+0x18],esi
   140374f09:	48 8b 4f 08          	mov    rcx,QWORD PTR [rdi+0x8]
   140374f0d:	48 8b 49 58          	mov    rcx,QWORD PTR [rcx+0x58]
   140374f11:	4a 8b 0c e1          	mov    rcx,QWORD PTR [rcx+r12*8]
   140374f15:	48 8b 89 80 00 00 00 	mov    rcx,QWORD PTR [rcx+0x80]
   140374f1c:	48 8b 11             	mov    rdx,QWORD PTR [rcx]
   140374f1f:	48 8b 32             	mov    rsi,QWORD PTR [rdx]
   140374f22:	48 89 30             	mov    QWORD PTR [rax],rsi
   140374f25:	c6 40 0c 02          	mov    BYTE PTR [rax+0xc],0x2
   140374f29:	bb d0 8a ff ff       	mov    ebx,0xffff8ad0
   140374f2e:	44 0f b7 cb          	movzx  r9d,bx
   140374f32:	66 89 5c 24 70       	mov    WORD PTR [rsp+0x70],bx
   140374f37:	8b 46 10             	mov    eax,DWORD PTR [rsi+0x10]
   140374f3a:	a8 10                	test   al,0x10
   140374f3c:	0f 85 d4 01 00 00    	jne    0x140375116
   140374f42:	a8 08                	test   al,0x8
   140374f44:	0f 84 ef 00 00 00    	je     0x140375039
   140374f4a:	48 8b 5e 38          	mov    rbx,QWORD PTR [rsi+0x38]
   140374f4e:	48 8b 7e 40          	mov    rdi,QWORD PTR [rsi+0x40]
   140374f52:	48 3b df             	cmp    rbx,rdi
   140374f55:	0f 83 98 00 00 00    	jae    0x140374ff3
   140374f5b:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140374f5e:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140374f61:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140374f64:	83 f8 0b             	cmp    eax,0xb
   140374f67:	74 46                	je     0x140374faf
   140374f69:	83 f8 12             	cmp    eax,0x12
   140374f6c:	75 4f                	jne    0x140374fbd
   140374f6e:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140374f71:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140374f74:	ff 50 20             	call   QWORD PTR [rax+0x20]
   140374f77:	48 85 c0             	test   rax,rax
   140374f7a:	74 41                	je     0x140374fbd
   140374f7c:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   140374f81:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   140374f86:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   140374f8b:	48 8b c8             	mov    rcx,rax
   140374f8e:	e8 ad ad 00 01       	call   0x14137fd40
   140374f93:	44 0f b7 54 24 78    	movzx  r10d,WORD PTR [rsp+0x78]
   140374f99:	44 0f b7 44 24 74    	movzx  r8d,WORD PTR [rsp+0x74]
   140374f9f:	44 0f b7 4c 24 70    	movzx  r9d,WORD PTR [rsp+0x70]
   140374fa5:	bb d0 8a ff ff       	mov    ebx,0xffff8ad0
   140374faa:	e9 ab 00 00 00       	jmp    0x14037505a
   140374faf:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140374fb2:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140374fb5:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140374fb8:	48 85 c0             	test   rax,rax
   140374fbb:	75 06                	jne    0x140374fc3
   140374fbd:	48 83 c3 08          	add    rbx,0x8
   140374fc1:	eb 8f                	jmp    0x140374f52
   140374fc3:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   140374fc8:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   140374fcd:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   140374fd2:	48 8b c8             	mov    rcx,rax
   140374fd5:	e8 b6 e7 92 00       	call   0x140ca3790
   140374fda:	44 0f b7 54 24 78    	movzx  r10d,WORD PTR [rsp+0x78]
   140374fe0:	44 0f b7 44 24 74    	movzx  r8d,WORD PTR [rsp+0x74]
   140374fe6:	44 0f b7 4c 24 70    	movzx  r9d,WORD PTR [rsp+0x70]
   140374fec:	bb d0 8a ff ff       	mov    ebx,0xffff8ad0
   140374ff1:	eb 67                	jmp    0x14037505a
   140374ff3:	48 8b 46 20          	mov    rax,QWORD PTR [rsi+0x20]
   140374ff7:	48 8b 4e 28          	mov    rcx,QWORD PTR [rsi+0x28]
   140374ffb:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
   140375000:	48 3b c1             	cmp    rax,rcx
   140375003:	73 d5                	jae    0x140374fda
   140375005:	48 8b 10             	mov    rdx,QWORD PTR [rax]
   140375008:	83 3a 07             	cmp    DWORD PTR [rdx],0x7
   14037500b:	74 06                	je     0x140375013
   14037500d:	48 83 c0 08          	add    rax,0x8
   140375011:	eb ed                	jmp    0x140375000
   140375013:	48 8b 42 08          	mov    rax,QWORD PTR [rdx+0x8]
   140375017:	44 0f b7 48 04       	movzx  r9d,WORD PTR [rax+0x4]
   14037501c:	66 44 89 4c 24 70    	mov    WORD PTR [rsp+0x70],r9w
   140375022:	44 0f b7 40 06       	movzx  r8d,WORD PTR [rax+0x6]
   140375027:	66 44 89 44 24 74    	mov    WORD PTR [rsp+0x74],r8w
   14037502d:	44 0f b7 50 08       	movzx  r10d,WORD PTR [rax+0x8]
   140375032:	bb d0 8a ff ff       	mov    ebx,0xffff8ad0
   140375037:	eb 1b                	jmp    0x140375054
   140375039:	44 0f b7 4e 08       	movzx  r9d,WORD PTR [rsi+0x8]
   14037503e:	66 44 89 4c 24 70    	mov    WORD PTR [rsp+0x70],r9w
   140375044:	44 0f b7 46 0a       	movzx  r8d,WORD PTR [rsi+0xa]
   140375049:	66 44 89 44 24 74    	mov    WORD PTR [rsp+0x74],r8w
   14037504f:	44 0f b7 56 0c       	movzx  r10d,WORD PTR [rsi+0xc]
   140375054:	66 44 89 54 24 78    	mov    WORD PTR [rsp+0x78],r10w
   14037505a:	66 45 85 c9          	test   r9w,r9w
   14037505e:	0f 88 be 00 00 00    	js     0x140375122
   140375064:	41 0f bf c1          	movsx  eax,r9w
   140375068:	3b 05 ee 54 19 02    	cmp    eax,DWORD PTR [rip+0x21954ee]        # 0x14250a55c
   14037506e:	0f 8d ae 00 00 00    	jge    0x140375122
   140375074:	66 45 85 c0          	test   r8w,r8w
   140375078:	0f 88 a4 00 00 00    	js     0x140375122
   14037507e:	41 0f bf c0          	movsx  eax,r8w
   140375082:	3b 05 d8 54 19 02    	cmp    eax,DWORD PTR [rip+0x21954d8]        # 0x14250a560
   140375088:	0f 8d 94 00 00 00    	jge    0x140375122
   14037508e:	66 45 85 d2          	test   r10w,r10w
   140375092:	0f 88 8a 00 00 00    	js     0x140375122
   140375098:	41 0f bf c2          	movsx  eax,r10w
   14037509c:	3b 05 c2 54 19 02    	cmp    eax,DWORD PTR [rip+0x21954c2]        # 0x14250a564
   1403750a2:	7d 7e                	jge    0x140375122
   1403750a4:	41 0f b7 c1          	movzx  eax,r9w
   1403750a8:	66 c1 f8 04          	sar    ax,0x4
   1403750ac:	41 0f b7 d0          	movzx  edx,r8w
   1403750b0:	66 c1 fa 04          	sar    dx,0x4
   1403750b4:	48 8b 0d 6d 54 19 02 	mov    rcx,QWORD PTR [rip+0x219546d]        # 0x14250a528
   1403750bb:	48 85 c9             	test   rcx,rcx
   1403750be:	74 62                	je     0x140375122
   1403750c0:	48 0f bf c0          	movsx  rax,ax
   1403750c4:	48 0f bf d2          	movsx  rdx,dx
   1403750c8:	48 8b 04 c1          	mov    rax,QWORD PTR [rcx+rax*8]
   1403750cc:	49 0f bf ca          	movsx  rcx,r10w
   1403750d0:	48 8b 04 d0          	mov    rax,QWORD PTR [rax+rdx*8]
   1403750d4:	48 8b 14 c8          	mov    rdx,QWORD PTR [rax+rcx*8]
   1403750d8:	48 85 d2             	test   rdx,rdx
   1403750db:	74 45                	je     0x140375122
   1403750dd:	41 0f bf c1          	movsx  eax,r9w
   1403750e1:	25 0f 00 00 80       	and    eax,0x8000000f
   1403750e6:	7d 07                	jge    0x1403750ef
   1403750e8:	ff c8                	dec    eax
   1403750ea:	83 c8 f0             	or     eax,0xfffffff0
   1403750ed:	ff c0                	inc    eax
   1403750ef:	48 63 c8             	movsxd rcx,eax
   1403750f2:	48 c1 e1 04          	shl    rcx,0x4
   1403750f6:	41 0f bf c0          	movsx  eax,r8w
   1403750fa:	25 0f 00 00 80       	and    eax,0x8000000f
   1403750ff:	7d 07                	jge    0x140375108
   140375101:	ff c8                	dec    eax
   140375103:	83 c8 f0             	or     eax,0xfffffff0
   140375106:	ff c0                	inc    eax
   140375108:	48 98                	cdqe
   14037510a:	48 03 c8             	add    rcx,rax
   14037510d:	8b 84 8a a0 0b 00 00 	mov    eax,DWORD PTR [rdx+rcx*4+0xba0]
   140375114:	eb 0e                	jmp    0x140375124
   140375116:	44 0f b7 54 24 78    	movzx  r10d,WORD PTR [rsp+0x78]
   14037511c:	44 0f b7 44 24 74    	movzx  r8d,WORD PTR [rsp+0x74]
   140375122:	33 c0                	xor    eax,eax
   140375124:	44 8b 1d 91 bc 2e 02 	mov    r11d,DWORD PTR [rip+0x22ebc91]        # 0x142660dbc
   14037512b:	41 3b c3             	cmp    eax,r11d
   14037512e:	0f 8c c6 00 00 00    	jl     0x1403751fa
   140375134:	66 45 85 c9          	test   r9w,r9w
   140375138:	0f 88 b5 00 00 00    	js     0x1403751f3
   14037513e:	41 0f bf c1          	movsx  eax,r9w
   140375142:	3b 05 14 54 19 02    	cmp    eax,DWORD PTR [rip+0x2195414]        # 0x14250a55c
   140375148:	0f 8d a5 00 00 00    	jge    0x1403751f3
   14037514e:	66 45 85 c0          	test   r8w,r8w
   140375152:	0f 88 9b 00 00 00    	js     0x1403751f3
   140375158:	41 0f bf c0          	movsx  eax,r8w
   14037515c:	3b 05 fe 53 19 02    	cmp    eax,DWORD PTR [rip+0x21953fe]        # 0x14250a560
   140375162:	0f 8d 8b 00 00 00    	jge    0x1403751f3
   140375168:	66 45 85 d2          	test   r10w,r10w
   14037516c:	0f 88 81 00 00 00    	js     0x1403751f3
   140375172:	41 0f bf c2          	movsx  eax,r10w
   140375176:	3b 05 e8 53 19 02    	cmp    eax,DWORD PTR [rip+0x21953e8]        # 0x14250a564
   14037517c:	7d 75                	jge    0x1403751f3
   14037517e:	41 0f b7 c1          	movzx  eax,r9w
   140375182:	66 c1 f8 04          	sar    ax,0x4
   140375186:	41 0f b7 d0          	movzx  edx,r8w
   14037518a:	66 c1 fa 04          	sar    dx,0x4
   14037518e:	48 8b 0d 93 53 19 02 	mov    rcx,QWORD PTR [rip+0x2195393]        # 0x14250a528
   140375195:	48 85 c9             	test   rcx,rcx
   140375198:	74 59                	je     0x1403751f3
   14037519a:	48 0f bf c0          	movsx  rax,ax
   14037519e:	48 0f bf d2          	movsx  rdx,dx
   1403751a2:	48 8b 04 c1          	mov    rax,QWORD PTR [rcx+rax*8]
   1403751a6:	49 0f bf ca          	movsx  rcx,r10w
   1403751aa:	48 8b 04 d0          	mov    rax,QWORD PTR [rax+rdx*8]
   1403751ae:	48 8b 14 c8          	mov    rdx,QWORD PTR [rax+rcx*8]
   1403751b2:	48 85 d2             	test   rdx,rdx
   1403751b5:	74 3c                	je     0x1403751f3
   1403751b7:	41 0f bf c1          	movsx  eax,r9w
   1403751bb:	25 0f 00 00 80       	and    eax,0x8000000f
   1403751c0:	7d 07                	jge    0x1403751c9
   1403751c2:	ff c8                	dec    eax
   1403751c4:	83 c8 f0             	or     eax,0xfffffff0
   1403751c7:	ff c0                	inc    eax
   1403751c9:	48 63 c8             	movsxd rcx,eax
   1403751cc:	48 c1 e1 04          	shl    rcx,0x4
   1403751d0:	41 0f bf c0          	movsx  eax,r8w
   1403751d4:	25 0f 00 00 80       	and    eax,0x8000000f
   1403751d9:	7d 07                	jge    0x1403751e2
   1403751db:	ff c8                	dec    eax
   1403751dd:	83 c8 f0             	or     eax,0xfffffff0
   1403751e0:	ff c0                	inc    eax
   1403751e2:	48 98                	cdqe
   1403751e4:	48 03 c8             	add    rcx,rax
   1403751e7:	8b 84 8a a0 0b 00 00 	mov    eax,DWORD PTR [rdx+rcx*4+0xba0]
   1403751ee:	41 2b c3             	sub    eax,r11d
   1403751f1:	eb 09                	jmp    0x1403751fc
   1403751f3:	33 c0                	xor    eax,eax
   1403751f5:	41 2b c3             	sub    eax,r11d
   1403751f8:	eb 02                	jmp    0x1403751fc
   1403751fa:	8b c3                	mov    eax,ebx
   1403751fc:	41 89 46 08          	mov    DWORD PTR [r14+0x8],eax
   140375200:	49 8b 36             	mov    rsi,QWORD PTR [r14]
   140375203:	48 8b 1d 56 ea 07 02 	mov    rbx,QWORD PTR [rip+0x207ea56]        # 0x1423f3c60
   14037520a:	48 8b 3d 57 ea 07 02 	mov    rdi,QWORD PTR [rip+0x207ea57]        # 0x1423f3c68
   140375211:	48 3b df             	cmp    rbx,rdi
   140375214:	73 20                	jae    0x140375236
   140375216:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140375219:	66 83 79 08 00       	cmp    WORD PTR [rcx+0x8],0x0
   14037521e:	75 0c                	jne    0x14037522c
   140375220:	48 8b d6             	mov    rdx,rsi
   140375223:	e8 68 02 b0 00       	call   0x140e75490
   140375228:	84 c0                	test   al,al
   14037522a:	75 06                	jne    0x140375232
   14037522c:	48 83 c3 08          	add    rbx,0x8
   140375230:	eb df                	jmp    0x140375211
   140375232:	b0 01                	mov    al,0x1
   140375234:	eb 02                	jmp    0x140375238
   140375236:	32 c0                	xor    al,al
   140375238:	41 88 46 0d          	mov    BYTE PTR [r14+0xd],al
   14037523c:	c6 44 24 20 00       	mov    BYTE PTR [rsp+0x20],0x0
   140375241:	45 33 c9             	xor    r9d,r9d
   140375244:	45 33 c0             	xor    r8d,r8d
   140375247:	33 d2                	xor    edx,edx
   140375249:	49 8b 0e             	mov    rcx,QWORD PTR [r14]
   14037524c:	e8 bf 8a 90 00       	call   0x140c7dd10
   140375251:	41 89 46 10          	mov    DWORD PTR [r14+0x10],eax
   140375255:	49 8b d6             	mov    rdx,r14
   140375258:	49 8b cd             	mov    rcx,r13
   14037525b:	e8 50 e2 76 00       	call   0x140ae34b0
   140375260:	49 8b 16             	mov    rdx,QWORD PTR [r14]
   140375263:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   140375267:	48 8d 8f c0 00 00 00 	lea    rcx,[rdi+0xc0]
   14037526e:	e8 5d e4 76 00       	call   0x140ae36d0
   140375273:	8b 5d 80             	mov    ebx,DWORD PTR [rbp-0x80]
   140375276:	ff c3                	inc    ebx
   140375278:	89 5d 80             	mov    DWORD PTR [rbp-0x80],ebx
   14037527b:	41 ff cf             	dec    r15d
   14037527e:	49 83 ec 01          	sub    r12,0x1
   140375282:	78 18                	js     0x14037529c
   140375284:	33 f6                	xor    esi,esi
   140375286:	e9 35 fc ff ff       	jmp    0x140374ec0
   14037528b:	49 63 c7             	movsxd rax,r15d
   14037528e:	48 8b 0c c2          	mov    rcx,QWORD PTR [rdx+rax*8]
   140375292:	48 85 c9             	test   rcx,rcx
   140375295:	74 05                	je     0x14037529c
   140375297:	e8 34 c0 70 00       	call   0x140a812d0
   14037529c:	41 bc d0 8a ff ff    	mov    r12d,0xffff8ad0
   1403752a2:	48 8b 35 3f 26 09 02 	mov    rsi,QWORD PTR [rip+0x209263f]        # 0x1424078e8
   1403752a9:	4c 8b 35 40 26 09 02 	mov    r14,QWORD PTR [rip+0x2092640]        # 0x1424078f0
   1403752b0:	49 3b f6             	cmp    rsi,r14
   1403752b3:	0f 83 ff 01 00 00    	jae    0x1403754b8
   1403752b9:	4c 8b 3e             	mov    r15,QWORD PTR [rsi]
   1403752bc:	49 8b cf             	mov    rcx,r15
   1403752bf:	e8 8c 5b 93 00       	call   0x140caae50
   1403752c4:	84 c0                	test   al,al
   1403752c6:	0f 85 e3 01 00 00    	jne    0x1403754af
   1403752cc:	33 d2                	xor    edx,edx
   1403752ce:	49 8b cf             	mov    rcx,r15
   1403752d1:	e8 da b7 f9 ff       	call   0x140310ab0
   1403752d6:	84 c0                	test   al,al
   1403752d8:	0f 84 d1 01 00 00    	je     0x1403754af
   1403752de:	66 44 89 64 24 70    	mov    WORD PTR [rsp+0x70],r12w
   1403752e4:	41 8b 47 10          	mov    eax,DWORD PTR [r15+0x10]
   1403752e8:	a8 10                	test   al,0x10
   1403752ea:	0f 85 ad 01 00 00    	jne    0x14037549d
   1403752f0:	a8 08                	test   al,0x8
   1403752f2:	0f 84 db 00 00 00    	je     0x1403753d3
   1403752f8:	49 8b 5f 38          	mov    rbx,QWORD PTR [r15+0x38]
   1403752fc:	49 8b 7f 40          	mov    rdi,QWORD PTR [r15+0x40]
   140375300:	48 3b df             	cmp    rbx,rdi
   140375303:	0f 83 8c 00 00 00    	jae    0x140375395
   140375309:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   14037530c:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037530f:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140375312:	83 f8 0b             	cmp    eax,0xb
   140375315:	74 40                	je     0x140375357
   140375317:	83 f8 12             	cmp    eax,0x12
   14037531a:	75 49                	jne    0x140375365
   14037531c:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   14037531f:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140375322:	ff 50 20             	call   QWORD PTR [rax+0x20]
   140375325:	48 85 c0             	test   rax,rax
   140375328:	74 3b                	je     0x140375365
   14037532a:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   14037532f:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   140375334:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   140375339:	48 8b c8             	mov    rcx,rax
   14037533c:	e8 ff a9 00 01       	call   0x14137fd40
   140375341:	0f b7 4c 24 78       	movzx  ecx,WORD PTR [rsp+0x78]
   140375346:	44 0f b7 4c 24 74    	movzx  r9d,WORD PTR [rsp+0x74]
   14037534c:	44 0f b7 44 24 70    	movzx  r8d,WORD PTR [rsp+0x70]
   140375352:	e9 9c 00 00 00       	jmp    0x1403753f3
   140375357:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   14037535a:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037535d:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140375360:	48 85 c0             	test   rax,rax
   140375363:	75 06                	jne    0x14037536b
   140375365:	48 83 c3 08          	add    rbx,0x8
   140375369:	eb 95                	jmp    0x140375300
   14037536b:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   140375370:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   140375375:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   14037537a:	48 8b c8             	mov    rcx,rax
   14037537d:	e8 0e e4 92 00       	call   0x140ca3790
   140375382:	0f b7 4c 24 78       	movzx  ecx,WORD PTR [rsp+0x78]
   140375387:	44 0f b7 4c 24 74    	movzx  r9d,WORD PTR [rsp+0x74]
   14037538d:	44 0f b7 44 24 70    	movzx  r8d,WORD PTR [rsp+0x70]
   140375393:	eb 5e                	jmp    0x1403753f3
   140375395:	49 8b 47 20          	mov    rax,QWORD PTR [r15+0x20]
   140375399:	49 8b 4f 28          	mov    rcx,QWORD PTR [r15+0x28]
   14037539d:	0f 1f 00             	nop    DWORD PTR [rax]
   1403753a0:	48 3b c1             	cmp    rax,rcx
   1403753a3:	73 dd                	jae    0x140375382
   1403753a5:	48 8b 10             	mov    rdx,QWORD PTR [rax]
   1403753a8:	83 3a 07             	cmp    DWORD PTR [rdx],0x7
   1403753ab:	74 06                	je     0x1403753b3
   1403753ad:	48 83 c0 08          	add    rax,0x8
   1403753b1:	eb ed                	jmp    0x1403753a0
   1403753b3:	48 8b 42 08          	mov    rax,QWORD PTR [rdx+0x8]
   1403753b7:	44 0f b7 40 04       	movzx  r8d,WORD PTR [rax+0x4]
   1403753bc:	66 44 89 44 24 70    	mov    WORD PTR [rsp+0x70],r8w
   1403753c2:	44 0f b7 48 06       	movzx  r9d,WORD PTR [rax+0x6]
   1403753c7:	66 44 89 4c 24 74    	mov    WORD PTR [rsp+0x74],r9w
   1403753cd:	0f b7 48 08          	movzx  ecx,WORD PTR [rax+0x8]
   1403753d1:	eb 1b                	jmp    0x1403753ee
   1403753d3:	45 0f b7 47 08       	movzx  r8d,WORD PTR [r15+0x8]
   1403753d8:	66 44 89 44 24 70    	mov    WORD PTR [rsp+0x70],r8w
   1403753de:	45 0f b7 4f 0a       	movzx  r9d,WORD PTR [r15+0xa]
   1403753e3:	66 44 89 4c 24 74    	mov    WORD PTR [rsp+0x74],r9w
   1403753e9:	41 0f b7 4f 0c       	movzx  ecx,WORD PTR [r15+0xc]
   1403753ee:	66 89 4c 24 78       	mov    WORD PTR [rsp+0x78],cx
   1403753f3:	66 45 85 c0          	test   r8w,r8w
   1403753f7:	0f 88 a0 00 00 00    	js     0x14037549d
   1403753fd:	41 0f bf c0          	movsx  eax,r8w
   140375401:	3b 05 55 51 19 02    	cmp    eax,DWORD PTR [rip+0x2195155]        # 0x14250a55c
   140375407:	0f 8d 90 00 00 00    	jge    0x14037549d
   14037540d:	66 45 85 c9          	test   r9w,r9w
   140375411:	0f 88 86 00 00 00    	js     0x14037549d
   140375417:	41 0f bf c1          	movsx  eax,r9w
   14037541b:	3b 05 3f 51 19 02    	cmp    eax,DWORD PTR [rip+0x219513f]        # 0x14250a560
   140375421:	7d 7a                	jge    0x14037549d
   140375423:	66 85 c9             	test   cx,cx
   140375426:	78 75                	js     0x14037549d
   140375428:	0f bf c1             	movsx  eax,cx
   14037542b:	3b 05 33 51 19 02    	cmp    eax,DWORD PTR [rip+0x2195133]        # 0x14250a564
   140375431:	7d 6a                	jge    0x14037549d
   140375433:	4c 8b 15 ee 50 19 02 	mov    r10,QWORD PTR [rip+0x21950ee]        # 0x14250a528
   14037543a:	4d 85 d2             	test   r10,r10
   14037543d:	74 5e                	je     0x14037549d
   14037543f:	49 0f bf c0          	movsx  rax,r8w
   140375443:	48 c1 f8 04          	sar    rax,0x4
   140375447:	49 0f bf d1          	movsx  rdx,r9w
   14037544b:	48 c1 fa 04          	sar    rdx,0x4
   14037544f:	49 8b 04 c2          	mov    rax,QWORD PTR [r10+rax*8]
   140375453:	48 0f bf c9          	movsx  rcx,cx
   140375457:	48 8b 04 d0          	mov    rax,QWORD PTR [rax+rdx*8]
   14037545b:	48 8b 14 c8          	mov    rdx,QWORD PTR [rax+rcx*8]
   14037545f:	48 85 d2             	test   rdx,rdx
   140375462:	74 39                	je     0x14037549d
   140375464:	41 0f bf c0          	movsx  eax,r8w
   140375468:	25 0f 00 00 80       	and    eax,0x8000000f
   14037546d:	7d 07                	jge    0x140375476
   14037546f:	ff c8                	dec    eax
   140375471:	83 c8 f0             	or     eax,0xfffffff0
   140375474:	ff c0                	inc    eax
   140375476:	48 63 c8             	movsxd rcx,eax
   140375479:	48 c1 e1 04          	shl    rcx,0x4
   14037547d:	41 0f bf c1          	movsx  eax,r9w
   140375481:	25 0f 00 00 80       	and    eax,0x8000000f
   140375486:	7d 07                	jge    0x14037548f
   140375488:	ff c8                	dec    eax
   14037548a:	83 c8 f0             	or     eax,0xfffffff0
   14037548d:	ff c0                	inc    eax
   14037548f:	48 98                	cdqe
   140375491:	48 03 c8             	add    rcx,rax
   140375494:	8b 84 8a a0 0b 00 00 	mov    eax,DWORD PTR [rdx+rcx*4+0xba0]
   14037549b:	eb 02                	jmp    0x14037549f
   14037549d:	33 c0                	xor    eax,eax
   14037549f:	8b 5d 80             	mov    ebx,DWORD PTR [rbp-0x80]
   1403754a2:	3b 05 14 b9 2e 02    	cmp    eax,DWORD PTR [rip+0x22eb914]        # 0x142660dbc
   1403754a8:	78 05                	js     0x1403754af
   1403754aa:	ff c3                	inc    ebx
   1403754ac:	89 5d 80             	mov    DWORD PTR [rbp-0x80],ebx
   1403754af:	48 83 c6 08          	add    rsi,0x8
   1403754b3:	e9 f8 fd ff ff       	jmp    0x1403752b0
   1403754b8:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   1403754bc:	48 63 cb             	movsxd rcx,ebx
   1403754bf:	48 89 4d 80          	mov    QWORD PTR [rbp-0x80],rcx
   1403754c3:	48 8b 87 b8 00 00 00 	mov    rax,QWORD PTR [rdi+0xb8]
   1403754ca:	48 2b 87 a8 00 00 00 	sub    rax,QWORD PTR [rdi+0xa8]
   1403754d1:	48 c1 f8 03          	sar    rax,0x3
   1403754d5:	48 3b c8             	cmp    rcx,rax
   1403754d8:	76 23                	jbe    0x1403754fd
   1403754da:	48 b8 ff ff ff ff ff 	movabs rax,0x1fffffffffffffff
   1403754e1:	ff ff 1f 
   1403754e4:	48 3b c8             	cmp    rcx,rax
   1403754e7:	0f 87 e7 07 00 00    	ja     0x140375cd4
   1403754ed:	48 8d 55 80          	lea    rdx,[rbp-0x80]
   1403754f1:	48 8d 8f a8 00 00 00 	lea    rcx,[rdi+0xa8]
   1403754f8:	e8 e3 69 d4 ff       	call   0x1400bbee0
   1403754fd:	48 8b 35 e4 23 09 02 	mov    rsi,QWORD PTR [rip+0x20923e4]        # 0x1424078e8
   140375504:	4c 8b 35 e5 23 09 02 	mov    r14,QWORD PTR [rip+0x20923e5]        # 0x1424078f0
   14037550b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
   140375510:	49 3b f6             	cmp    rsi,r14
   140375513:	0f 83 9f 03 00 00    	jae    0x1403758b8
   140375519:	4c 8b 2e             	mov    r13,QWORD PTR [rsi]
   14037551c:	49 8b cd             	mov    rcx,r13
   14037551f:	e8 2c 59 93 00       	call   0x140caae50
   140375524:	84 c0                	test   al,al
   140375526:	0f 85 7d 03 00 00    	jne    0x1403758a9
   14037552c:	33 d2                	xor    edx,edx
   14037552e:	49 8b cd             	mov    rcx,r13
   140375531:	e8 7a b5 f9 ff       	call   0x140310ab0
   140375536:	84 c0                	test   al,al
   140375538:	0f 84 6b 03 00 00    	je     0x1403758a9
   14037553e:	66 44 89 64 24 70    	mov    WORD PTR [rsp+0x70],r12w
   140375544:	41 8b 45 10          	mov    eax,DWORD PTR [r13+0x10]
   140375548:	a8 10                	test   al,0x10
   14037554a:	0f 85 ad 01 00 00    	jne    0x1403756fd
   140375550:	a8 08                	test   al,0x8
   140375552:	0f 84 cf 00 00 00    	je     0x140375627
   140375558:	49 8b 5d 38          	mov    rbx,QWORD PTR [r13+0x38]
   14037555c:	49 8b 7d 40          	mov    rdi,QWORD PTR [r13+0x40]
   140375560:	48 3b df             	cmp    rbx,rdi
   140375563:	73 7c                	jae    0x1403755e1
   140375565:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140375568:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037556b:	ff 50 10             	call   QWORD PTR [rax+0x10]
   14037556e:	83 f8 0b             	cmp    eax,0xb
   140375571:	74 2c                	je     0x14037559f
   140375573:	83 f8 12             	cmp    eax,0x12
   140375576:	75 35                	jne    0x1403755ad
   140375578:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   14037557b:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037557e:	ff 50 20             	call   QWORD PTR [rax+0x20]
   140375581:	48 85 c0             	test   rax,rax
   140375584:	74 27                	je     0x1403755ad
   140375586:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   14037558b:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   140375590:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   140375595:	48 8b c8             	mov    rcx,rax
   140375598:	e8 a3 a7 00 01       	call   0x14137fd40
   14037559d:	eb 2b                	jmp    0x1403755ca
   14037559f:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   1403755a2:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   1403755a5:	ff 50 18             	call   QWORD PTR [rax+0x18]
   1403755a8:	48 85 c0             	test   rax,rax
   1403755ab:	75 06                	jne    0x1403755b3
   1403755ad:	48 83 c3 08          	add    rbx,0x8
   1403755b1:	eb ad                	jmp    0x140375560
   1403755b3:	4c 8d 4c 24 78       	lea    r9,[rsp+0x78]
   1403755b8:	4c 8d 44 24 74       	lea    r8,[rsp+0x74]
   1403755bd:	48 8d 54 24 70       	lea    rdx,[rsp+0x70]
   1403755c2:	48 8b c8             	mov    rcx,rax
   1403755c5:	e8 c6 e1 92 00       	call   0x140ca3790
   1403755ca:	0f b7 4c 24 78       	movzx  ecx,WORD PTR [rsp+0x78]
   1403755cf:	44 0f b7 4c 24 74    	movzx  r9d,WORD PTR [rsp+0x74]
   1403755d5:	44 0f b7 44 24 70    	movzx  r8d,WORD PTR [rsp+0x70]
   1403755db:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   1403755df:	eb 66                	jmp    0x140375647
   1403755e1:	49 8b 45 20          	mov    rax,QWORD PTR [r13+0x20]
   1403755e5:	49 8b 4d 28          	mov    rcx,QWORD PTR [r13+0x28]
   1403755e9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
   1403755f0:	48 3b c1             	cmp    rax,rcx
   1403755f3:	73 d5                	jae    0x1403755ca
   1403755f5:	48 8b 10             	mov    rdx,QWORD PTR [rax]
   1403755f8:	83 3a 07             	cmp    DWORD PTR [rdx],0x7
   1403755fb:	74 06                	je     0x140375603
   1403755fd:	48 83 c0 08          	add    rax,0x8
   140375601:	eb ed                	jmp    0x1403755f0
   140375603:	48 8b 42 08          	mov    rax,QWORD PTR [rdx+0x8]
   140375607:	44 0f b7 40 04       	movzx  r8d,WORD PTR [rax+0x4]
   14037560c:	66 44 89 44 24 70    	mov    WORD PTR [rsp+0x70],r8w
   140375612:	44 0f b7 48 06       	movzx  r9d,WORD PTR [rax+0x6]
   140375617:	66 44 89 4c 24 74    	mov    WORD PTR [rsp+0x74],r9w
   14037561d:	0f b7 48 08          	movzx  ecx,WORD PTR [rax+0x8]
   140375621:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   140375625:	eb 1b                	jmp    0x140375642
   140375627:	45 0f b7 45 08       	movzx  r8d,WORD PTR [r13+0x8]
   14037562c:	66 44 89 44 24 70    	mov    WORD PTR [rsp+0x70],r8w
   140375632:	45 0f b7 4d 0a       	movzx  r9d,WORD PTR [r13+0xa]
   140375637:	66 44 89 4c 24 74    	mov    WORD PTR [rsp+0x74],r9w
   14037563d:	41 0f b7 4d 0c       	movzx  ecx,WORD PTR [r13+0xc]
   140375642:	66 89 4c 24 78       	mov    WORD PTR [rsp+0x78],cx
   140375647:	66 45 85 c0          	test   r8w,r8w
   14037564b:	0f 88 ac 00 00 00    	js     0x1403756fd
   140375651:	41 0f bf c0          	movsx  eax,r8w
   140375655:	3b 05 01 4f 19 02    	cmp    eax,DWORD PTR [rip+0x2194f01]        # 0x14250a55c
   14037565b:	0f 8d 9c 00 00 00    	jge    0x1403756fd
   140375661:	66 45 85 c9          	test   r9w,r9w
   140375665:	0f 88 92 00 00 00    	js     0x1403756fd
   14037566b:	41 0f bf c1          	movsx  eax,r9w
   14037566f:	3b 05 eb 4e 19 02    	cmp    eax,DWORD PTR [rip+0x2194eeb]        # 0x14250a560
   140375675:	0f 8d 82 00 00 00    	jge    0x1403756fd
   14037567b:	66 85 c9             	test   cx,cx
   14037567e:	78 7d                	js     0x1403756fd
   140375680:	0f bf c1             	movsx  eax,cx
   140375683:	3b 05 db 4e 19 02    	cmp    eax,DWORD PTR [rip+0x2194edb]        # 0x14250a564
   140375689:	7d 72                	jge    0x1403756fd
   14037568b:	41 0f b7 c0          	movzx  eax,r8w
   14037568f:	66 c1 f8 04          	sar    ax,0x4
   140375693:	41 0f b7 d1          	movzx  edx,r9w
   140375697:	66 c1 fa 04          	sar    dx,0x4
   14037569b:	4c 8b 15 86 4e 19 02 	mov    r10,QWORD PTR [rip+0x2194e86]        # 0x14250a528
   1403756a2:	4d 85 d2             	test   r10,r10
   1403756a5:	74 56                	je     0x1403756fd
   1403756a7:	48 0f bf c0          	movsx  rax,ax
   1403756ab:	48 0f bf d2          	movsx  rdx,dx
   1403756af:	49 8b 04 c2          	mov    rax,QWORD PTR [r10+rax*8]
   1403756b3:	48 0f bf c9          	movsx  rcx,cx
   1403756b7:	48 8b 04 d0          	mov    rax,QWORD PTR [rax+rdx*8]
   1403756bb:	48 8b 14 c8          	mov    rdx,QWORD PTR [rax+rcx*8]
   1403756bf:	48 85 d2             	test   rdx,rdx
   1403756c2:	74 39                	je     0x1403756fd
   1403756c4:	41 0f bf c0          	movsx  eax,r8w
   1403756c8:	25 0f 00 00 80       	and    eax,0x8000000f
   1403756cd:	7d 07                	jge    0x1403756d6
   1403756cf:	ff c8                	dec    eax
   1403756d1:	83 c8 f0             	or     eax,0xfffffff0
   1403756d4:	ff c0                	inc    eax
   1403756d6:	48 63 c8             	movsxd rcx,eax
   1403756d9:	48 c1 e1 04          	shl    rcx,0x4
   1403756dd:	41 0f bf c1          	movsx  eax,r9w
   1403756e1:	25 0f 00 00 80       	and    eax,0x8000000f
   1403756e6:	7d 07                	jge    0x1403756ef
   1403756e8:	ff c8                	dec    eax
   1403756ea:	83 c8 f0             	or     eax,0xfffffff0
   1403756ed:	ff c0                	inc    eax
   1403756ef:	48 98                	cdqe
   1403756f1:	48 03 c8             	add    rcx,rax
   1403756f4:	8b 84 8a a0 0b 00 00 	mov    eax,DWORD PTR [rdx+rcx*4+0xba0]
   1403756fb:	eb 02                	jmp    0x1403756ff
   1403756fd:	33 c0                	xor    eax,eax
   1403756ff:	3b 05 b7 b6 2e 02    	cmp    eax,DWORD PTR [rip+0x22eb6b7]        # 0x142660dbc
   140375705:	0f 88 9e 01 00 00    	js     0x1403758a9
   14037570b:	b9 20 00 00 00       	mov    ecx,0x20
   140375710:	e8 cb d9 1d 01       	call   0x1415530e0
   140375715:	4c 8b e0             	mov    r12,rax
   140375718:	48 89 45 a8          	mov    QWORD PTR [rbp-0x58],rax
   14037571c:	c6 40 14 00          	mov    BYTE PTR [rax+0x14],0x0
   140375720:	c7 40 18 00 00 00 00 	mov    DWORD PTR [rax+0x18],0x0
   140375727:	48 8b 0e             	mov    rcx,QWORD PTR [rsi]
   14037572a:	48 89 08             	mov    QWORD PTR [rax],rcx
   14037572d:	c6 40 0c 00          	mov    BYTE PTR [rax+0xc],0x0
   140375731:	4c 0f bf 4c 24 70    	movsx  r9,WORD PTR [rsp+0x70]
   140375737:	66 45 85 c9          	test   r9w,r9w
   14037573b:	0f 88 97 00 00 00    	js     0x1403757d8
   140375741:	44 3b 0d 14 4e 19 02 	cmp    r9d,DWORD PTR [rip+0x2194e14]        # 0x14250a55c
   140375748:	0f 8d 8a 00 00 00    	jge    0x1403757d8
   14037574e:	4c 0f bf 44 24 74    	movsx  r8,WORD PTR [rsp+0x74]
   140375754:	66 45 85 c0          	test   r8w,r8w
   140375758:	78 7e                	js     0x1403757d8
   14037575a:	44 3b 05 ff 4d 19 02 	cmp    r8d,DWORD PTR [rip+0x2194dff]        # 0x14250a560
   140375761:	7d 75                	jge    0x1403757d8
   140375763:	48 0f bf 4c 24 78    	movsx  rcx,WORD PTR [rsp+0x78]
   140375769:	66 85 c9             	test   cx,cx
   14037576c:	78 6a                	js     0x1403757d8
   14037576e:	3b 0d f0 4d 19 02    	cmp    ecx,DWORD PTR [rip+0x2194df0]        # 0x14250a564
   140375774:	7d 62                	jge    0x1403757d8
   140375776:	4c 8b 15 ab 4d 19 02 	mov    r10,QWORD PTR [rip+0x2194dab]        # 0x14250a528
   14037577d:	4d 85 d2             	test   r10,r10
   140375780:	74 56                	je     0x1403757d8
   140375782:	49 8b c1             	mov    rax,r9
   140375785:	48 c1 f8 04          	sar    rax,0x4
   140375789:	49 8b d0             	mov    rdx,r8
   14037578c:	48 c1 fa 04          	sar    rdx,0x4
   140375790:	49 8b 04 c2          	mov    rax,QWORD PTR [r10+rax*8]
   140375794:	48 8b 04 d0          	mov    rax,QWORD PTR [rax+rdx*8]
   140375798:	48 8b 14 c8          	mov    rdx,QWORD PTR [rax+rcx*8]
   14037579c:	48 85 d2             	test   rdx,rdx
   14037579f:	74 37                	je     0x1403757d8
   1403757a1:	41 8b c1             	mov    eax,r9d
   1403757a4:	25 0f 00 00 80       	and    eax,0x8000000f
   1403757a9:	7d 07                	jge    0x1403757b2
   1403757ab:	ff c8                	dec    eax
   1403757ad:	83 c8 f0             	or     eax,0xfffffff0
   1403757b0:	ff c0                	inc    eax
   1403757b2:	48 63 c8             	movsxd rcx,eax
   1403757b5:	48 c1 e1 04          	shl    rcx,0x4
   1403757b9:	41 8b c0             	mov    eax,r8d
   1403757bc:	25 0f 00 00 80       	and    eax,0x8000000f
   1403757c1:	7d 07                	jge    0x1403757ca
   1403757c3:	ff c8                	dec    eax
   1403757c5:	83 c8 f0             	or     eax,0xfffffff0
   1403757c8:	ff c0                	inc    eax
   1403757ca:	48 98                	cdqe
   1403757cc:	48 03 c8             	add    rcx,rax
   1403757cf:	8b 84 8a a0 0b 00 00 	mov    eax,DWORD PTR [rdx+rcx*4+0xba0]
   1403757d6:	eb 02                	jmp    0x1403757da
   1403757d8:	33 c0                	xor    eax,eax
   1403757da:	2b 05 dc b5 2e 02    	sub    eax,DWORD PTR [rip+0x22eb5dc]        # 0x142660dbc
   1403757e0:	41 89 44 24 08       	mov    DWORD PTR [r12+0x8],eax
   1403757e5:	4d 8b 3c 24          	mov    r15,QWORD PTR [r12]
   1403757e9:	48 8b 1d 70 e4 07 02 	mov    rbx,QWORD PTR [rip+0x207e470]        # 0x1423f3c60
   1403757f0:	48 8b 3d 71 e4 07 02 	mov    rdi,QWORD PTR [rip+0x207e471]        # 0x1423f3c68
   1403757f7:	48 3b df             	cmp    rbx,rdi
   1403757fa:	73 20                	jae    0x14037581c
   1403757fc:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   1403757ff:	66 83 79 08 00       	cmp    WORD PTR [rcx+0x8],0x0
   140375804:	75 0c                	jne    0x140375812
   140375806:	49 8b d7             	mov    rdx,r15
   140375809:	e8 82 fc af 00       	call   0x140e75490
   14037580e:	84 c0                	test   al,al
   140375810:	75 06                	jne    0x140375818
   140375812:	48 83 c3 08          	add    rbx,0x8
   140375816:	eb df                	jmp    0x1403757f7
   140375818:	b0 01                	mov    al,0x1
   14037581a:	eb 02                	jmp    0x14037581e
   14037581c:	32 c0                	xor    al,al
   14037581e:	41 88 44 24 0d       	mov    BYTE PTR [r12+0xd],al
   140375823:	c6 44 24 20 00       	mov    BYTE PTR [rsp+0x20],0x0
   140375828:	45 33 c9             	xor    r9d,r9d
   14037582b:	45 33 c0             	xor    r8d,r8d
   14037582e:	33 d2                	xor    edx,edx
   140375830:	49 8b 0c 24          	mov    rcx,QWORD PTR [r12]
   140375834:	e8 d7 84 90 00       	call   0x140c7dd10
   140375839:	41 89 44 24 10       	mov    DWORD PTR [r12+0x10],eax
   14037583e:	45 33 ff             	xor    r15d,r15d
   140375841:	49 8b 3c 24          	mov    rdi,QWORD PTR [r12]
   140375845:	f6 47 10 40          	test   BYTE PTR [rdi+0x10],0x40
   140375849:	74 3c                	je     0x140375887
   14037584b:	48 8b 5f 38          	mov    rbx,QWORD PTR [rdi+0x38]
   14037584f:	48 8b 7f 40          	mov    rdi,QWORD PTR [rdi+0x40]
   140375853:	48 3b df             	cmp    rbx,rdi
   140375856:	73 25                	jae    0x14037587d
   140375858:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   14037585b:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037585e:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140375861:	83 f8 0a             	cmp    eax,0xa
   140375864:	75 11                	jne    0x140375877
   140375866:	48 8b 0b             	mov    rcx,QWORD PTR [rbx]
   140375869:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   14037586c:	ff 50 18             	call   QWORD PTR [rax+0x18]
   14037586f:	48 85 c0             	test   rax,rax
   140375872:	74 03                	je     0x140375877
   140375874:	41 ff c7             	inc    r15d
   140375877:	48 83 c3 08          	add    rbx,0x8
   14037587b:	eb d6                	jmp    0x140375853
   14037587d:	45 85 ff             	test   r15d,r15d
   140375880:	7e 05                	jle    0x140375887
   140375882:	45 89 7c 24 18       	mov    DWORD PTR [r12+0x18],r15d
   140375887:	49 8b d4             	mov    rdx,r12
   14037588a:	48 8b 7d 88          	mov    rdi,QWORD PTR [rbp-0x78]
   14037588e:	48 8d 8f a8 00 00 00 	lea    rcx,[rdi+0xa8]
   140375895:	e8 16 dc 76 00       	call   0x140ae34b0
   14037589a:	49 8b d5             	mov    rdx,r13
   14037589d:	48 8d 8f c0 00 00 00 	lea    rcx,[rdi+0xc0]
   1403758a4:	e8 27 de 76 00       	call   0x140ae36d0
   1403758a9:	48 83 c6 08          	add    rsi,0x8
   1403758ad:	41 bc d0 8a ff ff    	mov    r12d,0xffff8ad0
   1403758b3:	e9 58 fc ff ff       	jmp    0x140375510
   1403758b8:	48 8b 47 10          	mov    rax,QWORD PTR [rdi+0x10]
   1403758bc:	48 3b 47 18          	cmp    rax,QWORD PTR [rdi+0x18]
   1403758c0:	74 04                	je     0x1403758c6
   1403758c2:	48 89 47 18          	mov    QWORD PTR [rdi+0x18],rax
   1403758c6:	4c 8d 25 93 3b cf ff 	lea    r12,[rip+0xffffffffffcf3b93]        # 0x140069460
   1403758cd:	4c 89 64 24 20       	mov    QWORD PTR [rsp+0x20],r12
   1403758d2:	4c 8d 0d e7 b3 cf ff 	lea    r9,[rip+0xffffffffffcfb3e7]        # 0x140070cc0
   1403758d9:	ba 20 00 00 00       	mov    edx,0x20
   1403758de:	41 b8 5d 00 00 00    	mov    r8d,0x5d
   1403758e4:	48 8d 4d b0          	lea    rcx,[rbp-0x50]
   1403758e8:	e8 1b de 1d 01       	call   0x141553708
   1403758ed:	90                   	nop
   1403758ee:	33 f6                	xor    esi,esi
   1403758f0:	8b de                	mov    ebx,esi
   1403758f2:	48 8d 7d b0          	lea    rdi,[rbp-0x50]
   1403758f6:	66 66 0f 1f 84 00 00 	data16 nop WORD PTR [rax+rax*1+0x0]
   1403758fd:	00 00 00 
   140375900:	41 b9 ff ff ff ff    	mov    r9d,0xffffffff
   140375906:	45 8b c1             	mov    r8d,r9d
   140375909:	89 74 24 68          	mov    DWORD PTR [rsp+0x68],esi
   14037590d:	89 74 24 60          	mov    DWORD PTR [rsp+0x60],esi
   140375911:	c6 44 24 58 01       	mov    BYTE PTR [rsp+0x58],0x1
   140375916:	44 89 4c 24 50       	mov    DWORD PTR [rsp+0x50],r9d
   14037591b:	44 89 4c 24 48       	mov    DWORD PTR [rsp+0x48],r9d
   140375920:	48 89 74 24 40       	mov    QWORD PTR [rsp+0x40],rsi
   140375925:	40 88 74 24 38       	mov    BYTE PTR [rsp+0x38],sil
   14037592a:	89 74 24 30          	mov    DWORD PTR [rsp+0x30],esi
   14037592e:	44 89 4c 24 28       	mov    DWORD PTR [rsp+0x28],r9d
   140375933:	44 89 4c 24 20       	mov    DWORD PTR [rsp+0x20],r9d
   140375938:	0f b7 d3             	movzx  edx,bx
   14037593b:	48 8b cf             	mov    rcx,rdi
   14037593e:	e8 6d 6d 72 00       	call   0x140a9c6b0
   140375943:	48 8b cf             	mov    rcx,rdi
   140375946:	e8 75 0a 1d 00       	call   0x1405463c0
   14037594b:	ff c3                	inc    ebx
   14037594d:	48 83 c7 20          	add    rdi,0x20
   140375951:	83 fb 5d             	cmp    ebx,0x5d
   140375954:	7c aa                	jl     0x140375900
   140375956:	0f 57 c0             	xorps  xmm0,xmm0
   140375959:	f3 0f 7f 45 90       	movdqu XMMWORD PTR [rbp-0x70],xmm0
   14037595e:	48 89 75 a0          	mov    QWORD PTR [rbp-0x60],rsi
   140375962:	4c 8b 6d 88          	mov    r13,QWORD PTR [rbp-0x78]
   140375966:	49 8b b5 c0 00 00 00 	mov    rsi,QWORD PTR [r13+0xc0]
   14037596d:	4d 8b b5 c8 00 00 00 	mov    r14,QWORD PTR [r13+0xc8]
   140375974:	41 bd ff 00 00 00    	mov    r13d,0xff
   14037597a:	48 8b 7d 98          	mov    rdi,QWORD PTR [rbp-0x68]
   14037597e:	48 8b 5d 90          	mov    rbx,QWORD PTR [rbp-0x70]
   140375982:	49 3b f6             	cmp    rsi,r14
   140375985:	0f 83 ec 00 00 00    	jae    0x140375a77
   14037598b:	44 0f b7 26          	movzx  r12d,WORD PTR [rsi]
   14037598f:	66 44 89 65 80       	mov    WORD PTR [rbp-0x80],r12w
   140375994:	4c 8b fb             	mov    r15,rbx
   140375997:	48 8b cf             	mov    rcx,rdi
   14037599a:	48 2b cb             	sub    rcx,rbx
   14037599d:	48 d1 f9             	sar    rcx,1
   1403759a0:	48 85 c9             	test   rcx,rcx
   1403759a3:	7e 36                	jle    0x1403759db
   1403759a5:	66 66 66 0f 1f 84 00 	data16 data16 nop WORD PTR [rax+rax*1+0x0]
   1403759ac:	00 00 00 00 
   1403759b0:	48 8b d1             	mov    rdx,rcx
   1403759b3:	48 d1 ea             	shr    rdx,1
   1403759b6:	49 8d 04 57          	lea    rax,[r15+rdx*2]
   1403759ba:	66 44 39 20          	cmp    WORD PTR [rax],r12w
   1403759be:	7d 13                	jge    0x1403759d3
   1403759c0:	4c 8d 78 02          	lea    r15,[rax+0x2]
   1403759c4:	48 c7 c0 ff ff ff ff 	mov    rax,0xffffffffffffffff
   1403759cb:	48 2b c2             	sub    rax,rdx
   1403759ce:	48 03 c8             	add    rcx,rax
   1403759d1:	eb 03                	jmp    0x1403759d6
   1403759d3:	48 8b ca             	mov    rcx,rdx
   1403759d6:	48 85 c9             	test   rcx,rcx
   1403759d9:	7f d5                	jg     0x1403759b0
   1403759db:	4c 3b fb             	cmp    r15,rbx
   1403759de:	74 0d                	je     0x1403759ed
   1403759e0:	b8 01 00 00 00       	mov    eax,0x1
   1403759e5:	41 0f 42 c5          	cmovb  eax,r13d
   1403759e9:	84 c0                	test   al,al
   1403759eb:	78 05                	js     0x1403759f2
   1403759ed:	4c 3b ff             	cmp    r15,rdi
   1403759f0:	74 06                	je     0x1403759f8
   1403759f2:	66 45 39 27          	cmp    WORD PTR [r15],r12w
   1403759f6:	74 76                	je     0x140375a6e
   1403759f8:	48 3b 7d a0          	cmp    rdi,QWORD PTR [rbp-0x60]
   1403759fc:	74 58                	je     0x140375a56
   1403759fe:	4c 3b ff             	cmp    r15,rdi
   140375a01:	75 1d                	jne    0x140375a20
   140375a03:	66 44 89 27          	mov    WORD PTR [rdi],r12w
   140375a07:	48 8b 7d 98          	mov    rdi,QWORD PTR [rbp-0x68]
   140375a0b:	48 83 c7 02          	add    rdi,0x2
   140375a0f:	48 89 7d 98          	mov    QWORD PTR [rbp-0x68],rdi
   140375a13:	48 8b 5d 90          	mov    rbx,QWORD PTR [rbp-0x70]
   140375a17:	48 83 c6 02          	add    rsi,0x2
   140375a1b:	e9 62 ff ff ff       	jmp    0x140375982
   140375a20:	0f b7 47 fe          	movzx  eax,WORD PTR [rdi-0x2]
   140375a24:	66 89 07             	mov    WORD PTR [rdi],ax
   140375a27:	48 83 45 98 02       	add    QWORD PTR [rbp-0x68],0x2
   140375a2c:	4c 8d 47 fe          	lea    r8,[rdi-0x2]
   140375a30:	4d 2b c7             	sub    r8,r15
   140375a33:	49 2b f8             	sub    rdi,r8
   140375a36:	49 8b d7             	mov    rdx,r15
   140375a39:	48 8b cf             	mov    rcx,rdi
   140375a3c:	e8 29 ee 1d 01       	call   0x14155486a
   140375a41:	66 45 89 27          	mov    WORD PTR [r15],r12w
   140375a45:	48 8b 7d 98          	mov    rdi,QWORD PTR [rbp-0x68]
   140375a49:	48 8b 5d 90          	mov    rbx,QWORD PTR [rbp-0x70]
   140375a4d:	48 83 c6 02          	add    rsi,0x2
   140375a51:	e9 2c ff ff ff       	jmp    0x140375982
   140375a56:	4c 8d 45 80          	lea    r8,[rbp-0x80]
   140375a5a:	49 8b d7             	mov    rdx,r15
   140375a5d:	48 8d 4d 90          	lea    rcx,[rbp-0x70]
   140375a61:	e8 0a cc cf ff       	call   0x140072670
   140375a66:	48 8b 7d 98          	mov    rdi,QWORD PTR [rbp-0x68]
   140375a6a:	48 8b 5d 90          	mov    rbx,QWORD PTR [rbp-0x70]
   140375a6e:	48 83 c6 02          	add    rsi,0x2
   140375a72:	e9 0b ff ff ff       	jmp    0x140375982
   140375a77:	48 8b 75 88          	mov    rsi,QWORD PTR [rbp-0x78]
   140375a7b:	48 83 c6 10          	add    rsi,0x10
   140375a7f:	90                   	nop
   140375a80:	48 3b df             	cmp    rbx,rdi
   140375a83:	0f 83 d4 01 00 00    	jae    0x140375c5d
   140375a89:	48 8b 56 08          	mov    rdx,QWORD PTR [rsi+0x8]
   140375a8d:	48 8b 0e             	mov    rcx,QWORD PTR [rsi]
   140375a90:	4c 8b e2             	mov    r12,rdx
   140375a93:	4c 2b e1             	sub    r12,rcx
   140375a96:	49 d1 fc             	sar    r12,1
   140375a99:	75 1b                	jne    0x140375ab6
   140375a9b:	48 3b 56 10          	cmp    rdx,QWORD PTR [rsi+0x10]
   140375a9f:	0f 84 a4 01 00 00    	je     0x140375c49
   140375aa5:	0f b7 03             	movzx  eax,WORD PTR [rbx]
   140375aa8:	66 89 02             	mov    WORD PTR [rdx],ax
   140375aab:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375ab0:	48 83 c3 02          	add    rbx,0x2
   140375ab4:	eb ca                	jmp    0x140375a80
   140375ab6:	41 83 ec 01          	sub    r12d,0x1
   140375aba:	0f 88 2d 01 00 00    	js     0x140375bed
   140375ac0:	4d 63 fc             	movsxd r15,r12d
   140375ac3:	48 0f bf 03          	movsx  rax,WORD PTR [rbx]
   140375ac7:	48 c1 e0 05          	shl    rax,0x5
   140375acb:	4c 8d 45 b0          	lea    r8,[rbp-0x50]
   140375acf:	4c 03 c0             	add    r8,rax
   140375ad2:	4c 89 45 a8          	mov    QWORD PTR [rbp-0x58],r8
   140375ad6:	4d 8b 68 10          	mov    r13,QWORD PTR [r8+0x10]
   140375ada:	4a 8d 04 79          	lea    rax,[rcx+r15*2]
   140375ade:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
   140375ae2:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
   140375ae6:	66 66 0f 1f 84 00 00 	data16 nop WORD PTR [rax+rax*1+0x0]
   140375aed:	00 00 00 
   140375af0:	48 0f bf 00          	movsx  rax,WORD PTR [rax]
   140375af4:	48 c1 e0 05          	shl    rax,0x5
   140375af8:	48 8d 4d b0          	lea    rcx,[rbp-0x50]
   140375afc:	48 03 c8             	add    rcx,rax
   140375aff:	49 8b d0             	mov    rdx,r8
   140375b02:	49 83 78 18 0f       	cmp    QWORD PTR [r8+0x18],0xf
   140375b07:	76 03                	jbe    0x140375b0c
   140375b09:	49 8b 10             	mov    rdx,QWORD PTR [r8]
   140375b0c:	4c 8b 71 10          	mov    r14,QWORD PTR [rcx+0x10]
   140375b10:	48 83 79 18 0f       	cmp    QWORD PTR [rcx+0x18],0xf
   140375b15:	76 03                	jbe    0x140375b1a
   140375b17:	48 8b 09             	mov    rcx,QWORD PTR [rcx]
   140375b1a:	4d 8b c6             	mov    r8,r14
   140375b1d:	4d 3b ee             	cmp    r13,r14
   140375b20:	4d 0f 42 c5          	cmovb  r8,r13
   140375b24:	e8 3b ed 1d 01       	call   0x141554864
   140375b29:	85 c0                	test   eax,eax
   140375b2b:	74 06                	je     0x140375b33
   140375b2d:	79 0f                	jns    0x140375b3e
   140375b2f:	b0 ff                	mov    al,0xff
   140375b31:	eb 0d                	jmp    0x140375b40
   140375b33:	4d 3b f5             	cmp    r14,r13
   140375b36:	73 04                	jae    0x140375b3c
   140375b38:	b0 ff                	mov    al,0xff
   140375b3a:	eb 04                	jmp    0x140375b40
   140375b3c:	76 06                	jbe    0x140375b44
   140375b3e:	b0 01                	mov    al,0x1
   140375b40:	84 c0                	test   al,al
   140375b42:	78 1f                	js     0x140375b63
   140375b44:	41 ff cc             	dec    r12d
   140375b47:	48 8b 45 80          	mov    rax,QWORD PTR [rbp-0x80]
   140375b4b:	48 83 e8 02          	sub    rax,0x2
   140375b4f:	48 89 45 80          	mov    QWORD PTR [rbp-0x80],rax
   140375b53:	49 83 ef 01          	sub    r15,0x1
   140375b57:	0f 88 90 00 00 00    	js     0x140375bed
   140375b5d:	4c 8b 45 a8          	mov    r8,QWORD PTR [rbp-0x58]
   140375b61:	eb 8d                	jmp    0x140375af0
   140375b63:	4c 8b 4e 08          	mov    r9,QWORD PTR [rsi+0x8]
   140375b67:	48 8b 06             	mov    rax,QWORD PTR [rsi]
   140375b6a:	49 8b c9             	mov    rcx,r9
   140375b6d:	48 2b c8             	sub    rcx,rax
   140375b70:	48 d1 f9             	sar    rcx,1
   140375b73:	ff c9                	dec    ecx
   140375b75:	44 3b e1             	cmp    r12d,ecx
   140375b78:	75 19                	jne    0x140375b93
   140375b7a:	4c 3b 4e 10          	cmp    r9,QWORD PTR [rsi+0x10]
   140375b7e:	74 0e                	je     0x140375b8e
   140375b80:	0f b7 03             	movzx  eax,WORD PTR [rbx]
   140375b83:	66 41 89 01          	mov    WORD PTR [r9],ax
   140375b87:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375b8c:	eb 5f                	jmp    0x140375bed
   140375b8e:	49 8b d1             	mov    rdx,r9
   140375b91:	eb 4f                	jmp    0x140375be2
   140375b93:	4d 63 f4             	movsxd r14,r12d
   140375b96:	49 ff c6             	inc    r14
   140375b99:	4e 8d 34 70          	lea    r14,[rax+r14*2]
   140375b9d:	4c 3b 4e 10          	cmp    r9,QWORD PTR [rsi+0x10]
   140375ba1:	74 3c                	je     0x140375bdf
   140375ba3:	44 0f b7 3b          	movzx  r15d,WORD PTR [rbx]
   140375ba7:	4d 3b f1             	cmp    r14,r9
   140375baa:	75 0b                	jne    0x140375bb7
   140375bac:	66 45 89 39          	mov    WORD PTR [r9],r15w
   140375bb0:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375bb5:	eb 36                	jmp    0x140375bed
   140375bb7:	4d 8d 41 fe          	lea    r8,[r9-0x2]
   140375bbb:	41 0f b7 00          	movzx  eax,WORD PTR [r8]
   140375bbf:	66 41 89 01          	mov    WORD PTR [r9],ax
   140375bc3:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375bc8:	4d 2b c6             	sub    r8,r14
   140375bcb:	4d 2b c8             	sub    r9,r8
   140375bce:	49 8b d6             	mov    rdx,r14
   140375bd1:	49 8b c9             	mov    rcx,r9
   140375bd4:	e8 91 ec 1d 01       	call   0x14155486a
   140375bd9:	66 45 89 3e          	mov    WORD PTR [r14],r15w
   140375bdd:	eb 0e                	jmp    0x140375bed
   140375bdf:	49 8b d6             	mov    rdx,r14
   140375be2:	4c 8b c3             	mov    r8,rbx
   140375be5:	48 8b ce             	mov    rcx,rsi
   140375be8:	e8 83 ca cf ff       	call   0x140072670
   140375bed:	41 83 fc ff          	cmp    r12d,0xffffffff
   140375bf1:	75 61                	jne    0x140375c54
   140375bf3:	4c 8b 36             	mov    r14,QWORD PTR [rsi]
   140375bf6:	48 8b 4e 08          	mov    rcx,QWORD PTR [rsi+0x8]
   140375bfa:	48 3b 4e 10          	cmp    rcx,QWORD PTR [rsi+0x10]
   140375bfe:	74 46                	je     0x140375c46
   140375c00:	44 0f b7 3b          	movzx  r15d,WORD PTR [rbx]
   140375c04:	4c 3b f1             	cmp    r14,rcx
   140375c07:	75 12                	jne    0x140375c1b
   140375c09:	66 44 89 39          	mov    WORD PTR [rcx],r15w
   140375c0d:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375c12:	48 83 c3 02          	add    rbx,0x2
   140375c16:	e9 65 fe ff ff       	jmp    0x140375a80
   140375c1b:	4c 8d 41 fe          	lea    r8,[rcx-0x2]
   140375c1f:	41 0f b7 00          	movzx  eax,WORD PTR [r8]
   140375c23:	66 89 01             	mov    WORD PTR [rcx],ax
   140375c26:	48 83 46 08 02       	add    QWORD PTR [rsi+0x8],0x2
   140375c2b:	4d 2b c6             	sub    r8,r14
   140375c2e:	49 2b c8             	sub    rcx,r8
   140375c31:	49 8b d6             	mov    rdx,r14
   140375c34:	e8 31 ec 1d 01       	call   0x14155486a
   140375c39:	66 45 89 3e          	mov    WORD PTR [r14],r15w
   140375c3d:	48 83 c3 02          	add    rbx,0x2
   140375c41:	e9 3a fe ff ff       	jmp    0x140375a80
   140375c46:	49 8b d6             	mov    rdx,r14
   140375c49:	4c 8b c3             	mov    r8,rbx
   140375c4c:	48 8b ce             	mov    rcx,rsi
   140375c4f:	e8 1c ca cf ff       	call   0x140072670
   140375c54:	48 83 c3 02          	add    rbx,0x2
   140375c58:	e9 23 fe ff ff       	jmp    0x140375a80
   140375c5d:	4c 8b 7d 88          	mov    r15,QWORD PTR [rbp-0x78]
   140375c61:	49 8b 47 10          	mov    rax,QWORD PTR [r15+0x10]
   140375c65:	44 0f b7 10          	movzx  r10d,WORD PTR [rax]
   140375c69:	66 45 89 57 40       	mov    WORD PTR [r15+0x40],r10w
   140375c6e:	49 8b cf             	mov    rcx,r15
   140375c71:	e8 5a ed 00 00       	call   0x1403849d0
   140375c76:	49 8b cf             	mov    rcx,r15
   140375c79:	e8 f2 d3 00 00       	call   0x140383070
   140375c7e:	90                   	nop
   140375c7f:	48 8d 4d 90          	lea    rcx,[rbp-0x70]
   140375c83:	e8 58 b1 cf ff       	call   0x140070de0
   140375c88:	90                   	nop
   140375c89:	4c 8d 0d d0 37 cf ff 	lea    r9,[rip+0xffffffffffcf37d0]        # 0x140069460
   140375c90:	ba 20 00 00 00       	mov    edx,0x20
   140375c95:	41 b8 5d 00 00 00    	mov    r8d,0x5d
   140375c9b:	48 8d 4d b0          	lea    rcx,[rbp-0x50]
   140375c9f:	e8 78 d4 1d 01       	call   0x14155311c
   140375ca4:	48 8b 8d 50 0b 00 00 	mov    rcx,QWORD PTR [rbp+0xb50]
   140375cab:	48 33 cc             	xor    rcx,rsp
   140375cae:	e8 fd d3 1d 01       	call   0x1415530b0
   140375cb3:	4c 8d 9c 24 60 0c 00 	lea    r11,[rsp+0xc60]
   140375cba:	00 
   140375cbb:	49 8b 5b 38          	mov    rbx,QWORD PTR [r11+0x38]
   140375cbf:	49 8b 73 40          	mov    rsi,QWORD PTR [r11+0x40]
   140375cc3:	49 8b 7b 48          	mov    rdi,QWORD PTR [r11+0x48]
   140375cc7:	49 8b e3             	mov    rsp,r11
   140375cca:	41 5f                	pop    r15
   140375ccc:	41 5e                	pop    r14
   140375cce:	41 5d                	pop    r13
   140375cd0:	41 5c                	pop    r12
   140375cd2:	5d                   	pop    rbp
   140375cd3:	c3                   	ret
   140375cd4:	e8 57 c2 cf ff       	call   0x140071f30
   140375cd9:	cc                   	int3
