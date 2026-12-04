
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140c7e920 <.text+0xc7d920>:
   140c7e920:	40 53                	rex push rbx
   140c7e922:	57                   	push   rdi
   140c7e923:	41 56                	push   r14
   140c7e925:	41 57                	push   r15
   140c7e927:	48 83 ec 48          	sub    rsp,0x48
   140c7e92b:	48 89 74 24 40       	mov    QWORD PTR [rsp+0x40],rsi
   140c7e930:	49 8b d8             	mov    rbx,r8
   140c7e933:	48 8b f2             	mov    rsi,rdx
   140c7e936:	4c 8b f9             	mov    r15,rcx
   140c7e939:	e8 62 8f ff ff       	call   0x140c778a0
   140c7e93e:	44 8b f0             	mov    r14d,eax
   140c7e941:	48 85 db             	test   rbx,rbx
   140c7e944:	0f 84 8a 00 00 00    	je     0x140c7e9d4
   140c7e94a:	4c 8b 4b 08          	mov    r9,QWORD PTR [rbx+0x8]
   140c7e94e:	41 81 b9 d0 35 00 00 	cmp    DWORD PTR [r9+0x35d0],0x100
   140c7e955:	00 01 00 00 
   140c7e959:	74 79                	je     0x140c7e9d4
   140c7e95b:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7e95e:	49 8b cf             	mov    rcx,r15
   140c7e961:	ff 12                	call   QWORD PTR [rdx]
   140c7e963:	0f bf c8             	movsx  ecx,ax
   140c7e966:	83 c1 e8             	add    ecx,0xffffffe8
   140c7e969:	83 f9 26             	cmp    ecx,0x26
   140c7e96c:	77 66                	ja     0x140c7e9d4
   140c7e96e:	48 63 c1             	movsxd rax,ecx
   140c7e971:	48 8d 15 88 16 38 ff 	lea    rdx,[rip+0xffffffffff381688]        # 0x140000000
   140c7e978:	0f b6 84 02 4c f2 c7 	movzx  eax,BYTE PTR [rdx+rax*1+0xc7f24c]
   140c7e97f:	00 
   140c7e980:	8b 8c 82 3c f2 c7 00 	mov    ecx,DWORD PTR [rdx+rax*4+0xc7f23c]
   140c7e987:	48 03 ca             	add    rcx,rdx
   140c7e98a:	ff e1                	jmp    rcx
   140c7e98c:	0f b7 93 98 00 00 00 	movzx  edx,WORD PTR [rbx+0x98]
   140c7e993:	49 8b cf             	mov    rcx,r15
   140c7e996:	e8 c5 ad 6f 00       	call   0x141379760
   140c7e99b:	85 c0                	test   eax,eax
   140c7e99d:	75 35                	jne    0x140c7e9d4
   140c7e99f:	eb 23                	jmp    0x140c7e9c4
   140c7e9a1:	0f b7 93 98 00 00 00 	movzx  edx,WORD PTR [rbx+0x98]
   140c7e9a8:	49 8b cf             	mov    rcx,r15
   140c7e9ab:	e8 b0 ad 6f 00       	call   0x141379760
   140c7e9b0:	85 c0                	test   eax,eax
   140c7e9b2:	75 20                	jne    0x140c7e9d4
   140c7e9b4:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7e9b7:	49 8b cf             	mov    rcx,r15
   140c7e9ba:	ff 90 a0 05 00 00    	call   QWORD PTR [rax+0x5a0]
   140c7e9c0:	84 c0                	test   al,al
   140c7e9c2:	7e 10                	jle    0x140c7e9d4
   140c7e9c4:	48 8b 43 08          	mov    rax,QWORD PTR [rbx+0x8]
   140c7e9c8:	44 0f af b0 d0 35 00 	imul   r14d,DWORD PTR [rax+0x35d0]
   140c7e9cf:	00 
   140c7e9d0:	41 c1 fe 08          	sar    r14d,0x8
   140c7e9d4:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7e9d7:	49 8b cf             	mov    rcx,r15
   140c7e9da:	ff 90 08 05 00 00    	call   QWORD PTR [rax+0x508]
   140c7e9e0:	44 0f bf c0          	movsx  r8d,ax
   140c7e9e4:	45 85 c0             	test   r8d,r8d
   140c7e9e7:	0f 8e 8f 00 00 00    	jle    0x140c7ea7c
   140c7e9ed:	42 8d 04 75 1e 00 00 	lea    eax,[r14*2+0x1e]
   140c7e9f4:	00 
   140c7e9f5:	45 8b ce             	mov    r9d,r14d
   140c7e9f8:	41 83 f8 05          	cmp    r8d,0x5
   140c7e9fc:	75 05                	jne    0x140c7ea03
   140c7e9fe:	44 8b f0             	mov    r14d,eax
   140c7ea01:	eb 6e                	jmp    0x140c7ea71
   140c7ea03:	41 83 f8 04          	cmp    r8d,0x4
   140c7ea07:	75 0d                	jne    0x140c7ea16
   140c7ea09:	41 03 c6             	add    eax,r14d
   140c7ea0c:	99                   	cdq
   140c7ea0d:	2b c2                	sub    eax,edx
   140c7ea0f:	d1 f8                	sar    eax,1
   140c7ea11:	44 8b f0             	mov    r14d,eax
   140c7ea14:	eb 5b                	jmp    0x140c7ea71
   140c7ea16:	41 83 f8 03          	cmp    r8d,0x3
   140c7ea1a:	75 17                	jne    0x140c7ea33
   140c7ea1c:	42 8d 0c 70          	lea    ecx,[rax+r14*2]
   140c7ea20:	b8 56 55 55 55       	mov    eax,0x55555556
   140c7ea25:	f7 e9                	imul   ecx
   140c7ea27:	44 8b f2             	mov    r14d,edx
   140c7ea2a:	41 c1 ee 1f          	shr    r14d,0x1f
   140c7ea2e:	44 03 f2             	add    r14d,edx
   140c7ea31:	eb 3e                	jmp    0x140c7ea71
   140c7ea33:	41 83 f8 02          	cmp    r8d,0x2
   140c7ea37:	75 13                	jne    0x140c7ea4c
   140c7ea39:	42 8d 0c b0          	lea    ecx,[rax+r14*4]
   140c7ea3d:	b8 67 66 66 66       	mov    eax,0x66666667
   140c7ea42:	f7 e9                	imul   ecx
   140c7ea44:	44 8b f2             	mov    r14d,edx
   140c7ea47:	41 d1 fe             	sar    r14d,1
   140c7ea4a:	eb 1c                	jmp    0x140c7ea68
   140c7ea4c:	41 83 f8 01          	cmp    r8d,0x1
   140c7ea50:	75 1f                	jne    0x140c7ea71
   140c7ea52:	42 8d 04 f0          	lea    eax,[rax+r14*8]
   140c7ea56:	44 03 f0             	add    r14d,eax
   140c7ea59:	b8 67 66 66 66       	mov    eax,0x66666667
   140c7ea5e:	41 f7 ee             	imul   r14d
   140c7ea61:	44 8b f2             	mov    r14d,edx
   140c7ea64:	41 c1 fe 02          	sar    r14d,0x2
   140c7ea68:	41 8b c6             	mov    eax,r14d
   140c7ea6b:	c1 e8 1f             	shr    eax,0x1f
   140c7ea6e:	44 03 f0             	add    r14d,eax
   140c7ea71:	43 8d 04 01          	lea    eax,[r9+r8*1]
   140c7ea75:	44 3b f0             	cmp    r14d,eax
   140c7ea78:	44 0f 4c f0          	cmovl  r14d,eax
   140c7ea7c:	49 8b 3f             	mov    rdi,QWORD PTR [r15]
   140c7ea7f:	48 8b d6             	mov    rdx,rsi
   140c7ea82:	49 8b cf             	mov    rcx,r15
   140c7ea85:	ff 97 a8 06 00 00    	call   QWORD PTR [rdi+0x6a8]
   140c7ea8b:	48 8b d6             	mov    rdx,rsi
   140c7ea8e:	49 8b cf             	mov    rcx,r15
   140c7ea91:	8b d8                	mov    ebx,eax
   140c7ea93:	ff 97 00 06 00 00    	call   QWORD PTR [rdi+0x600]
   140c7ea99:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7ea9c:	49 8b cf             	mov    rcx,r15
   140c7ea9f:	8d 3c 03             	lea    edi,[rbx+rax*1]
   140c7eaa2:	ff 12                	call   QWORD PTR [rdx]
   140c7eaa4:	66 83 f8 27          	cmp    ax,0x27
   140c7eaa8:	75 13                	jne    0x140c7eabd
   140c7eaaa:	b8 89 88 88 88       	mov    eax,0x88888889
   140c7eaaf:	f7 ef                	imul   edi
   140c7eab1:	03 fa                	add    edi,edx
   140c7eab3:	c1 ff 04             	sar    edi,0x4
   140c7eab6:	8b c7                	mov    eax,edi
   140c7eab8:	c1 e8 1f             	shr    eax,0x1f
   140c7eabb:	03 f8                	add    edi,eax
   140c7eabd:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7eac0:	44 03 f7             	add    r14d,edi
   140c7eac3:	49 8b cf             	mov    rcx,r15
   140c7eac6:	44 89 74 24 70       	mov    DWORD PTR [rsp+0x70],r14d
   140c7eacb:	ff 90 d8 01 00 00    	call   QWORD PTR [rax+0x1d8]
   140c7ead1:	66 83 f8 01          	cmp    ax,0x1
   140c7ead5:	75 06                	jne    0x140c7eadd
   140c7ead7:	47 8d 34 76          	lea    r14d,[r14+r14*2]
   140c7eadb:	eb 11                	jmp    0x140c7eaee
   140c7eadd:	66 83 f8 02          	cmp    ax,0x2
   140c7eae1:	75 05                	jne    0x140c7eae8
   140c7eae3:	41 d1 fe             	sar    r14d,1
   140c7eae6:	eb 0a                	jmp    0x140c7eaf2
   140c7eae8:	66 83 f8 03          	cmp    ax,0x3
   140c7eaec:	75 09                	jne    0x140c7eaf7
   140c7eaee:	41 c1 fe 02          	sar    r14d,0x2
   140c7eaf2:	44 89 74 24 70       	mov    DWORD PTR [rsp+0x70],r14d
   140c7eaf7:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7eafa:	49 8b cf             	mov    rcx,r15
   140c7eafd:	ff 90 e0 05 00 00    	call   QWORD PTR [rax+0x5e0]
   140c7eb03:	48 8b c8             	mov    rcx,rax
   140c7eb06:	48 85 c0             	test   rax,rax
   140c7eb09:	74 19                	je     0x140c7eb24
   140c7eb0b:	48 8b 40 08          	mov    rax,QWORD PTR [rax+0x8]
   140c7eb0f:	48 2b 01             	sub    rax,QWORD PTR [rcx]
   140c7eb12:	48 c1 f8 03          	sar    rax,0x3
   140c7eb16:	69 c0 f4 01 00 00    	imul   eax,eax,0x1f4
   140c7eb1c:	44 03 f0             	add    r14d,eax
   140c7eb1f:	44 89 74 24 70       	mov    DWORD PTR [rsp+0x70],r14d
   140c7eb24:	41 f7 47 10 00 00 00 	test   DWORD PTR [r15+0x10],0x8000000
   140c7eb2b:	08 
   140c7eb2c:	74 0c                	je     0x140c7eb3a
   140c7eb2e:	47 8d 34 b6          	lea    r14d,[r14+r14*4]
   140c7eb32:	45 03 f6             	add    r14d,r14d
   140c7eb35:	44 89 74 24 70       	mov    DWORD PTR [rsp+0x70],r14d
   140c7eb3a:	33 db                	xor    ebx,ebx
   140c7eb3c:	bf 01 00 00 00       	mov    edi,0x1
   140c7eb41:	48 85 f6             	test   rsi,rsi
   140c7eb44:	0f 84 df 05 00 00    	je     0x140c7f129
   140c7eb4a:	48 8b 8e f8 20 00 00 	mov    rcx,QWORD PTR [rsi+0x20f8]
   140c7eb51:	48 89 ac 24 88 00 00 	mov    QWORD PTR [rsp+0x88],rbp
   140c7eb58:	00 
   140c7eb59:	4c 89 6c 24 30       	mov    QWORD PTR [rsp+0x30],r13
   140c7eb5e:	41 bd 80 00 00 00    	mov    r13d,0x80
   140c7eb64:	4c 89 64 24 38       	mov    QWORD PTR [rsp+0x38],r12
   140c7eb69:	48 85 c9             	test   rcx,rcx
   140c7eb6c:	0f 84 f6 04 00 00    	je     0x140c7f068
   140c7eb72:	48 8b 41 10          	mov    rax,QWORD PTR [rcx+0x10]
   140c7eb76:	48 2b 41 08          	sub    rax,QWORD PTR [rcx+0x8]
   140c7eb7a:	48 c1 f8 02          	sar    rax,0x2
   140c7eb7e:	89 5c 24 78          	mov    DWORD PTR [rsp+0x78],ebx
   140c7eb82:	48 85 c0             	test   rax,rax
   140c7eb85:	0f 84 dd 04 00 00    	je     0x140c7f068
   140c7eb8b:	44 8b f3             	mov    r14d,ebx
   140c7eb8e:	66 90                	xchg   ax,ax
   140c7eb90:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7eb93:	49 8b cf             	mov    rcx,r15
   140c7eb96:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140c7eb99:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7eb9c:	49 8b cf             	mov    rcx,r15
   140c7eb9f:	0f b7 e8             	movzx  ebp,ax
   140c7eba2:	ff 52 18             	call   QWORD PTR [rdx+0x18]
   140c7eba5:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7eba8:	49 8b cf             	mov    rcx,r15
   140c7ebab:	44 8b e0             	mov    r12d,eax
   140c7ebae:	ff 12                	call   QWORD PTR [rdx]
   140c7ebb0:	0f b7 c8             	movzx  ecx,ax
   140c7ebb3:	e8 08 56 e6 ff       	call   0x140ae41c0
   140c7ebb8:	48 8b 8e f8 20 00 00 	mov    rcx,QWORD PTR [rsi+0x20f8]
   140c7ebbf:	0f b6 f8             	movzx  edi,al
   140c7ebc2:	48 8b 11             	mov    rdx,QWORD PTR [rcx]
   140c7ebc5:	48 8b 0a             	mov    rcx,QWORD PTR [rdx]
   140c7ebc8:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7ebcb:	4a 8d 1c 71          	lea    rbx,[rcx+r14*2]
   140c7ebcf:	49 8b cf             	mov    rcx,r15
   140c7ebd2:	ff 12                	call   QWORD PTR [rdx]
   140c7ebd4:	66 39 03             	cmp    WORD PTR [rbx],ax
   140c7ebd7:	74 1b                	je     0x140c7ebf4
   140c7ebd9:	48 8b 8e f8 20 00 00 	mov    rcx,QWORD PTR [rsi+0x20f8]
   140c7ebe0:	48 8b 11             	mov    rdx,QWORD PTR [rcx]
   140c7ebe3:	48 8b 02             	mov    rax,QWORD PTR [rdx]
   140c7ebe6:	66 42 83 3c 70 ff    	cmp    WORD PTR [rax+r14*2],0xffff
   140c7ebec:	0f 85 45 04 00 00    	jne    0x140c7f037
   140c7ebf2:	eb 0a                	jmp    0x140c7ebfe
   140c7ebf4:	48 8b 86 f8 20 00 00 	mov    rax,QWORD PTR [rsi+0x20f8]
   140c7ebfb:	48 8b 10             	mov    rdx,QWORD PTR [rax]
   140c7ebfe:	48 8b 42 18          	mov    rax,QWORD PTR [rdx+0x18]
   140c7ec02:	49 8b cf             	mov    rcx,r15
   140c7ec05:	4a 8d 1c 70          	lea    rbx,[rax+r14*2]
   140c7ec09:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7ec0c:	ff 50 08             	call   QWORD PTR [rax+0x8]
   140c7ec0f:	66 39 03             	cmp    WORD PTR [rbx],ax
   140c7ec12:	48 8b 86 f8 20 00 00 	mov    rax,QWORD PTR [rsi+0x20f8]
   140c7ec19:	48 8b 08             	mov    rcx,QWORD PTR [rax]
   140c7ec1c:	74 10                	je     0x140c7ec2e
   140c7ec1e:	48 8b 41 18          	mov    rax,QWORD PTR [rcx+0x18]
   140c7ec22:	66 42 83 3c 70 ff    	cmp    WORD PTR [rax+r14*2],0xffff
   140c7ec28:	0f 85 09 04 00 00    	jne    0x140c7f037
   140c7ec2e:	48 8b 41 30          	mov    rax,QWORD PTR [rcx+0x30]
   140c7ec32:	49 8b cf             	mov    rcx,r15
   140c7ec35:	4a 8d 1c 70          	lea    rbx,[rax+r14*2]
   140c7ec39:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7ec3c:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140c7ec3f:	48 8b 96 f8 20 00 00 	mov    rdx,QWORD PTR [rsi+0x20f8]
   140c7ec46:	66 39 03             	cmp    WORD PTR [rbx],ax
   140c7ec49:	74 13                	je     0x140c7ec5e
   140c7ec4b:	48 8b 02             	mov    rax,QWORD PTR [rdx]
   140c7ec4e:	48 8b 48 30          	mov    rcx,QWORD PTR [rax+0x30]
   140c7ec52:	66 42 83 3c 71 ff    	cmp    WORD PTR [rcx+r14*2],0xffff
   140c7ec58:	0f 85 d9 03 00 00    	jne    0x140c7f037
   140c7ec5e:	48 8b 02             	mov    rax,QWORD PTR [rdx]
   140c7ec61:	48 8b 48 48          	mov    rcx,QWORD PTR [rax+0x48]
   140c7ec65:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7ec68:	4a 8d 1c 71          	lea    rbx,[rcx+r14*2]
   140c7ec6c:	49 8b cf             	mov    rcx,r15
   140c7ec6f:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140c7ec72:	0f bf 0b             	movsx  ecx,WORD PTR [rbx]
   140c7ec75:	48 8b 96 f8 20 00 00 	mov    rdx,QWORD PTR [rsi+0x20f8]
   140c7ec7c:	3b c8                	cmp    ecx,eax
   140c7ec7e:	74 13                	je     0x140c7ec93
   140c7ec80:	48 8b 02             	mov    rax,QWORD PTR [rdx]
   140c7ec83:	48 8b 48 48          	mov    rcx,QWORD PTR [rax+0x48]
   140c7ec87:	66 42 83 3c 71 ff    	cmp    WORD PTR [rcx+r14*2],0xffff
   140c7ec8d:	0f 85 a4 03 00 00    	jne    0x140c7f037
   140c7ec93:	48 8b 02             	mov    rax,QWORD PTR [rdx]
   140c7ec96:	48 8b 48 60          	mov    rcx,QWORD PTR [rax+0x60]
   140c7ec9a:	42 8b 1c b1          	mov    ebx,DWORD PTR [rcx+r14*4]
   140c7ec9e:	f6 c3 01             	test   bl,0x1
   140c7eca1:	74 22                	je     0x140c7ecc5
   140c7eca3:	40 84 ff             	test   dil,dil
   140c7eca6:	0f 84 8b 03 00 00    	je     0x140c7f037
   140c7ecac:	b9 a3 01 00 00       	mov    ecx,0x1a3
   140c7ecb1:	0f b7 c5             	movzx  eax,bp
   140c7ecb4:	66 2b c1             	sub    ax,cx
   140c7ecb7:	b9 c7 00 00 00       	mov    ecx,0xc7
   140c7ecbc:	66 3b c1             	cmp    ax,cx
   140c7ecbf:	0f 87 72 03 00 00    	ja     0x140c7f037
   140c7ecc5:	f6 c3 02             	test   bl,0x2
   140c7ecc8:	74 1b                	je     0x140c7ece5
   140c7ecca:	40 84 ff             	test   dil,dil
   140c7eccd:	0f 84 64 03 00 00    	je     0x140c7f037
   140c7ecd3:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7ecd6:	49 8b cf             	mov    rcx,r15
   140c7ecd9:	ff 10                	call   QWORD PTR [rax]
   140c7ecdb:	66 83 f8 05          	cmp    ax,0x5
   140c7ecdf:	0f 85 52 03 00 00    	jne    0x140c7f037
   140c7ece5:	f6 c3 04             	test   bl,0x4
   140c7ece8:	74 48                	je     0x140c7ed32
   140c7ecea:	40 84 ff             	test   dil,dil
   140c7eced:	0f 84 44 03 00 00    	je     0x140c7f037
   140c7ecf3:	45 8b c4             	mov    r8d,r12d
   140c7ecf6:	48 8d 0d 73 4c 77 01 	lea    rcx,[rip+0x1774c73]        # 0x1423f3970
   140c7ecfd:	0f b7 d5             	movzx  edx,bp
   140c7ed00:	e8 db 82 84 00       	call   0x1414c6fe0
   140c7ed05:	48 85 c0             	test   rax,rax
   140c7ed08:	0f 84 29 03 00 00    	je     0x140c7f037
   140c7ed0e:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7ed15:	7e 11                	jle    0x140c7ed28
   140c7ed17:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ed1e:	f6 40 03 01          	test   BYTE PTR [rax+0x3],0x1
   140c7ed22:	74 04                	je     0x140c7ed28
   140c7ed24:	b0 01                	mov    al,0x1
   140c7ed26:	eb 02                	jmp    0x140c7ed2a
   140c7ed28:	32 c0                	xor    al,al
   140c7ed2a:	84 c0                	test   al,al
   140c7ed2c:	0f 84 05 03 00 00    	je     0x140c7f037
   140c7ed32:	f6 c3 08             	test   bl,0x8
   140c7ed35:	74 48                	je     0x140c7ed7f
   140c7ed37:	40 84 ff             	test   dil,dil
   140c7ed3a:	0f 84 f7 02 00 00    	je     0x140c7f037
   140c7ed40:	45 8b c4             	mov    r8d,r12d
   140c7ed43:	48 8d 0d 26 4c 77 01 	lea    rcx,[rip+0x1774c26]        # 0x1423f3970
   140c7ed4a:	0f b7 d5             	movzx  edx,bp
   140c7ed4d:	e8 8e 82 84 00       	call   0x1414c6fe0
   140c7ed52:	48 85 c0             	test   rax,rax
   140c7ed55:	0f 84 dc 02 00 00    	je     0x140c7f037
   140c7ed5b:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7ed62:	7e 11                	jle    0x140c7ed75
   140c7ed64:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ed6b:	f6 40 03 40          	test   BYTE PTR [rax+0x3],0x40
   140c7ed6f:	74 04                	je     0x140c7ed75
   140c7ed71:	b0 01                	mov    al,0x1
   140c7ed73:	eb 02                	jmp    0x140c7ed77
   140c7ed75:	32 c0                	xor    al,al
   140c7ed77:	84 c0                	test   al,al
   140c7ed79:	0f 84 b8 02 00 00    	je     0x140c7f037
   140c7ed7f:	f6 c3 10             	test   bl,0x10
   140c7ed82:	74 48                	je     0x140c7edcc
   140c7ed84:	40 84 ff             	test   dil,dil
   140c7ed87:	0f 84 aa 02 00 00    	je     0x140c7f037
   140c7ed8d:	45 8b c4             	mov    r8d,r12d
   140c7ed90:	48 8d 0d d9 4b 77 01 	lea    rcx,[rip+0x1774bd9]        # 0x1423f3970
   140c7ed97:	0f b7 d5             	movzx  edx,bp
   140c7ed9a:	e8 41 82 84 00       	call   0x1414c6fe0
   140c7ed9f:	48 85 c0             	test   rax,rax
   140c7eda2:	0f 84 8f 02 00 00    	je     0x140c7f037
   140c7eda8:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7edaf:	7e 11                	jle    0x140c7edc2
   140c7edb1:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7edb8:	f6 40 03 20          	test   BYTE PTR [rax+0x3],0x20
   140c7edbc:	74 04                	je     0x140c7edc2
   140c7edbe:	b0 01                	mov    al,0x1
   140c7edc0:	eb 02                	jmp    0x140c7edc4
   140c7edc2:	32 c0                	xor    al,al
   140c7edc4:	84 c0                	test   al,al
   140c7edc6:	0f 84 6b 02 00 00    	je     0x140c7f037
   140c7edcc:	f6 c3 20             	test   bl,0x20
   140c7edcf:	74 47                	je     0x140c7ee18
   140c7edd1:	40 84 ff             	test   dil,dil
   140c7edd4:	0f 84 5d 02 00 00    	je     0x140c7f037
   140c7edda:	45 8b c4             	mov    r8d,r12d
   140c7eddd:	48 8d 0d 8c 4b 77 01 	lea    rcx,[rip+0x1774b8c]        # 0x1423f3970
   140c7ede4:	0f b7 d5             	movzx  edx,bp
   140c7ede7:	e8 f4 81 84 00       	call   0x1414c6fe0
   140c7edec:	48 85 c0             	test   rax,rax
   140c7edef:	0f 84 42 02 00 00    	je     0x140c7f037
   140c7edf5:	83 b8 98 02 00 00 00 	cmp    DWORD PTR [rax+0x298],0x0
   140c7edfc:	7e 10                	jle    0x140c7ee0e
   140c7edfe:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ee05:	f6 00 01             	test   BYTE PTR [rax],0x1
   140c7ee08:	74 04                	je     0x140c7ee0e
   140c7ee0a:	b0 01                	mov    al,0x1
   140c7ee0c:	eb 02                	jmp    0x140c7ee10
   140c7ee0e:	32 c0                	xor    al,al
   140c7ee10:	84 c0                	test   al,al
   140c7ee12:	0f 84 1f 02 00 00    	je     0x140c7f037
   140c7ee18:	f6 c3 40             	test   bl,0x40
   140c7ee1b:	74 48                	je     0x140c7ee65
   140c7ee1d:	40 84 ff             	test   dil,dil
   140c7ee20:	0f 84 11 02 00 00    	je     0x140c7f037
   140c7ee26:	45 8b c4             	mov    r8d,r12d
   140c7ee29:	48 8d 0d 40 4b 77 01 	lea    rcx,[rip+0x1774b40]        # 0x1423f3970
   140c7ee30:	0f b7 d5             	movzx  edx,bp
   140c7ee33:	e8 a8 81 84 00       	call   0x1414c6fe0
   140c7ee38:	48 85 c0             	test   rax,rax
   140c7ee3b:	0f 84 f6 01 00 00    	je     0x140c7f037
   140c7ee41:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7ee48:	7e 11                	jle    0x140c7ee5b
   140c7ee4a:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ee51:	f6 40 03 10          	test   BYTE PTR [rax+0x3],0x10
   140c7ee55:	74 04                	je     0x140c7ee5b
   140c7ee57:	b0 01                	mov    al,0x1
   140c7ee59:	eb 02                	jmp    0x140c7ee5d
   140c7ee5b:	32 c0                	xor    al,al
   140c7ee5d:	84 c0                	test   al,al
   140c7ee5f:	0f 84 d2 01 00 00    	je     0x140c7f037
   140c7ee65:	84 db                	test   bl,bl
   140c7ee67:	79 48                	jns    0x140c7eeb1
   140c7ee69:	40 84 ff             	test   dil,dil
   140c7ee6c:	0f 84 c5 01 00 00    	je     0x140c7f037
   140c7ee72:	45 8b c4             	mov    r8d,r12d
   140c7ee75:	48 8d 0d f4 4a 77 01 	lea    rcx,[rip+0x1774af4]        # 0x1423f3970
   140c7ee7c:	0f b7 d5             	movzx  edx,bp
   140c7ee7f:	e8 5c 81 84 00       	call   0x1414c6fe0
   140c7ee84:	48 85 c0             	test   rax,rax
   140c7ee87:	0f 84 aa 01 00 00    	je     0x140c7f037
   140c7ee8d:	83 b8 98 02 00 00 02 	cmp    DWORD PTR [rax+0x298],0x2
   140c7ee94:	7e 11                	jle    0x140c7eea7
   140c7ee96:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ee9d:	80 78 02 00          	cmp    BYTE PTR [rax+0x2],0x0
   140c7eea1:	7d 04                	jge    0x140c7eea7
   140c7eea3:	b0 01                	mov    al,0x1
   140c7eea5:	eb 02                	jmp    0x140c7eea9
   140c7eea7:	32 c0                	xor    al,al
   140c7eea9:	84 c0                	test   al,al
   140c7eeab:	0f 84 86 01 00 00    	je     0x140c7f037
   140c7eeb1:	0f ba e3 08          	bt     ebx,0x8
   140c7eeb5:	73 48                	jae    0x140c7eeff
   140c7eeb7:	40 84 ff             	test   dil,dil
   140c7eeba:	0f 84 77 01 00 00    	je     0x140c7f037
   140c7eec0:	45 8b c4             	mov    r8d,r12d
   140c7eec3:	48 8d 0d a6 4a 77 01 	lea    rcx,[rip+0x1774aa6]        # 0x1423f3970
   140c7eeca:	0f b7 d5             	movzx  edx,bp
   140c7eecd:	e8 0e 81 84 00       	call   0x1414c6fe0
   140c7eed2:	48 85 c0             	test   rax,rax
   140c7eed5:	0f 84 5c 01 00 00    	je     0x140c7f037
   140c7eedb:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7eee2:	7e 11                	jle    0x140c7eef5
   140c7eee4:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7eeeb:	80 78 03 00          	cmp    BYTE PTR [rax+0x3],0x0
   140c7eeef:	7d 04                	jge    0x140c7eef5
   140c7eef1:	b0 01                	mov    al,0x1
   140c7eef3:	eb 02                	jmp    0x140c7eef7
   140c7eef5:	32 c0                	xor    al,al
   140c7eef7:	84 c0                	test   al,al
   140c7eef9:	0f 84 38 01 00 00    	je     0x140c7f037
   140c7eeff:	0f ba e3 09          	bt     ebx,0x9
   140c7ef03:	73 48                	jae    0x140c7ef4d
   140c7ef05:	40 84 ff             	test   dil,dil
   140c7ef08:	0f 84 29 01 00 00    	je     0x140c7f037
   140c7ef0e:	45 8b c4             	mov    r8d,r12d
   140c7ef11:	48 8d 0d 58 4a 77 01 	lea    rcx,[rip+0x1774a58]        # 0x1423f3970
   140c7ef18:	0f b7 d5             	movzx  edx,bp
   140c7ef1b:	e8 c0 80 84 00       	call   0x1414c6fe0
   140c7ef20:	48 85 c0             	test   rax,rax
   140c7ef23:	0f 84 0e 01 00 00    	je     0x140c7f037
   140c7ef29:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7ef30:	7e 11                	jle    0x140c7ef43
   140c7ef32:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ef39:	f6 40 03 02          	test   BYTE PTR [rax+0x3],0x2
   140c7ef3d:	74 04                	je     0x140c7ef43
   140c7ef3f:	b0 01                	mov    al,0x1
   140c7ef41:	eb 02                	jmp    0x140c7ef45
   140c7ef43:	32 c0                	xor    al,al
   140c7ef45:	84 c0                	test   al,al
   140c7ef47:	0f 84 ea 00 00 00    	je     0x140c7f037
   140c7ef4d:	0f ba e3 0a          	bt     ebx,0xa
   140c7ef51:	73 48                	jae    0x140c7ef9b
   140c7ef53:	40 84 ff             	test   dil,dil
   140c7ef56:	0f 84 db 00 00 00    	je     0x140c7f037
   140c7ef5c:	45 8b c4             	mov    r8d,r12d
   140c7ef5f:	48 8d 0d 0a 4a 77 01 	lea    rcx,[rip+0x1774a0a]        # 0x1423f3970
   140c7ef66:	0f b7 d5             	movzx  edx,bp
   140c7ef69:	e8 72 80 84 00       	call   0x1414c6fe0
   140c7ef6e:	48 85 c0             	test   rax,rax
   140c7ef71:	0f 84 c0 00 00 00    	je     0x140c7f037
   140c7ef77:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7ef7e:	7e 11                	jle    0x140c7ef91
   140c7ef80:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7ef87:	f6 40 03 04          	test   BYTE PTR [rax+0x3],0x4
   140c7ef8b:	74 04                	je     0x140c7ef91
   140c7ef8d:	b0 01                	mov    al,0x1
   140c7ef8f:	eb 02                	jmp    0x140c7ef93
   140c7ef91:	32 c0                	xor    al,al
   140c7ef93:	84 c0                	test   al,al
   140c7ef95:	0f 84 9c 00 00 00    	je     0x140c7f037
   140c7ef9b:	0f ba e3 0b          	bt     ebx,0xb
   140c7ef9f:	73 40                	jae    0x140c7efe1
   140c7efa1:	40 84 ff             	test   dil,dil
   140c7efa4:	0f 84 8d 00 00 00    	je     0x140c7f037
   140c7efaa:	45 8b c4             	mov    r8d,r12d
   140c7efad:	48 8d 0d bc 49 77 01 	lea    rcx,[rip+0x17749bc]        # 0x1423f3970
   140c7efb4:	0f b7 d5             	movzx  edx,bp
   140c7efb7:	e8 24 80 84 00       	call   0x1414c6fe0
   140c7efbc:	48 85 c0             	test   rax,rax
   140c7efbf:	74 76                	je     0x140c7f037
   140c7efc1:	83 b8 98 02 00 00 03 	cmp    DWORD PTR [rax+0x298],0x3
   140c7efc8:	7e 11                	jle    0x140c7efdb
   140c7efca:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7efd1:	f6 40 03 08          	test   BYTE PTR [rax+0x3],0x8
   140c7efd5:	74 04                	je     0x140c7efdb
   140c7efd7:	b0 01                	mov    al,0x1
   140c7efd9:	eb 02                	jmp    0x140c7efdd
   140c7efdb:	32 c0                	xor    al,al
   140c7efdd:	84 c0                	test   al,al
   140c7efdf:	74 56                	je     0x140c7f037
   140c7efe1:	0f ba e3 0c          	bt     ebx,0xc
   140c7efe5:	73 3c                	jae    0x140c7f023
   140c7efe7:	40 84 ff             	test   dil,dil
   140c7efea:	74 4b                	je     0x140c7f037
   140c7efec:	45 8b c4             	mov    r8d,r12d
   140c7efef:	48 8d 0d 7a 49 77 01 	lea    rcx,[rip+0x177497a]        # 0x1423f3970
   140c7eff6:	0f b7 d5             	movzx  edx,bp
   140c7eff9:	e8 e2 7f 84 00       	call   0x1414c6fe0
   140c7effe:	48 85 c0             	test   rax,rax
   140c7f001:	74 34                	je     0x140c7f037
   140c7f003:	83 b8 98 02 00 00 07 	cmp    DWORD PTR [rax+0x298],0x7
   140c7f00a:	7e 11                	jle    0x140c7f01d
   140c7f00c:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140c7f013:	f6 40 07 40          	test   BYTE PTR [rax+0x7],0x40
   140c7f017:	74 04                	je     0x140c7f01d
   140c7f019:	b0 01                	mov    al,0x1
   140c7f01b:	eb 02                	jmp    0x140c7f01f
   140c7f01d:	32 c0                	xor    al,al
   140c7f01f:	84 c0                	test   al,al
   140c7f021:	74 14                	je     0x140c7f037
   140c7f023:	48 8b 86 f8 20 00 00 	mov    rax,QWORD PTR [rsi+0x20f8]
   140c7f02a:	48 8b 48 08          	mov    rcx,QWORD PTR [rax+0x8]
   140c7f02e:	46 39 2c b1          	cmp    DWORD PTR [rcx+r14*4],r13d
   140c7f032:	46 0f 4f 2c b1       	cmovg  r13d,DWORD PTR [rcx+r14*4]
   140c7f037:	48 8b 86 f8 20 00 00 	mov    rax,QWORD PTR [rsi+0x20f8]
   140c7f03e:	49 ff c6             	inc    r14
   140c7f041:	8b 54 24 78          	mov    edx,DWORD PTR [rsp+0x78]
   140c7f045:	ff c2                	inc    edx
   140c7f047:	89 54 24 78          	mov    DWORD PTR [rsp+0x78],edx
   140c7f04b:	48 8b 48 10          	mov    rcx,QWORD PTR [rax+0x10]
   140c7f04f:	48 2b 48 08          	sub    rcx,QWORD PTR [rax+0x8]
   140c7f053:	48 c1 f9 02          	sar    rcx,0x2
   140c7f057:	48 63 c2             	movsxd rax,edx
   140c7f05a:	48 3b c1             	cmp    rax,rcx
   140c7f05d:	0f 82 2d fb ff ff    	jb     0x140c7eb90
   140c7f063:	44 8b 74 24 70       	mov    r14d,DWORD PTR [rsp+0x70]
   140c7f068:	48 8b ae f0 20 00 00 	mov    rbp,QWORD PTR [rsi+0x20f0]
   140c7f06f:	48 85 ed             	test   rbp,rbp
   140c7f072:	0f 84 80 00 00 00    	je     0x140c7f0f8
   140c7f078:	48 8b 05 01 4c 77 01 	mov    rax,QWORD PTR [rip+0x1774c01]        # 0x1423f3c80
   140c7f07f:	48 2b 05 f2 4b 77 01 	sub    rax,QWORD PTR [rip+0x1774bf2]        # 0x1423f3c78
   140c7f086:	48 a9 f8 ff ff ff    	test   rax,0xfffffffffffffff8
   140c7f08c:	74 6a                	je     0x140c7f0f8
   140c7f08e:	8b 4e 0c             	mov    ecx,DWORD PTR [rsi+0xc]
   140c7f091:	83 f9 ff             	cmp    ecx,0xffffffff
   140c7f094:	74 62                	je     0x140c7f0f8
   140c7f096:	48 8d 15 db 4b 77 01 	lea    rdx,[rip+0x1774bdb]        # 0x1423f3c78
   140c7f09d:	e8 2e c6 43 ff       	call   0x1400bb6d0
   140c7f0a2:	4c 8b e0             	mov    r12,rax
   140c7f0a5:	48 85 c0             	test   rax,rax
   140c7f0a8:	74 4e                	je     0x140c7f0f8
   140c7f0aa:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7f0ad:	49 8b cf             	mov    rcx,r15
   140c7f0b0:	ff 52 18             	call   QWORD PTR [rdx+0x18]
   140c7f0b3:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7f0b6:	49 8b cf             	mov    rcx,r15
   140c7f0b9:	8b f0                	mov    esi,eax
   140c7f0bb:	ff 52 10             	call   QWORD PTR [rdx+0x10]
   140c7f0be:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7f0c1:	49 8b cf             	mov    rcx,r15
   140c7f0c4:	0f b7 f8             	movzx  edi,ax
   140c7f0c7:	ff 52 08             	call   QWORD PTR [rdx+0x8]
   140c7f0ca:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140c7f0cd:	49 8b cf             	mov    rcx,r15
   140c7f0d0:	0f b7 d8             	movzx  ebx,ax
   140c7f0d3:	ff 12                	call   QWORD PTR [rdx]
   140c7f0d5:	48 89 6c 24 28       	mov    QWORD PTR [rsp+0x28],rbp
   140c7f0da:	44 0f b7 cf          	movzx  r9d,di
   140c7f0de:	0f b7 d0             	movzx  edx,ax
   140c7f0e1:	89 74 24 20          	mov    DWORD PTR [rsp+0x20],esi
   140c7f0e5:	44 0f b7 c3          	movzx  r8d,bx
   140c7f0e9:	49 8b cc             	mov    rcx,r12
   140c7f0ec:	e8 8f 93 cb ff       	call   0x140938480
   140c7f0f1:	41 3b c5             	cmp    eax,r13d
   140c7f0f4:	44 0f 4f e8          	cmovg  r13d,eax
   140c7f0f8:	4c 8b 64 24 38       	mov    r12,QWORD PTR [rsp+0x38]
   140c7f0fd:	bf 01 00 00 00       	mov    edi,0x1
   140c7f102:	48 8b ac 24 88 00 00 	mov    rbp,QWORD PTR [rsp+0x88]
   140c7f109:	00 
   140c7f10a:	41 81 fd 80 00 00 00 	cmp    r13d,0x80
   140c7f111:	74 0f                	je     0x140c7f122
   140c7f113:	45 0f af f5          	imul   r14d,r13d
   140c7f117:	41 c1 fe 07          	sar    r14d,0x7
   140c7f11b:	45 85 f6             	test   r14d,r14d
   140c7f11e:	44 0f 48 f7          	cmovs  r14d,edi
   140c7f122:	4c 8b 6c 24 30       	mov    r13,QWORD PTR [rsp+0x30]
   140c7f127:	33 db                	xor    ebx,ebx
   140c7f129:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f12c:	49 8b cf             	mov    rcx,r15
   140c7f12f:	ff 90 78 04 00 00    	call   QWORD PTR [rax+0x478]
   140c7f135:	44 0f af f0          	imul   r14d,eax
   140c7f139:	49 8b cf             	mov    rcx,r15
   140c7f13c:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f13f:	ff 10                	call   QWORD PTR [rax]
   140c7f141:	48 8b 74 24 40       	mov    rsi,QWORD PTR [rsp+0x40]
   140c7f146:	66 83 f8 4a          	cmp    ax,0x4a
   140c7f14a:	75 29                	jne    0x140c7f175
   140c7f14c:	45 85 f6             	test   r14d,r14d
   140c7f14f:	7e 24                	jle    0x140c7f175
   140c7f151:	43 8d 0c b6          	lea    ecx,[r14+r14*4]
   140c7f155:	b8 d3 4d 62 10       	mov    eax,0x10624dd3
   140c7f15a:	03 c9                	add    ecx,ecx
   140c7f15c:	f7 e9                	imul   ecx
   140c7f15e:	44 8b f2             	mov    r14d,edx
   140c7f161:	41 c1 fe 05          	sar    r14d,0x5
   140c7f165:	41 8b c6             	mov    eax,r14d
   140c7f168:	c1 e8 1f             	shr    eax,0x1f
   140c7f16b:	44 03 f0             	add    r14d,eax
   140c7f16e:	45 85 f6             	test   r14d,r14d
   140c7f171:	44 0f 4e f7          	cmovle r14d,edi
   140c7f175:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f178:	49 8b cf             	mov    rcx,r15
   140c7f17b:	ff 10                	call   QWORD PTR [rax]
   140c7f17d:	66 83 f8 33          	cmp    ax,0x33
   140c7f181:	74 12                	je     0x140c7f195
   140c7f183:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f186:	49 8b cf             	mov    rcx,r15
   140c7f189:	ff 10                	call   QWORD PTR [rax]
   140c7f18b:	66 83 f8 34          	cmp    ax,0x34
   140c7f18f:	0f 85 99 00 00 00    	jne    0x140c7f22e
   140c7f195:	45 85 f6             	test   r14d,r14d
   140c7f198:	0f 8e 90 00 00 00    	jle    0x140c7f22e
   140c7f19e:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f1a1:	49 8b cf             	mov    rcx,r15
   140c7f1a4:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140c7f1a7:	85 c0                	test   eax,eax
   140c7f1a9:	78 0b                	js     0x140c7f1b6
   140c7f1ab:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f1ae:	49 8b cf             	mov    rcx,r15
   140c7f1b1:	ff 50 18             	call   QWORD PTR [rax+0x18]
   140c7f1b4:	8b d8                	mov    ebx,eax
   140c7f1b6:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140c7f1b9:	49 8b cf             	mov    rcx,r15
   140c7f1bc:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140c7f1bf:	66 85 c0             	test   ax,ax
   140c7f1c2:	78 6a                	js     0x140c7f22e
   140c7f1c4:	48 8b 15 1d fd 88 01 	mov    rdx,QWORD PTR [rip+0x188fd1d]        # 0x14250eee8
   140c7f1cb:	48 0f bf c8          	movsx  rcx,ax
   140c7f1cf:	48 8b 05 1a fd 88 01 	mov    rax,QWORD PTR [rip+0x188fd1a]        # 0x14250eef0
   140c7f1d6:	48 2b c2             	sub    rax,rdx
   140c7f1d9:	48 c1 f8 03          	sar    rax,0x3
   140c7f1dd:	48 3b c8             	cmp    rcx,rax
   140c7f1e0:	73 4c                	jae    0x140c7f22e
   140c7f1e2:	66 85 db             	test   bx,bx
   140c7f1e5:	78 47                	js     0x140c7f22e
   140c7f1e7:	48 8b 04 ca          	mov    rax,QWORD PTR [rdx+rcx*8]
   140c7f1eb:	48 0f bf d3          	movsx  rdx,bx
   140c7f1ef:	48 8b 88 78 01 00 00 	mov    rcx,QWORD PTR [rax+0x178]
   140c7f1f6:	48 8b 80 80 01 00 00 	mov    rax,QWORD PTR [rax+0x180]
   140c7f1fd:	48 2b c1             	sub    rax,rcx
   140c7f200:	48 c1 f8 03          	sar    rax,0x3
   140c7f204:	48 3b d0             	cmp    rdx,rax
   140c7f207:	73 25                	jae    0x140c7f22e
   140c7f209:	48 8b 04 d1          	mov    rax,QWORD PTR [rcx+rdx*8]
   140c7f20d:	8b 88 00 05 00 00    	mov    ecx,DWORD PTR [rax+0x500]
   140c7f213:	41 8b c6             	mov    eax,r14d
   140c7f216:	83 f9 01             	cmp    ecx,0x1
   140c7f219:	7e 16                	jle    0x140c7f231
   140c7f21b:	99                   	cdq
   140c7f21c:	f7 f9                	idiv   ecx
   140c7f21e:	85 c0                	test   eax,eax
   140c7f220:	0f 4e c7             	cmovle eax,edi
   140c7f223:	48 83 c4 48          	add    rsp,0x48
   140c7f227:	41 5f                	pop    r15
   140c7f229:	41 5e                	pop    r14
   140c7f22b:	5f                   	pop    rdi
   140c7f22c:	5b                   	pop    rbx
   140c7f22d:	c3                   	ret
   140c7f22e:	41 8b c6             	mov    eax,r14d
   140c7f231:	48 83 c4 48          	add    rsp,0x48
   140c7f235:	41 5f                	pop    r15
   140c7f237:	41 5e                	pop    r14
   140c7f239:	5f                   	pop    rdi
   140c7f23a:	5b                   	pop    rbx
   140c7f23b:	c3                   	ret
   140c7f23c:	8c e9                	mov    ecx,gs
   140c7f23e:	c7 00 a1 e9 c7 00    	mov    DWORD PTR [rax],0xc7e9a1
   140c7f244:	c4                   	(bad)
   140c7f245:	e9 c7 00 d4 e9       	jmp    0x12a9bf311
   140c7f24a:	c7 00 00 01 01 01    	mov    DWORD PTR [rax],0x1010100
   140c7f250:	01 01                	add    DWORD PTR [rcx],eax
   140c7f252:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f254:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f256:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f258:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f25a:	03 02                	add    eax,DWORD PTR [rdx]
   140c7f25c:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f25e:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f260:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f262:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f264:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f266:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f268:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f26a:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f26c:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f26e:	03 03                	add    eax,DWORD PTR [rbx]
   140c7f270:	01 02                	add    DWORD PTR [rdx],eax
   140c7f272:	02                   	.byte 0x2
