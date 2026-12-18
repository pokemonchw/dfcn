0x140bd1db0: mov    QWORD PTR [rsp+0x10],rbx
0x140bd1db5: mov    QWORD PTR [rsp+0x18],rbp
0x140bd1dba: mov    QWORD PTR [rsp+0x20],rsi
0x140bd1dbf: push   rdi
0x140bd1dc0: push   r12
0x140bd1dc2: push   r13
0x140bd1dc4: push   r14
0x140bd1dc6: push   r15
0x140bd1dc8: sub    rsp,0x20
0x140bd1dcc: xor    ebp,ebp
0x140bd1dce: mov    rbx,rcx
0x140bd1dd1: mov    QWORD PTR [rcx],rbp
0x140bd1dd4: mov    DWORD PTR [rcx+0x8],ebp
0x140bd1dd7: mov    QWORD PTR [rcx+0xc],0xffffffffffffffff
0x140bd1ddf: mov    DWORD PTR [rcx+0x14],0xffffffff
0x140bd1de6: mov    QWORD PTR [rcx+0x30],rbp
0x140bd1dea: add    rcx,0x18
0x140bd1dee: mov    rax,QWORD PTR [rip+0x1943adb]        # 0x1425158d0
0x140bd1df5: sub    rax,QWORD PTR [rip+0x1943acc]        # 0x1425158c8
0x140bd1dfc: sar    rax,0x3
0x140bd1e00: movsxd rdx,eax
0x140bd1e03: call   0x140070940
0x140bd1e08: mov    r9,QWORD PTR [rbx+0x18]
0x140bd1e0c: lea    r14,[rbx+0x18]
0x140bd1e10: mov    rax,QWORD PTR [rbx+0x20]
0x140bd1e14: lea    rsi,[rbx+0x30]
0x140bd1e18: sub    rax,r9
0x140bd1e1b: lea    rdi,[rbx+0x34]
0x140bd1e1f: sar    rax,0x2
0x140bd1e23: mov    r8d,ebp
0x140bd1e26: test   rax,rax
0x140bd1e29: je     0x140bd1e5e
0x140bd1e2b: mov    edx,ebp
0x140bd1e2d: nop    DWORD PTR [rax]
0x140bd1e30: mov    DWORD PTR [rdx+r9*1],ebp
0x140bd1e34: lea    rdx,[rdx+0x4]
0x140bd1e38: mov    r9,QWORD PTR [rbx+0x18]
0x140bd1e3c: inc    r8d
0x140bd1e3f: mov    rcx,QWORD PTR [rbx+0x20]
0x140bd1e43: sub    rcx,r9
0x140bd1e46: movsxd rax,r8d
0x140bd1e49: sar    rcx,0x2
0x140bd1e4d: cmp    rax,rcx
0x140bd1e50: jb     0x140bd1e30
0x140bd1e52: lea    r14,[rbx+0x18]
0x140bd1e56: lea    rsi,[rbx+0x30]
0x140bd1e5a: lea    rdi,[rbx+0x34]
0x140bd1e5e: mov    rax,QWORD PTR [rip+0x1950d1b]        # 0x142522b80
0x140bd1e65: sub    rax,QWORD PTR [rip+0x1950d0c]        # 0x142522b78
0x140bd1e6c: sar    rax,0x3
0x140bd1e70: cdqe
0x140bd1e72: test   rax,rax
0x140bd1e75: jle    0x140bd2158
0x140bd1e7b: mov    rcx,QWORD PTR [rip+0x1943a46]        # 0x1425158c8
0x140bd1e82: mov    rdi,rbp
0x140bd1e85: mov    rsi,rax
0x140bd1e88: nop    DWORD PTR [rax+rax*1+0x0]
0x140bd1e90: mov    rax,QWORD PTR [rip+0x1950ce1]        # 0x142522b78
0x140bd1e97: mov    rdx,QWORD PTR [rax+rdi*8]
0x140bd1e9b: cmp    DWORD PTR [rdx+0xd0],0x0
0x140bd1ea2: jle    0x140bd1ebd
0x140bd1ea4: mov    rax,QWORD PTR [rdx+0xc8]
0x140bd1eab: test   BYTE PTR [rax],0x4
0x140bd1eae: jne    0x140bd2140
0x140bd1eb4: test   BYTE PTR [rax],0x8
0x140bd1eb7: jne    0x140bd2140
0x140bd1ebd: cmp    DWORD PTR [rdx+0x30],0xffffffff
0x140bd1ec1: jne    0x140bd2140
0x140bd1ec7: movzx  r8d,WORD PTR [rdx+0x2]
0x140bd1ecc: movsx  r9,WORD PTR [rdx+0x4]
0x140bd1ed1: test   r8w,r8w
0x140bd1ed5: js     0x140bd1fbd
0x140bd1edb: mov    rax,QWORD PTR [rip+0x19439ee]        # 0x1425158d0
0x140bd1ee2: sub    rax,rcx
0x140bd1ee5: movsx  r10,r8w
0x140bd1ee9: sar    rax,0x3
0x140bd1eed: cmp    r10,rax
0x140bd1ef0: jae    0x140bd1f5c
0x140bd1ef2: test   r9w,r9w
0x140bd1ef6: js     0x140bd1f62
0x140bd1ef8: mov    rax,QWORD PTR [rcx+r10*8]
0x140bd1efc: mov    r10,QWORD PTR [rax+0x178]
0x140bd1f03: mov    rax,QWORD PTR [rax+0x180]
0x140bd1f0a: sub    rax,r10
0x140bd1f0d: sar    rax,0x3
0x140bd1f11: cmp    r9,rax
0x140bd1f14: jae    0x140bd1f62
0x140bd1f16: mov    rax,QWORD PTR [r10+r9*8]
0x140bd1f1a: cmp    DWORD PTR [rax+0x6b0],0xf
0x140bd1f21: jle    0x140bd1f34
0x140bd1f23: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd1f2a: test   BYTE PTR [rax+0xf],0x10
0x140bd1f2e: je     0x140bd1f34
0x140bd1f30: mov    al,0x1
0x140bd1f32: jmp    0x140bd1f36
0x140bd1f34: xor    al,al
0x140bd1f36: test   al,al
0x140bd1f38: je     0x140bd1f5c
0x140bd1f3a: inc    DWORD PTR [rbx]
0x140bd1f3c: cmp    bp,0x3
0x140bd1f40: jge    0x140bd20b4
0x140bd1f46: mov    eax,DWORD PTR [rdx+0xe0]
0x140bd1f4c: movsx  rcx,bp
0x140bd1f50: inc    bp
0x140bd1f53: mov    DWORD PTR [rbx+rcx*4+0xc],eax
0x140bd1f57: jmp    0x140bd20b4
0x140bd1f5c: test   r8w,r8w
0x140bd1f60: js     0x140bd1fbd
0x140bd1f62: mov    rax,QWORD PTR [rip+0x1943967]        # 0x1425158d0
0x140bd1f69: sub    rax,rcx
0x140bd1f6c: sar    rax,0x3
0x140bd1f70: cmp    r8,rax
0x140bd1f73: jae    0x140bd1fbd
0x140bd1f75: test   r9w,r9w
0x140bd1f79: js     0x140bd1fbd
0x140bd1f7b: mov    rax,QWORD PTR [rcx+r8*8]
0x140bd1f7f: mov    r8,QWORD PTR [rax+0x178]
0x140bd1f86: mov    rax,QWORD PTR [rax+0x180]
0x140bd1f8d: sub    rax,r8
0x140bd1f90: sar    rax,0x3
0x140bd1f94: cmp    r9,rax
0x140bd1f97: jae    0x140bd1fbd
0x140bd1f99: mov    rax,QWORD PTR [r8+r9*8]
0x140bd1f9d: cmp    DWORD PTR [rax+0x6b0],0xd
0x140bd1fa4: jle    0x140bd1fb7
0x140bd1fa6: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd1fad: test   BYTE PTR [rax+0xd],0x40
0x140bd1fb1: je     0x140bd1fb7
0x140bd1fb3: mov    al,0x1
0x140bd1fb5: jmp    0x140bd1fb9
0x140bd1fb7: xor    al,al
0x140bd1fb9: test   al,al
0x140bd1fbb: jne    0x140bd202c
0x140bd1fbd: movsx  r9,WORD PTR [rdx+0x2]
0x140bd1fc2: movsx  r8,WORD PTR [rdx+0x4]
0x140bd1fc7: test   r9w,r9w
0x140bd1fcb: js     0x140bd20bb
0x140bd1fd1: mov    rax,QWORD PTR [rip+0x19438f8]        # 0x1425158d0
0x140bd1fd8: sub    rax,rcx
0x140bd1fdb: sar    rax,0x3
0x140bd1fdf: cmp    r9,rax
0x140bd1fe2: jae    0x140bd204d
0x140bd1fe4: test   r8w,r8w
0x140bd1fe8: js     0x140bd2048
0x140bd1fea: mov    rax,QWORD PTR [rcx+r9*8]
0x140bd1fee: mov    r10,QWORD PTR [rax+0x178]
0x140bd1ff5: mov    rax,QWORD PTR [rax+0x180]
0x140bd1ffc: sub    rax,r10
0x140bd1fff: sar    rax,0x3
0x140bd2003: cmp    r8,rax
0x140bd2006: jae    0x140bd2048
0x140bd2008: mov    rax,QWORD PTR [r10+r8*8]
0x140bd200c: cmp    DWORD PTR [rax+0x6b0],0x10
0x140bd2013: jle    0x140bd2026
0x140bd2015: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd201c: test   BYTE PTR [rax+0x10],0x10
0x140bd2020: je     0x140bd2026
0x140bd2022: mov    al,0x1
0x140bd2024: jmp    0x140bd2028
0x140bd2026: xor    al,al
0x140bd2028: test   al,al
0x140bd202a: je     0x140bd204d
0x140bd202c: inc    DWORD PTR [rbx+0x4]
0x140bd202f: cmp    bp,0x3
0x140bd2033: jge    0x140bd20b4
0x140bd2035: mov    eax,DWORD PTR [rdx+0xe0]
0x140bd203b: movsx  rcx,bp
0x140bd203f: inc    bp
0x140bd2042: mov    DWORD PTR [rbx+rcx*4+0xc],eax
0x140bd2046: jmp    0x140bd20b4
0x140bd2048: mov    r10,r9
0x140bd204b: jmp    0x140bd2069
0x140bd204d: test   r9w,r9w
0x140bd2051: js     0x140bd20bb
0x140bd2053: mov    rax,QWORD PTR [rip+0x1943876]        # 0x1425158d0
0x140bd205a: mov    r10,r9
0x140bd205d: sub    rax,rcx
0x140bd2060: sar    rax,0x3
0x140bd2064: cmp    r9,rax
0x140bd2067: jae    0x140bd20bb
0x140bd2069: test   r8w,r8w
0x140bd206d: js     0x140bd20bb
0x140bd206f: mov    rax,QWORD PTR [rcx+r10*8]
0x140bd2073: mov    r9,QWORD PTR [rax+0x178]
0x140bd207a: mov    rax,QWORD PTR [rax+0x180]
0x140bd2081: sub    rax,r9
0x140bd2084: sar    rax,0x3
0x140bd2088: cmp    r8,rax
0x140bd208b: jae    0x140bd20bb
0x140bd208d: mov    rax,QWORD PTR [r9+r8*8]
0x140bd2091: cmp    DWORD PTR [rax+0x6b0],0xd
0x140bd2098: jle    0x140bd20ab
0x140bd209a: mov    rax,QWORD PTR [rax+0x6a8]
0x140bd20a1: cmp    BYTE PTR [rax+0xd],0x0
0x140bd20a5: jge    0x140bd20ab
0x140bd20a7: mov    al,0x1
0x140bd20a9: jmp    0x140bd20ad
0x140bd20ab: xor    al,al
0x140bd20ad: test   al,al
0x140bd20af: je     0x140bd20bb
0x140bd20b1: inc    DWORD PTR [rbx+0x8]
0x140bd20b4: mov    rcx,QWORD PTR [rip+0x194380d]        # 0x1425158c8
0x140bd20bb: cmp    DWORD PTR [rdx+0xb0],0xffffffff
0x140bd20c2: je     0x140bd2140
0x140bd20c4: movsx  rax,WORD PTR [rdx+0x2]
0x140bd20c9: test   ax,ax
0x140bd20cc: js     0x140bd2140
0x140bd20ce: mov    r8,QWORD PTR [rbx+0x18]
0x140bd20d2: mov    r9,rax
0x140bd20d5: mov    rax,QWORD PTR [rbx+0x20]
0x140bd20d9: sub    rax,r8
0x140bd20dc: sar    rax,0x2
0x140bd20e0: cmp    r9,rax
0x140bd20e3: jae    0x140bd2140
0x140bd20e5: inc    DWORD PTR [r8+r9*4]
0x140bd20e9: inc    DWORD PTR [rbx+0x30]
0x140bd20ec: movsx  rax,WORD PTR [rdx+0x2]
0x140bd20f1: mov    rcx,QWORD PTR [rip+0x19437d0]        # 0x1425158c8
0x140bd20f8: test   ax,ax
0x140bd20fb: js     0x140bd2140
0x140bd20fd: mov    rdx,rax
0x140bd2100: mov    rax,QWORD PTR [rip+0x19437c9]        # 0x1425158d0
0x140bd2107: sub    rax,rcx
0x140bd210a: sar    rax,0x3
0x140bd210e: cmp    rdx,rax
0x140bd2111: jae    0x140bd2140
0x140bd2113: mov    rax,QWORD PTR [rcx+rdx*8]
0x140bd2117: cmp    DWORD PTR [rax+0x1b0],0x0
0x140bd211e: jle    0x140bd2130
0x140bd2120: mov    rax,QWORD PTR [rax+0x1a8]
0x140bd2127: test   BYTE PTR [rax],0x4
0x140bd212a: je     0x140bd2130
0x140bd212c: mov    al,0x1
0x140bd212e: jmp    0x140bd2132
0x140bd2130: xor    al,al
0x140bd2132: test   al,al
0x140bd2134: je     0x140bd2140
0x140bd2136: inc    DWORD PTR [rbx+0x34]
0x140bd2139: mov    rcx,QWORD PTR [rip+0x1943788]        # 0x1425158c8
0x140bd2140: inc    rdi
0x140bd2143: cmp    rdi,rsi
0x140bd2146: jl     0x140bd1e90
0x140bd214c: lea    r14,[rbx+0x18]
0x140bd2150: lea    rsi,[rbx+0x30]
0x140bd2154: lea    rdi,[rbx+0x34]
0x140bd2158: mov    r8,QWORD PTR [rip+0x1951021]        # 0x142523180
0x140bd215f: mov    r9,QWORD PTR [rip+0x1951022]        # 0x142523188
0x140bd2166: cmp    r8,r9
0x140bd2169: jae    0x140bd2232
0x140bd216f: mov    rcx,QWORD PTR [r8]
0x140bd2172: test   BYTE PTR [rcx+0xe4],0x1
0x140bd2179: je     0x140bd2229
0x140bd217f: mov    rax,QWORD PTR [rcx+0x78]
0x140bd2183: mov    rdx,QWORD PTR [rcx+0x80]
0x140bd218a: mov    rcx,QWORD PTR [rcx+0x90]
0x140bd2191: cmp    rax,rdx
0x140bd2194: jae    0x140bd2229
0x140bd219a: movsx  r10,WORD PTR [rax]
0x140bd219e: test   r10w,r10w
0x140bd21a2: js     0x140bd221c
0x140bd21a4: mov    r11,QWORD PTR [r14]
0x140bd21a7: mov    rbx,r10
0x140bd21aa: mov    r10,QWORD PTR [r14+0x8]
0x140bd21ae: sub    r10,r11
0x140bd21b1: sar    r10,0x2
0x140bd21b5: cmp    rbx,r10
0x140bd21b8: jae    0x140bd221c
0x140bd21ba: mov    r10d,DWORD PTR [rcx]
0x140bd21bd: add    DWORD PTR [r11+rbx*4],r10d
0x140bd21c1: mov    r10d,DWORD PTR [rcx]
0x140bd21c4: add    DWORD PTR [rsi],r10d
0x140bd21c7: movsx  r10,WORD PTR [rax]
0x140bd21cb: test   r10w,r10w
0x140bd21cf: js     0x140bd221c
0x140bd21d1: mov    rbx,QWORD PTR [rip+0x19436f0]        # 0x1425158c8
0x140bd21d8: mov    r11,r10
0x140bd21db: mov    r10,QWORD PTR [rip+0x19436ee]        # 0x1425158d0
0x140bd21e2: sub    r10,rbx
0x140bd21e5: sar    r10,0x3
0x140bd21e9: cmp    r11,r10
0x140bd21ec: jae    0x140bd221c
0x140bd21ee: mov    r10,QWORD PTR [rbx+r11*8]
0x140bd21f2: add    r10,0x1a8
0x140bd21f9: cmp    DWORD PTR [r10+0x8],0x0
0x140bd21fe: jle    0x140bd220e
0x140bd2200: mov    r11,QWORD PTR [r10]
0x140bd2203: test   BYTE PTR [r11],0x4
0x140bd2207: je     0x140bd220e
0x140bd2209: mov    r10b,0x1
0x140bd220c: jmp    0x140bd2211
0x140bd220e: xor    r10b,r10b
0x140bd2211: test   r10b,r10b
0x140bd2214: je     0x140bd221c
0x140bd2216: mov    r10d,DWORD PTR [rcx]
0x140bd2219: add    DWORD PTR [rdi],r10d
0x140bd221c: add    rax,0x2
0x140bd2220: add    rcx,0x4
0x140bd2224: jmp    0x140bd2191
0x140bd2229: add    r8,0x8
0x140bd222d: jmp    0x140bd2166
0x140bd2232: mov    rbx,QWORD PTR [rsp+0x58]
0x140bd2237: mov    rbp,QWORD PTR [rsp+0x60]
0x140bd223c: mov    rsi,QWORD PTR [rsp+0x68]
0x140bd2241: add    rsp,0x20
0x140bd2245: pop    r15
0x140bd2247: pop    r14
0x140bd2249: pop    r13
0x140bd224b: pop    r12
0x140bd224d: pop    rdi
0x140bd224e: ret
