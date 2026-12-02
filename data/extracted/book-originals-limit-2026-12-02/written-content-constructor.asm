
Dwarf Fortress.exe:     file format pei-x86-64


Disassembly of section .text:

0000000141547bd0 <.text+0x1546bd0>:
   141547bd0:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
   141547bd5:	53                   	push   rbx
   141547bd6:	48 83 ec 20          	sub    rsp,0x20
   141547bda:	48 8b d9             	mov    rbx,rcx
   141547bdd:	0f 57 c0             	xorps  xmm0,xmm0
   141547be0:	0f 11 41 08          	movups XMMWORD PTR [rcx+0x8],xmm0
   141547be4:	33 c0                	xor    eax,eax
   141547be6:	48 89 41 18          	mov    QWORD PTR [rcx+0x18],rax
   141547bea:	48 c7 41 20 0f 00 00 	mov    QWORD PTR [rcx+0x20],0xf
   141547bf1:	00 
   141547bf2:	88 41 08             	mov    BYTE PTR [rcx+0x8],al
   141547bf5:	48 89 41 30          	mov    QWORD PTR [rcx+0x30],rax
   141547bf9:	48 89 41 38          	mov    QWORD PTR [rcx+0x38],rax
   141547bfd:	48 89 41 40          	mov    QWORD PTR [rcx+0x40],rax
   141547c01:	48 89 41 48          	mov    QWORD PTR [rcx+0x48],rax
   141547c05:	48 89 41 50          	mov    QWORD PTR [rcx+0x50],rax
   141547c09:	48 89 41 58          	mov    QWORD PTR [rcx+0x58],rax
   141547c0d:	48 89 41 70          	mov    QWORD PTR [rcx+0x70],rax
   141547c11:	48 89 41 78          	mov    QWORD PTR [rcx+0x78],rax
   141547c15:	48 89 81 80 00 00 00 	mov    QWORD PTR [rcx+0x80],rax
   141547c1c:	48 89 81 88 00 00 00 	mov    QWORD PTR [rcx+0x88],rax
   141547c23:	48 89 81 90 00 00 00 	mov    QWORD PTR [rcx+0x90],rax
   141547c2a:	48 89 81 98 00 00 00 	mov    QWORD PTR [rcx+0x98],rax
   141547c31:	84 d2                	test   dl,dl
   141547c33:	75 4f                	jne    0x141547c84
   141547c35:	c7 41 28 01 00 00 00 	mov    DWORD PTR [rcx+0x28],0x1
   141547c3c:	c7 41 2c 01 00 00 00 	mov    DWORD PTR [rcx+0x2c],0x1
   141547c43:	48 c7 41 60 ff ff ff 	mov    QWORD PTR [rcx+0x60],0xffffffffffffffff
   141547c4a:	ff 
   141547c4b:	c7 41 68 0a 00 00 00 	mov    DWORD PTR [rcx+0x68],0xa
   141547c52:	c7 41 6c ff ff ff ff 	mov    DWORD PTR [rcx+0x6c],0xffffffff
   141547c59:	c7 81 a0 00 00 00 ff 	mov    DWORD PTR [rcx+0xa0],0xffffffff
   141547c60:	ff ff ff 
   141547c63:	89 81 a4 00 00 00    	mov    DWORD PTR [rcx+0xa4],eax
   141547c69:	8b 05 95 81 e4 00    	mov    eax,DWORD PTR [rip+0xe48195]        # 0x14238fe04
   141547c6f:	89 01                	mov    DWORD PTR [rcx],eax
   141547c71:	ff 05 8d 81 e4 00    	inc    DWORD PTR [rip+0xe4818d]        # 0x14238fe04
   141547c77:	48 8d 15 ba 24 fc 00 	lea    rdx,[rip+0xfc24ba]        # 0x14250a138
   141547c7e:	e8 dd 64 bf fe       	call   0x14013e160
   141547c83:	90                   	nop
   141547c84:	48 8b c3             	mov    rax,rbx
   141547c87:	48 83 c4 20          	add    rsp,0x20
   141547c8b:	5b                   	pop    rbx
   141547c8c:	c3                   	ret
   141547c8d:	cc                   	int3
   141547c8e:	cc                   	int3
   141547c8f:	cc                   	int3
