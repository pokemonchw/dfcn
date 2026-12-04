; Original installed PE instructions: other ingestion callers of 0x1413f7030.
; 0x64 is decimal 100. Function names in other files are analyst assigned.
; Native function at 0x140a24f50
0x140a25771: lea    rcx,[rip+0x1ae9600]        # 0x14250ed78
0x140a25778: call   0x1401fd450
0x140a2577d: movzx  edx,WORD PTR [rsp+0x40]
0x140a25782: cmp    dx,0xffff
0x140a25786: je     0x140a2579b
0x140a25788: mov    r9d,0x64
0x140a2578e: mov    r8d,DWORD PTR [rsp+0x78]
0x140a25793: mov    rcx,rbx
0x140a25796: call   0x1413f7030
0x140a2579b: mov    r12b,0x1
; Native function at 0x140a46860
0x140a47941: mov    DWORD PTR [rsi+0x994],0x493e0
0x140a4794b: test   ecx,ecx
0x140a4794d: jns    0x140a47955
0x140a4794f: mov    DWORD PTR [rsi+0x98c],edi
0x140a47955: mov    edx,0x6
0x140a4795a: mov    r9d,0x64
0x140a47960: mov    r8d,r13d
0x140a47963: mov    rcx,rsi
0x140a47966: call   0x1413f7030
0x140a4796b: cmp    DWORD PTR [rsi+0x98c],0x12c
; Native function at 0x140a4baa0
0x140a4bde1: jne    0x140a4bdee
0x140a4bde3: mov    eax,0xc8
0x140a4bde8: mov    r8d,ecx
0x140a4bdeb: add    dx,ax
0x140a4bdee: cmp    dx,0xffff
0x140a4bdf2: je     0x140a4be02
0x140a4bdf4: mov    r9d,0x64
0x140a4bdfa: mov    rcx,r15
0x140a4bdfd: call   0x1413f7030
0x140a4be02: mov    rbx,QWORD PTR [r15+0xca0]
