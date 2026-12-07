; Handheld projectile distance adjustment to hit_rating.
; Preferred image VA [0x141377860, 0x141377928), followed by the jump table.
   141377860:	48 0f bf c2          	movsx  rax,dx
   141377864:	4c 8b c1             	mov    r8,rcx
   141377867:	83 f8 0e             	cmp    eax,0xe
   14137786a:	0f 87 9d 00 00 00    	ja     0x14137790d
   141377870:	48 8d 0d 89 87 c8 fe 	lea    rcx,[rip+0xfffffffffec88789]        # 0x140000000
   141377877:	8b 94 81 28 79 37 01 	mov    edx,DWORD PTR [rcx+rax*4+0x1377928]
   14137787e:	48 03 d1             	add    rdx,rcx
   141377881:	ff e2                	jmp    rdx
   141377883:	41 8b 00             	mov    eax,DWORD PTR [r8]
   141377886:	03 c0                	add    eax,eax
   141377888:	41 89 00             	mov    DWORD PTR [r8],eax
   14137788b:	c3                   	ret
   14137788c:	41 8b 00             	mov    eax,DWORD PTR [r8]
   14137788f:	8d 04 40             	lea    eax,[rax+rax*2]
   141377892:	99                   	cdq
   141377893:	2b c2                	sub    eax,edx
   141377895:	d1 f8                	sar    eax,1
   141377897:	41 89 00             	mov    DWORD PTR [r8],eax
   14137789a:	c3                   	ret
   14137789b:	41 8b 08             	mov    ecx,DWORD PTR [r8]
   14137789e:	b8 56 55 55 55       	mov    eax,0x55555556
   1413778a3:	c1 e1 02             	shl    ecx,0x2
   1413778a6:	f7 e9                	imul   ecx
   1413778a8:	8b c2                	mov    eax,edx
   1413778aa:	c1 e8 1f             	shr    eax,0x1f
   1413778ad:	03 d0                	add    edx,eax
   1413778af:	41 89 10             	mov    DWORD PTR [r8],edx
   1413778b2:	c3                   	ret
   1413778b3:	41 8b 00             	mov    eax,DWORD PTR [r8]
   1413778b6:	8d 04 80             	lea    eax,[rax+rax*4]
   1413778b9:	99                   	cdq
   1413778ba:	83 e2 03             	and    edx,0x3
   1413778bd:	03 c2                	add    eax,edx
   1413778bf:	c1 f8 02             	sar    eax,0x2
   1413778c2:	41 89 00             	mov    DWORD PTR [r8],eax
   1413778c5:	c3                   	ret
   1413778c6:	41 8b 00             	mov    eax,DWORD PTR [r8]
   1413778c9:	8d 0c c0             	lea    ecx,[rax+rax*8]
   1413778cc:	03 c9                	add    ecx,ecx
   1413778ce:	eb 43                	jmp    0x141377913
   1413778d0:	41 6b 08 11          	imul   ecx,DWORD PTR [r8],0x11
   1413778d4:	eb 3d                	jmp    0x141377913
   1413778d6:	41 8b 08             	mov    ecx,DWORD PTR [r8]
   1413778d9:	c1 e1 04             	shl    ecx,0x4
   1413778dc:	eb 35                	jmp    0x141377913
   1413778de:	41 6b 08 0f          	imul   ecx,DWORD PTR [r8],0xf
   1413778e2:	eb 2f                	jmp    0x141377913
   1413778e4:	41 6b 08 0e          	imul   ecx,DWORD PTR [r8],0xe
   1413778e8:	eb 29                	jmp    0x141377913
   1413778ea:	41 6b 08 0d          	imul   ecx,DWORD PTR [r8],0xd
   1413778ee:	eb 23                	jmp    0x141377913
   1413778f0:	41 8b 00             	mov    eax,DWORD PTR [r8]
   1413778f3:	8d 0c 40             	lea    ecx,[rax+rax*2]
   1413778f6:	c1 e1 02             	shl    ecx,0x2
   1413778f9:	eb 18                	jmp    0x141377913
   1413778fb:	41 8b 00             	mov    eax,DWORD PTR [r8]
   1413778fe:	8d 0c 80             	lea    ecx,[rax+rax*4]
   141377901:	03 c9                	add    ecx,ecx
   141377903:	eb 0e                	jmp    0x141377913
   141377905:	41 8b 08             	mov    ecx,DWORD PTR [r8]
   141377908:	c1 e1 03             	shl    ecx,0x3
   14137790b:	eb 06                	jmp    0x141377913
   14137790d:	41 8b 00             	mov    eax,DWORD PTR [r8]
   141377910:	8d 0c 80             	lea    ecx,[rax+rax*4]
   141377913:	b8 67 66 66 66       	mov    eax,0x66666667
   141377918:	f7 e9                	imul   ecx
   14137791a:	c1 fa 03             	sar    edx,0x3
   14137791d:	8b c2                	mov    eax,edx
   14137791f:	c1 e8 1f             	shr    eax,0x1f
   141377922:	03 d0                	add    edx,eax
   141377924:	41 89 10             	mov    DWORD PTR [r8],edx
   141377927:	c3                   	ret

; 15 little-endian 32-bit image-relative destinations for distances 0..14.
 141377928 83783701 83783701 8c783701 9b783701  .x7..x7..x7..x7.
 141377938 b3783701 27793701 c6783701 d0783701  .x7.'y7..x7..x7.
 141377948 d6783701 de783701 e4783701 ea783701  .x7..x7..x7..x7.
 141377958 f0783701 fb783701 05793701           .x7..x7..y7.    
