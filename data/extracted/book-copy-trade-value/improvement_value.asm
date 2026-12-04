
/home/lulika/.local/share/Steam/steamapps/common/Dwarf Fortress/Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000140cb78e0 <.text+0xcb68e0>:
   140cb78e0:	40 53                	rex push rbx
   140cb78e2:	57                   	push   rdi
   140cb78e3:	41 55                	push   r13
   140cb78e5:	41 57                	push   r15
   140cb78e7:	48 83 ec 28          	sub    rsp,0x28
   140cb78eb:	66 83 79 08 00       	cmp    WORD PTR [rcx+0x8],0x0
   140cb78f0:	4c 8b ea             	mov    r13,rdx
   140cb78f3:	4c 89 74 24 20       	mov    QWORD PTR [rsp+0x20],r14
   140cb78f8:	4c 8b f9             	mov    r15,rcx
   140cb78fb:	4d 8b f0             	mov    r14,r8
   140cb78fe:	bf 0a 00 00 00       	mov    edi,0xa
   140cb7903:	75 3d                	jne    0x140cb7942
   140cb7905:	44 8b 41 0c          	mov    r8d,DWORD PTR [rcx+0xc]
   140cb7909:	33 d2                	xor    edx,edx
   140cb790b:	48 8d 0d 5e c0 73 01 	lea    rcx,[rip+0x173c05e]        # 0x1423f3970
   140cb7912:	e8 c9 f6 80 00       	call   0x1414c6fe0
   140cb7917:	48 85 c0             	test   rax,rax
   140cb791a:	74 26                	je     0x140cb7942
   140cb791c:	83 b8 98 02 00 00 06 	cmp    DWORD PTR [rax+0x298],0x6
   140cb7923:	7e 11                	jle    0x140cb7936
   140cb7925:	48 8b 80 90 02 00 00 	mov    rax,QWORD PTR [rax+0x290]
   140cb792c:	f6 40 06 01          	test   BYTE PTR [rax+0x6],0x1
   140cb7930:	74 04                	je     0x140cb7936
   140cb7932:	b0 01                	mov    al,0x1
   140cb7934:	eb 02                	jmp    0x140cb7938
   140cb7936:	32 c0                	xor    al,al
   140cb7938:	84 c0                	test   al,al
   140cb793a:	b9 14 00 00 00       	mov    ecx,0x14
   140cb793f:	0f 45 f9             	cmovne edi,ecx
   140cb7942:	4d 85 ed             	test   r13,r13
   140cb7945:	0f 84 b4 01 00 00    	je     0x140cb7aff
   140cb794b:	48 8b 05 2e c3 73 01 	mov    rax,QWORD PTR [rip+0x173c32e]        # 0x1423f3c80
   140cb7952:	48 2b 05 1f c3 73 01 	sub    rax,QWORD PTR [rip+0x173c31f]        # 0x1423f3c78
   140cb7959:	4c 89 64 24 60       	mov    QWORD PTR [rsp+0x60],r12
   140cb795e:	45 33 e4             	xor    r12d,r12d
   140cb7961:	48 89 6c 24 50       	mov    QWORD PTR [rsp+0x50],rbp
   140cb7966:	48 89 74 24 58       	mov    QWORD PTR [rsp+0x58],rsi
   140cb796b:	48 a9 f8 ff ff ff    	test   rax,0xfffffffffffffff8
   140cb7971:	74 75                	je     0x140cb79e8
   140cb7973:	41 8b 4d 0c          	mov    ecx,DWORD PTR [r13+0xc]
   140cb7977:	83 f9 ff             	cmp    ecx,0xffffffff
   140cb797a:	74 6c                	je     0x140cb79e8
   140cb797c:	48 8d 15 f5 c2 73 01 	lea    rdx,[rip+0x173c2f5]        # 0x1423f3c78
   140cb7983:	e8 48 3d 40 ff       	call   0x1400bb6d0
   140cb7988:	48 8b f0             	mov    rsi,rax
   140cb798b:	48 8b e8             	mov    rbp,rax
   140cb798e:	48 85 c0             	test   rax,rax
   140cb7991:	74 58                	je     0x140cb79eb
   140cb7993:	49 8b 17             	mov    rdx,QWORD PTR [r15]
   140cb7996:	49 8b cf             	mov    rcx,r15
   140cb7999:	ff 52 28             	call   QWORD PTR [rdx+0x28]
   140cb799c:	85 c0                	test   eax,eax
   140cb799e:	78 4b                	js     0x140cb79eb
   140cb79a0:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb79a3:	49 8b cf             	mov    rcx,r15
   140cb79a6:	ff 50 28             	call   QWORD PTR [rax+0x28]
   140cb79a9:	83 f8 0f             	cmp    eax,0xf
   140cb79ac:	7d 3d                	jge    0x140cb79eb
   140cb79ae:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb79b1:	49 8b cf             	mov    rcx,r15
   140cb79b4:	48 8b 5d 08          	mov    rbx,QWORD PTR [rbp+0x8]
   140cb79b8:	ff 50 28             	call   QWORD PTR [rax+0x28]
   140cb79bb:	48 63 c8             	movsxd rcx,eax
   140cb79be:	81 bc 8b 14 36 00 00 	cmp    DWORD PTR [rbx+rcx*4+0x3614],0x100
   140cb79c5:	00 01 00 00 
   140cb79c9:	74 20                	je     0x140cb79eb
   140cb79cb:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb79ce:	49 8b cf             	mov    rcx,r15
   140cb79d1:	48 8b 5d 08          	mov    rbx,QWORD PTR [rbp+0x8]
   140cb79d5:	ff 50 28             	call   QWORD PTR [rax+0x28]
   140cb79d8:	48 63 c8             	movsxd rcx,eax
   140cb79db:	0f af bc 8b 14 36 00 	imul   edi,DWORD PTR [rbx+rcx*4+0x3614]
   140cb79e2:	00 
   140cb79e3:	c1 ff 08             	sar    edi,0x8
   140cb79e6:	eb 03                	jmp    0x140cb79eb
   140cb79e8:	49 8b ec             	mov    rbp,r12
   140cb79eb:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb79ee:	49 8b cf             	mov    rcx,r15
   140cb79f1:	ff 50 28             	call   QWORD PTR [rax+0x28]
   140cb79f4:	85 c0                	test   eax,eax
   140cb79f6:	74 12                	je     0x140cb7a0a
   140cb79f8:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb79fb:	49 8b cf             	mov    rcx,r15
   140cb79fe:	ff 50 28             	call   QWORD PTR [rax+0x28]
   140cb7a01:	83 f8 08             	cmp    eax,0x8
   140cb7a04:	0f 85 e6 00 00 00    	jne    0x140cb7af0
   140cb7a0a:	48 85 ed             	test   rbp,rbp
   140cb7a0d:	0f 84 dd 00 00 00    	je     0x140cb7af0
   140cb7a13:	49 8b 07             	mov    rax,QWORD PTR [r15]
   140cb7a16:	49 8b d6             	mov    rdx,r14
   140cb7a19:	49 8b cf             	mov    rcx,r15
   140cb7a1c:	ff 10                	call   QWORD PTR [rax]
   140cb7a1e:	4c 8b f0             	mov    r14,rax
   140cb7a21:	48 85 c0             	test   rax,rax
   140cb7a24:	0f 84 c6 00 00 00    	je     0x140cb7af0
   140cb7a2a:	4c 8b 00             	mov    r8,QWORD PTR [rax]
   140cb7a2d:	48 8b 48 08          	mov    rcx,QWORD PTR [rax+0x8]
   140cb7a31:	49 2b c8             	sub    rcx,r8
   140cb7a34:	48 c1 f9 03          	sar    rcx,0x3
   140cb7a38:	48 85 c9             	test   rcx,rcx
   140cb7a3b:	0f 84 af 00 00 00    	je     0x140cb7af0
   140cb7a41:	49 8b f4             	mov    rsi,r12
   140cb7a44:	49 8b 0c 30          	mov    rcx,QWORD PTR [r8+rsi*1]
   140cb7a48:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140cb7a4b:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140cb7a4e:	85 c0                	test   eax,eax
   140cb7a50:	78 52                	js     0x140cb7aa4
   140cb7a52:	49 8b 06             	mov    rax,QWORD PTR [r14]
   140cb7a55:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140cb7a59:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140cb7a5c:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140cb7a5f:	83 f8 05             	cmp    eax,0x5
   140cb7a62:	7d 40                	jge    0x140cb7aa4
   140cb7a64:	49 8b 06             	mov    rax,QWORD PTR [r14]
   140cb7a67:	48 8b 5d 08          	mov    rbx,QWORD PTR [rbp+0x8]
   140cb7a6b:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140cb7a6f:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140cb7a72:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140cb7a75:	48 63 c8             	movsxd rcx,eax
   140cb7a78:	81 bc 8b 00 36 00 00 	cmp    DWORD PTR [rbx+rcx*4+0x3600],0x100
   140cb7a7f:	00 01 00 00 
   140cb7a83:	74 1f                	je     0x140cb7aa4
   140cb7a85:	49 8b 06             	mov    rax,QWORD PTR [r14]
   140cb7a88:	48 8b 5d 08          	mov    rbx,QWORD PTR [rbp+0x8]
   140cb7a8c:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140cb7a90:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140cb7a93:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140cb7a96:	48 63 c8             	movsxd rcx,eax
   140cb7a99:	0f af bc 8b 00 36 00 	imul   edi,DWORD PTR [rbx+rcx*4+0x3600]
   140cb7aa0:	00 
   140cb7aa1:	c1 ff 08             	sar    edi,0x8
   140cb7aa4:	49 8b 06             	mov    rax,QWORD PTR [r14]
   140cb7aa7:	48 8b 0c 06          	mov    rcx,QWORD PTR [rsi+rax*1]
   140cb7aab:	48 8b 01             	mov    rax,QWORD PTR [rcx]
   140cb7aae:	ff 50 10             	call   QWORD PTR [rax+0x10]
   140cb7ab1:	85 c0                	test   eax,eax
   140cb7ab3:	75 1a                	jne    0x140cb7acf
   140cb7ab5:	49 8b 06             	mov    rax,QWORD PTR [r14]
   140cb7ab8:	48 8b cd             	mov    rcx,rbp
   140cb7abb:	48 8b 14 06          	mov    rdx,QWORD PTR [rsi+rax*1]
   140cb7abf:	44 0f b7 42 14       	movzx  r8d,WORD PTR [rdx+0x14]
   140cb7ac4:	0f b7 52 10          	movzx  edx,WORD PTR [rdx+0x10]
   140cb7ac8:	e8 73 99 e2 ff       	call   0x140ae1440
   140cb7acd:	03 f8                	add    edi,eax
   140cb7acf:	4d 8b 06             	mov    r8,QWORD PTR [r14]
   140cb7ad2:	41 ff c4             	inc    r12d
   140cb7ad5:	49 8b 56 08          	mov    rdx,QWORD PTR [r14+0x8]
   140cb7ad9:	48 83 c6 08          	add    rsi,0x8
   140cb7add:	49 2b d0             	sub    rdx,r8
   140cb7ae0:	49 63 c4             	movsxd rax,r12d
   140cb7ae3:	48 c1 fa 03          	sar    rdx,0x3
   140cb7ae7:	48 3b c2             	cmp    rax,rdx
   140cb7aea:	0f 82 54 ff ff ff    	jb     0x140cb7a44
   140cb7af0:	48 8b 74 24 58       	mov    rsi,QWORD PTR [rsp+0x58]
   140cb7af5:	48 8b 6c 24 50       	mov    rbp,QWORD PTR [rsp+0x50]
   140cb7afa:	4c 8b 64 24 60       	mov    r12,QWORD PTR [rsp+0x60]
   140cb7aff:	45 8b 47 0c          	mov    r8d,DWORD PTR [r15+0xc]
   140cb7b03:	48 8d 0d 66 be 73 01 	lea    rcx,[rip+0x173be66]        # 0x1423f3970
   140cb7b0a:	41 0f b7 57 08       	movzx  edx,WORD PTR [r15+0x8]
   140cb7b0f:	e8 cc f4 80 00       	call   0x1414c6fe0
   140cb7b14:	4c 8b 74 24 20       	mov    r14,QWORD PTR [rsp+0x20]
   140cb7b19:	bb 01 00 00 00       	mov    ebx,0x1
   140cb7b1e:	48 85 c0             	test   rax,rax
   140cb7b21:	74 08                	je     0x140cb7b2b
   140cb7b23:	8b 80 88 02 00 00    	mov    eax,DWORD PTR [rax+0x288]
   140cb7b29:	eb 02                	jmp    0x140cb7b2d
   140cb7b2b:	8b c3                	mov    eax,ebx
   140cb7b2d:	45 0f bf 47 18       	movsx  r8d,WORD PTR [r15+0x18]
   140cb7b32:	0f af f8             	imul   edi,eax
   140cb7b35:	45 85 c0             	test   r8d,r8d
   140cb7b38:	7e 76                	jle    0x140cb7bb0
   140cb7b3a:	8d 04 7d 1e 00 00 00 	lea    eax,[rdi*2+0x1e]
   140cb7b41:	44 8b cf             	mov    r9d,edi
   140cb7b44:	41 83 f8 05          	cmp    r8d,0x5
   140cb7b48:	74 0d                	je     0x140cb7b57
   140cb7b4a:	41 83 f8 04          	cmp    r8d,0x4
   140cb7b4e:	75 0b                	jne    0x140cb7b5b
   140cb7b50:	03 c7                	add    eax,edi
   140cb7b52:	99                   	cdq
   140cb7b53:	2b c2                	sub    eax,edx
   140cb7b55:	d1 f8                	sar    eax,1
   140cb7b57:	8b f8                	mov    edi,eax
   140cb7b59:	eb 4c                	jmp    0x140cb7ba7
   140cb7b5b:	41 83 f8 03          	cmp    r8d,0x3
   140cb7b5f:	75 13                	jne    0x140cb7b74
   140cb7b61:	8d 0c 78             	lea    ecx,[rax+rdi*2]
   140cb7b64:	b8 56 55 55 55       	mov    eax,0x55555556
   140cb7b69:	f7 e9                	imul   ecx
   140cb7b6b:	8b fa                	mov    edi,edx
   140cb7b6d:	c1 ef 1f             	shr    edi,0x1f
   140cb7b70:	03 fa                	add    edi,edx
   140cb7b72:	eb 33                	jmp    0x140cb7ba7
   140cb7b74:	41 83 f8 02          	cmp    r8d,0x2
   140cb7b78:	75 10                	jne    0x140cb7b8a
   140cb7b7a:	8d 0c b8             	lea    ecx,[rax+rdi*4]
   140cb7b7d:	b8 67 66 66 66       	mov    eax,0x66666667
   140cb7b82:	f7 e9                	imul   ecx
   140cb7b84:	8b fa                	mov    edi,edx
   140cb7b86:	d1 ff                	sar    edi,1
   140cb7b88:	eb 16                	jmp    0x140cb7ba0
   140cb7b8a:	44 3b c3             	cmp    r8d,ebx
   140cb7b8d:	75 18                	jne    0x140cb7ba7
   140cb7b8f:	8d 04 f8             	lea    eax,[rax+rdi*8]
   140cb7b92:	03 f8                	add    edi,eax
   140cb7b94:	b8 67 66 66 66       	mov    eax,0x66666667
   140cb7b99:	f7 ef                	imul   edi
   140cb7b9b:	8b fa                	mov    edi,edx
   140cb7b9d:	c1 ff 02             	sar    edi,0x2
   140cb7ba0:	8b c7                	mov    eax,edi
   140cb7ba2:	c1 e8 1f             	shr    eax,0x1f
   140cb7ba5:	03 f8                	add    edi,eax
   140cb7ba7:	43 8d 04 01          	lea    eax,[r9+r8*1]
   140cb7bab:	3b f8                	cmp    edi,eax
   140cb7bad:	0f 4c f8             	cmovl  edi,eax
   140cb7bb0:	49 8b 0f             	mov    rcx,QWORD PTR [r15]
   140cb7bb3:	49 8b d5             	mov    rdx,r13
   140cb7bb6:	4c 8b 41 40          	mov    r8,QWORD PTR [rcx+0x40]
   140cb7bba:	49 8b cf             	mov    rcx,r15
   140cb7bbd:	41 ff d0             	call   r8
   140cb7bc0:	03 f8                	add    edi,eax
   140cb7bc2:	3b fb                	cmp    edi,ebx
   140cb7bc4:	0f 4c fb             	cmovl  edi,ebx
   140cb7bc7:	8b c7                	mov    eax,edi
   140cb7bc9:	48 83 c4 28          	add    rsp,0x28
   140cb7bcd:	41 5f                	pop    r15
   140cb7bcf:	41 5d                	pop    r13
   140cb7bd1:	5f                   	pop    rdi
   140cb7bd2:	5b                   	pop    rbx
   140cb7bd3:	c3                   	ret
