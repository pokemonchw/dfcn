0x1400734f0: rex push rbx
0x1400734f2: sub    rsp,0x20
0x1400734f6: mov    ebx,ecx
0x1400734f8: cmp    ecx,0x1
0x1400734fb: ja     0x140073505
0x1400734fd: xor    eax,eax
0x1400734ff: add    rsp,0x20
0x140073503: pop    rbx
0x140073504: ret
0x140073505: call   0x140ed1c30
0x14007350a: mov    r8d,eax
0x14007350d: mov    eax,0x3
0x140073512: mul    r8d
0x140073515: mov    ecx,r8d
0x140073518: mov    eax,0x7fffffff
0x14007351d: sub    ecx,edx
0x14007351f: shr    ecx,1
0x140073521: add    ecx,edx
0x140073523: xor    edx,edx
0x140073525: div    ebx
0x140073527: shr    ecx,0x1e
0x14007352a: xor    edx,edx
0x14007352c: imul   ecx,ecx,0x7fffffff
0x140073532: sub    r8d,ecx
0x140073535: lea    ecx,[rax+0x1]
0x140073538: mov    eax,r8d
0x14007353b: div    ecx
0x14007353d: add    rsp,0x20
0x140073541: pop    rbx
0x140073542: ret
