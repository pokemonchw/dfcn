0x14133a9e0: rex push rbp
0x14133a9e2: push   r14
0x14133a9e4: push   r15
0x14133a9e6: sub    rsp,0x30
0x14133a9ea: movsxd rbp,edx
0x14133a9ed: mov    r15,r8
0x14133a9f0: mov    r14,rcx
0x14133a9f3: cmp    ebp,0x3e
0x14133a9f6: ja     0x14133b3dd
0x14133a9fc: cmp    DWORD PTR [rcx+rbp*4+0x18],0xffffffff
0x14133aa01: mov    QWORD PTR [rsp+0x58],rsi
0x14133aa06: lea    rsi,[rcx+rbp*4]
0x14133aa0a: jne    0x14133b3ca
0x14133aa10: mov    QWORD PTR [rsp+0x50],rbx
0x14133aa15: mov    rbx,QWORD PTR [rcx]
0x14133aa18: mov    QWORD PTR [rsp+0x60],rdi
0x14133aa1d: mov    rdi,QWORD PTR [rcx+0x8]
0x14133aa21: mov    QWORD PTR [rsp+0x28],r12
0x14133aa26: xor    r12d,r12d
0x14133aa29: mov    QWORD PTR [rsp+0x20],r13
0x14133aa2e: lea    r13,[rip+0xfffffffffecc55cb]        # 0x140000000
0x14133aa35: cmp    rbx,rdi
0x14133aa38: jae    0x14133b3b6
0x14133aa3e: mov    ecx,DWORD PTR [r13+rbp*4+0x133b41c]
0x14133aa46: add    rcx,r13
0x14133aa49: jmp    rcx
0x14133aa4b: mov    rcx,QWORD PTR [rbx]
0x14133aa4e: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aa53: mov    r8,QWORD PTR [rcx+0x10]
0x14133aa57: jbe    0x14133aa5c
0x14133aa59: mov    rcx,QWORD PTR [rcx]
0x14133aa5c: cmp    r8,0x10
0x14133aa60: jne    0x14133b3ac
0x14133aa66: lea    rdx,[rip+0x46c1db]        # 0x1417a6c48 ; BOOK_INSTRUCTION
0x14133aa6d: jmp    0x14133b39f
0x14133aa72: mov    rcx,QWORD PTR [rbx]
0x14133aa75: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aa7a: mov    r8,QWORD PTR [rcx+0x10]
0x14133aa7e: jbe    0x14133aa83
0x14133aa80: mov    rcx,QWORD PTR [rcx]
0x14133aa83: cmp    r8,0x8
0x14133aa87: jne    0x14133b3ac
0x14133aa8d: lea    rdx,[rip+0x46c284]        # 0x1417a6d18 ; BOOK_ART
0x14133aa94: jmp    0x14133b39f
0x14133aa99: mov    rcx,QWORD PTR [rbx]
0x14133aa9c: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aaa1: mov    r8,QWORD PTR [rcx+0x10]
0x14133aaa5: jbe    0x14133aaaa
0x14133aaa7: mov    rcx,QWORD PTR [rcx]
0x14133aaaa: cmp    r8,0xc
0x14133aaae: jne    0x14133b3ac
0x14133aab4: lea    rdx,[rip+0x46c24d]        # 0x1417a6d08 ; SECRET_DEATH
0x14133aabb: jmp    0x14133b39f
0x14133aac0: mov    rcx,QWORD PTR [rbx]
0x14133aac3: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aac8: mov    r8,QWORD PTR [rcx+0x10]
0x14133aacc: jbe    0x14133aad1
0x14133aace: mov    rcx,QWORD PTR [rcx]
0x14133aad1: cmp    r8,0x7
0x14133aad5: jne    0x14133b3ac
0x14133aadb: lea    rdx,[rip+0x38d9f6]        # 0x1416c84d8 ; GENERAL
0x14133aae2: jmp    0x14133b39f
0x14133aae7: mov    rcx,QWORD PTR [rbx]
0x14133aaea: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aaef: mov    r8,QWORD PTR [rcx+0x10]
0x14133aaf3: jbe    0x14133aaf8
0x14133aaf5: mov    rcx,QWORD PTR [rcx]
0x14133aaf8: cmp    r8,0x6
0x14133aafc: jne    0x14133b3ac
0x14133ab02: lea    rdx,[rip+0x46c223]        # 0x1417a6d2c ; SLAYER
0x14133ab09: jmp    0x14133b39f
0x14133ab0e: mov    rcx,QWORD PTR [rbx]
0x14133ab11: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ab16: mov    r8,QWORD PTR [rcx+0x10]
0x14133ab1a: jbe    0x14133ab1f
0x14133ab1c: mov    rcx,QWORD PTR [rcx]
0x14133ab1f: cmp    r8,0x6
0x14133ab23: jne    0x14133b3ac
0x14133ab29: lea    rdx,[rip+0x46c1f4]        # 0x1417a6d24 ; THREAT
0x14133ab30: jmp    0x14133b39f
0x14133ab35: mov    rcx,QWORD PTR [rbx]
0x14133ab38: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ab3d: mov    r8,QWORD PTR [rcx+0x10]
0x14133ab41: jbe    0x14133ab46
0x14133ab43: mov    rcx,QWORD PTR [rcx]
0x14133ab46: cmp    r8,0x5
0x14133ab4a: jne    0x14133b3ac
0x14133ab50: lea    rdx,[rip+0x46c1ed]        # 0x1417a6d44 ; GREET
0x14133ab57: jmp    0x14133b39f
0x14133ab5c: mov    rcx,QWORD PTR [rbx]
0x14133ab5f: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ab64: mov    r8,QWORD PTR [rcx+0x10]
0x14133ab68: jbe    0x14133ab6d
0x14133ab6a: mov    rcx,QWORD PTR [rcx]
0x14133ab6d: cmp    r8,0xb
0x14133ab71: jne    0x14133b3ac
0x14133ab77: lea    rdx,[rip+0x46c1ba]        # 0x1417a6d38 ; GREET_REPLY
0x14133ab7e: jmp    0x14133b39f
0x14133ab83: mov    rcx,QWORD PTR [rbx]
0x14133ab86: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ab8b: mov    r8,QWORD PTR [rcx+0x10]
0x14133ab8f: jbe    0x14133ab94
0x14133ab91: mov    rcx,QWORD PTR [rcx]
0x14133ab94: cmp    r8,0x19
0x14133ab98: jne    0x14133b3ac
0x14133ab9e: lea    rdx,[rip+0x46c1cb]        # 0x1417a6d70 ; GREET_REPLY_DIFF_LANGUAGE
0x14133aba5: jmp    0x14133b39f
0x14133abaa: mov    rcx,QWORD PTR [rbx]
0x14133abad: cmp    QWORD PTR [rcx+0x18],0xf
0x14133abb2: mov    r8,QWORD PTR [rcx+0x10]
0x14133abb6: jbe    0x14133abbb
0x14133abb8: mov    rcx,QWORD PTR [rcx]
0x14133abbb: cmp    r8,0x19
0x14133abbf: jne    0x14133b3ac
0x14133abc5: lea    rdx,[rip+0x46c184]        # 0x1417a6d50 ; GREET_REPLY_UNUSUAL_FIRST
0x14133abcc: jmp    0x14133b39f
0x14133abd1: mov    rcx,QWORD PTR [rbx]
0x14133abd4: cmp    QWORD PTR [rcx+0x18],0xf
0x14133abd9: mov    r8,QWORD PTR [rcx+0x10]
0x14133abdd: jbe    0x14133abe2
0x14133abdf: mov    rcx,QWORD PTR [rcx]
0x14133abe2: cmp    r8,0xd
0x14133abe6: jne    0x14133b3ac
0x14133abec: lea    rdx,[rip+0x46c07d]        # 0x1417a6c70 ; GREET_WORSHIP
0x14133abf3: jmp    0x14133b39f
0x14133abf8: mov    rcx,QWORD PTR [rbx]
0x14133abfb: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ac00: mov    r8,QWORD PTR [rcx+0x10]
0x14133ac04: jbe    0x14133ac09
0x14133ac06: mov    rcx,QWORD PTR [rcx]
0x14133ac09: cmp    r8,0xa
0x14133ac0d: jne    0x14133b3ac
0x14133ac13: lea    rdx,[rip+0x46c046]        # 0x1417a6c60 ; GREET_BABY
0x14133ac1a: jmp    0x14133b39f
0x14133ac1f: mov    rcx,QWORD PTR [rbx]
0x14133ac22: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ac27: mov    r8,QWORD PTR [rcx+0x10]
0x14133ac2b: jbe    0x14133ac30
0x14133ac2d: mov    rcx,QWORD PTR [rcx]
0x14133ac30: cmp    r8,0x11
0x14133ac34: jne    0x14133b3ac
0x14133ac3a: lea    rdx,[rip+0x46c057]        # 0x1417a6c98 ; GOODBYE_WORSHIP_1
0x14133ac41: jmp    0x14133b39f
0x14133ac46: mov    rcx,QWORD PTR [rbx]
0x14133ac49: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ac4e: mov    r8,QWORD PTR [rcx+0x10]
0x14133ac52: jbe    0x14133ac57
0x14133ac54: mov    rcx,QWORD PTR [rcx]
0x14133ac57: cmp    r8,0x11
0x14133ac5b: jne    0x14133b3ac
0x14133ac61: lea    rdx,[rip+0x46c018]        # 0x1417a6c80 ; GOODBYE_WORSHIP_2
0x14133ac68: jmp    0x14133b39f
0x14133ac6d: mov    rcx,QWORD PTR [rbx]
0x14133ac70: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ac75: mov    r8,QWORD PTR [rcx+0x10]
0x14133ac79: jbe    0x14133ac7e
0x14133ac7b: mov    rcx,QWORD PTR [rcx]
0x14133ac7e: cmp    r8,0x11
0x14133ac82: jne    0x14133b3ac
0x14133ac88: lea    rdx,[rip+0x46c039]        # 0x1417a6cc8 ; GOODBYE_WORSHIP_3
0x14133ac8f: jmp    0x14133b39f
0x14133ac94: mov    rcx,QWORD PTR [rbx]
0x14133ac97: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ac9c: mov    r8,QWORD PTR [rcx+0x10]
0x14133aca0: jbe    0x14133aca5
0x14133aca2: mov    rcx,QWORD PTR [rcx]
0x14133aca5: cmp    r8,0x15
0x14133aca9: jne    0x14133b3ac
0x14133acaf: lea    rdx,[rip+0x46bffa]        # 0x1417a6cb0 ; TEMPLE_ALREADY_MEMBER
0x14133acb6: jmp    0x14133b39f
0x14133acbb: mov    rcx,QWORD PTR [rbx]
0x14133acbe: cmp    QWORD PTR [rcx+0x18],0xf
0x14133acc3: mov    r8,QWORD PTR [rcx+0x10]
0x14133acc7: jbe    0x14133accc
0x14133acc9: mov    rcx,QWORD PTR [rcx]
0x14133accc: cmp    r8,0x14
0x14133acd0: jne    0x14133b3ac
0x14133acd6: lea    rdx,[rip+0x46c013]        # 0x1417a6cf0 ; TEMPLE_BECOME_MEMBER
0x14133acdd: jmp    0x14133b39f
0x14133ace2: mov    rcx,QWORD PTR [rbx]
0x14133ace5: cmp    QWORD PTR [rcx+0x18],0xf
0x14133acea: mov    r8,QWORD PTR [rcx+0x10]
0x14133acee: jbe    0x14133acf3
0x14133acf0: mov    rcx,QWORD PTR [rcx]
0x14133acf3: cmp    r8,0x8
0x14133acf7: jne    0x14133b3ac
0x14133acfd: lea    rdx,[rip+0x46bfdc]        # 0x1417a6ce0 ; POSITIVE
0x14133ad04: jmp    0x14133b39f
0x14133ad09: mov    rcx,QWORD PTR [rbx]
0x14133ad0c: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ad11: mov    r8,QWORD PTR [rcx+0x10]
0x14133ad15: jbe    0x14133ad1a
0x14133ad17: mov    rcx,QWORD PTR [rcx]
0x14133ad1a: cmp    r8,0x13
0x14133ad1e: jne    0x14133b3ac
0x14133ad24: lea    rdx,[rip+0x46c15d]        # 0x1417a6e88 ; TASK_RECOMMENDATION
0x14133ad2b: jmp    0x14133b39f
0x14133ad30: mov    rcx,QWORD PTR [rbx]
0x14133ad33: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ad38: mov    r8,QWORD PTR [rcx+0x10]
0x14133ad3c: jbe    0x14133ad41
0x14133ad3e: mov    rcx,QWORD PTR [rcx]
0x14133ad41: cmp    r8,0x11
0x14133ad45: jne    0x14133b3ac
0x14133ad4b: lea    rdx,[rip+0x46c11e]        # 0x1417a6e70 ; UNKNOWN_HF_SEEKER
0x14133ad52: jmp    0x14133b39f
0x14133ad57: mov    rcx,QWORD PTR [rbx]
0x14133ad5a: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ad5f: mov    r8,QWORD PTR [rcx+0x10]
0x14133ad63: jbe    0x14133ad68
0x14133ad65: mov    rcx,QWORD PTR [rcx]
0x14133ad68: cmp    r8,0x15
0x14133ad6c: jne    0x14133b3ac
0x14133ad72: lea    rdx,[rip+0x46c13f]        # 0x1417a6eb8 ; AB_SPECIFIC_HF_SEEKER
0x14133ad79: jmp    0x14133b39f
0x14133ad7e: mov    rcx,QWORD PTR [rbx]
0x14133ad81: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ad86: mov    r8,QWORD PTR [rcx+0x10]
0x14133ad8a: jbe    0x14133ad8f
0x14133ad8c: mov    rcx,QWORD PTR [rcx]
0x14133ad8f: cmp    r8,0x17
0x14133ad93: jne    0x14133b3ac
0x14133ad99: lea    rdx,[rip+0x46c100]        # 0x1417a6ea0 ; SITE_SPECIFIC_HF_SEEKER
0x14133ada0: jmp    0x14133b39f
0x14133ada5: mov    rcx,QWORD PTR [rbx]
0x14133ada8: cmp    QWORD PTR [rcx+0x18],0xf
0x14133adad: mov    r8,QWORD PTR [rcx+0x10]
0x14133adb1: jbe    0x14133adb6
0x14133adb3: mov    rcx,QWORD PTR [rcx]
0x14133adb6: cmp    r8,0x1f
0x14133adba: jne    0x14133b3ac
0x14133adc0: lea    rdx,[rip+0x46c129]        # 0x1417a6ef0 ; SAME_SITE_AB_SPECIFIC_HF_SEEKER
0x14133adc7: jmp    0x14133b39f
0x14133adcc: mov    rcx,QWORD PTR [rbx]
0x14133adcf: cmp    QWORD PTR [rcx+0x18],0xf
0x14133add4: mov    r8,QWORD PTR [rcx+0x10]
0x14133add8: jbe    0x14133addd
0x14133adda: mov    rcx,QWORD PTR [rcx]
0x14133addd: cmp    r8,0x1c
0x14133ade1: jne    0x14133b3ac
0x14133ade7: lea    rdx,[rip+0x46c0e2]        # 0x1417a6ed0 ; SAME_SITE_SPECIFIC_HF_SEEKER
0x14133adee: jmp    0x14133b39f
0x14133adf3: mov    rcx,QWORD PTR [rbx]
0x14133adf6: cmp    QWORD PTR [rcx+0x18],0xf
0x14133adfb: mov    r8,QWORD PTR [rcx+0x10]
0x14133adff: jbe    0x14133ae04
0x14133ae01: mov    rcx,QWORD PTR [rcx]
0x14133ae04: cmp    r8,0x17
0x14133ae08: jne    0x14133b3ac
0x14133ae0e: lea    rdx,[rip+0x46c11b]        # 0x1417a6f30 ; ARCH_INFO_JUSTIFICATION
0x14133ae15: jmp    0x14133b39f
0x14133ae1a: mov    rcx,QWORD PTR [rbx]
0x14133ae1d: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ae22: mov    r8,QWORD PTR [rcx+0x10]
0x14133ae26: jbe    0x14133ae2b
0x14133ae28: mov    rcx,QWORD PTR [rcx]
0x14133ae2b: cmp    r8,0x1c
0x14133ae2f: jne    0x14133b3ac
0x14133ae35: lea    rdx,[rip+0x46c0d4]        # 0x1417a6f10 ; JUSTIFICATION_REPRESENTATION
0x14133ae3c: jmp    0x14133b39f
0x14133ae41: mov    rcx,QWORD PTR [rbx]
0x14133ae44: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ae49: mov    r8,QWORD PTR [rcx+0x10]
0x14133ae4d: jbe    0x14133ae52
0x14133ae4f: mov    rcx,QWORD PTR [rcx]
0x14133ae52: cmp    r8,0x17
0x14133ae56: jne    0x14133b3ac
0x14133ae5c: lea    rdx,[rip+0x46bf4d]        # 0x1417a6db0 ; JUSTIFICATION_PROXIMITY
0x14133ae63: jmp    0x14133b39f
0x14133ae68: mov    rcx,QWORD PTR [rbx]
0x14133ae6b: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ae70: mov    r8,QWORD PTR [rcx+0x10]
0x14133ae74: jbe    0x14133ae79
0x14133ae76: mov    rcx,QWORD PTR [rcx]
0x14133ae79: cmp    r8,0x18
0x14133ae7d: jne    0x14133b3ac
0x14133ae83: lea    rdx,[rip+0x46bf06]        # 0x1417a6d90 ; JUSTIFICATION_EXPERIENCE
0x14133ae8a: jmp    0x14133b39f
0x14133ae8f: mov    rcx,QWORD PTR [rbx]
0x14133ae92: cmp    QWORD PTR [rcx+0x18],0xf
0x14133ae97: mov    r8,QWORD PTR [rcx+0x10]
0x14133ae9b: jbe    0x14133aea0
0x14133ae9d: mov    rcx,QWORD PTR [rcx]
0x14133aea0: cmp    r8,0x16
0x14133aea4: jne    0x14133b3ac
0x14133aeaa: lea    rdx,[rip+0x46bf37]        # 0x1417a6de8 ; JUSTIFICATION_REMINDER
0x14133aeb1: jmp    0x14133b39f
0x14133aeb6: mov    rcx,QWORD PTR [rbx]
0x14133aeb9: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aebe: mov    r8,QWORD PTR [rcx+0x10]
0x14133aec2: jbe    0x14133aec7
0x14133aec4: mov    rcx,QWORD PTR [rcx]
0x14133aec7: cmp    r8,0x1a
0x14133aecb: jne    0x14133b3ac
0x14133aed1: lea    rdx,[rip+0x46bef0]        # 0x1417a6dc8 ; JUSTIFICATION_ANTITHETICAL
0x14133aed8: jmp    0x14133b39f
0x14133aedd: mov    rcx,QWORD PTR [rbx]
0x14133aee0: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aee5: mov    r8,QWORD PTR [rcx+0x10]
0x14133aee9: jbe    0x14133aeee
0x14133aeeb: mov    rcx,QWORD PTR [rcx]
0x14133aeee: cmp    r8,0x9
0x14133aef2: jne    0x14133b3ac
0x14133aef8: lea    rdx,[rip+0x46bf21]        # 0x1417a6e20 ; NO_FAMILY
0x14133aeff: jmp    0x14133b39f
0x14133af04: mov    rcx,QWORD PTR [rbx]
0x14133af07: cmp    QWORD PTR [rcx+0x18],0xf
0x14133af0c: mov    r8,QWORD PTR [rcx+0x10]
0x14133af10: jbe    0x14133af15
0x14133af12: mov    rcx,QWORD PTR [rcx]
0x14133af15: cmp    r8,0x18
0x14133af19: jne    0x14133b3ac
0x14133af1f: lea    rdx,[rip+0x46beda]        # 0x1417a6e00 ; FAMILY_RELATIONSHIP_SPEC
0x14133af26: jmp    0x14133b39f
0x14133af2b: mov    rcx,QWORD PTR [rbx]
0x14133af2e: cmp    QWORD PTR [rcx+0x18],0xf
0x14133af33: mov    r8,QWORD PTR [rcx+0x10]
0x14133af37: jbe    0x14133af3c
0x14133af39: mov    rcx,QWORD PTR [rcx]
0x14133af3c: cmp    r8,0x1b
0x14133af40: jne    0x14133b3ac
0x14133af46: lea    rdx,[rip+0x46bf03]        # 0x1417a6e50 ; FAMILY_RELATIONSHIP_NO_SPEC
0x14133af4d: jmp    0x14133b39f
0x14133af52: mov    rcx,QWORD PTR [rbx]
0x14133af55: cmp    QWORD PTR [rcx+0x18],0xf
0x14133af5a: mov    r8,QWORD PTR [rcx+0x10]
0x14133af5e: jbe    0x14133af63
0x14133af60: mov    rcx,QWORD PTR [rcx]
0x14133af63: cmp    r8,0x1e
0x14133af67: jne    0x14133b3ac
0x14133af6d: lea    rdx,[rip+0x46bebc]        # 0x1417a6e30 ; FAMILY_RELATIONSHIP_ADDITIONAL
0x14133af74: jmp    0x14133b39f
0x14133af79: mov    rcx,QWORD PTR [rbx]
0x14133af7c: cmp    QWORD PTR [rcx+0x18],0xf
0x14133af81: mov    r8,QWORD PTR [rcx+0x10]
0x14133af85: jbe    0x14133af8a
0x14133af87: mov    rcx,QWORD PTR [rcx]
0x14133af8a: cmp    r8,0x1d
0x14133af8e: jne    0x14133b3ac
0x14133af94: lea    rdx,[rip+0x46ba8d]        # 0x1417a6a28 ; FAMILY_RELATIONSHIP_SPEC_DEAD
0x14133af9b: jmp    0x14133b39f
0x14133afa0: mov    rcx,QWORD PTR [rbx]
0x14133afa3: cmp    QWORD PTR [rcx+0x18],0xf
0x14133afa8: mov    r8,QWORD PTR [rcx+0x10]
0x14133afac: jbe    0x14133afb1
0x14133afae: mov    rcx,QWORD PTR [rcx]
0x14133afb1: cmp    r8,0x20
0x14133afb5: jne    0x14133b3ac
0x14133afbb: lea    rdx,[rip+0x46ba3e]        # 0x1417a6a00 ; FAMILY_RELATIONSHIP_NO_SPEC_DEAD
0x14133afc2: jmp    0x14133b39f
0x14133afc7: mov    rcx,QWORD PTR [rbx]
0x14133afca: cmp    QWORD PTR [rcx+0x18],0xf
0x14133afcf: mov    r8,QWORD PTR [rcx+0x10]
0x14133afd3: jbe    0x14133afd8
0x14133afd5: mov    rcx,QWORD PTR [rcx]
0x14133afd8: cmp    r8,0x23
0x14133afdc: jne    0x14133b3ac
0x14133afe2: lea    rdx,[rip+0x46ba77]        # 0x1417a6a60 ; FAMILY_RELATIONSHIP_ADDITIONAL_DEAD
0x14133afe9: jmp    0x14133b39f
0x14133afee: mov    rcx,QWORD PTR [rbx]
0x14133aff1: cmp    QWORD PTR [rcx+0x18],0xf
0x14133aff6: mov    r8,QWORD PTR [rcx+0x10]
0x14133affa: jbe    0x14133afff
0x14133affc: mov    rcx,QWORD PTR [rcx]
0x14133afff: cmp    r8,0x16
0x14133b003: jne    0x14133b3ac
0x14133b009: lea    rdx,[rip+0x46ba38]        # 0x1417a6a48 ; CHILD_AGE_PROCLAMATION
0x14133b010: jmp    0x14133b39f
0x14133b015: mov    rcx,QWORD PTR [rbx]
0x14133b018: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b01d: mov    r8,QWORD PTR [rcx+0x10]
0x14133b021: jbe    0x14133b026
0x14133b023: mov    rcx,QWORD PTR [rcx]
0x14133b026: cmp    r8,0x14
0x14133b02a: jne    0x14133b3ac
0x14133b030: lea    rdx,[rip+0x46ba69]        # 0x1417a6aa0 ; WANDERING_PROFESSION
0x14133b037: jmp    0x14133b39f
0x14133b03c: mov    rcx,QWORD PTR [rbx]
0x14133b03f: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b044: mov    r8,QWORD PTR [rcx+0x10]
0x14133b048: jbe    0x14133b04d
0x14133b04a: mov    rcx,QWORD PTR [rcx]
0x14133b04d: cmp    r8,0x12
0x14133b051: jne    0x14133b3ac
0x14133b057: lea    rdx,[rip+0x46ba2a]        # 0x1417a6a88 ; HUNTING_PROFESSION
0x14133b05e: jmp    0x14133b39f
0x14133b063: mov    rcx,QWORD PTR [rbx]
0x14133b066: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b06b: mov    r8,QWORD PTR [rcx+0x10]
0x14133b06f: jbe    0x14133b074
0x14133b071: mov    rcx,QWORD PTR [rcx]
0x14133b074: cmp    r8,0x10
0x14133b078: jne    0x14133b3ac
0x14133b07e: lea    rdx,[rip+0x46ba4b]        # 0x1417a6ad0 ; THIEF_PROFESSION
0x14133b085: jmp    0x14133b39f
0x14133b08a: mov    rcx,QWORD PTR [rbx]
0x14133b08d: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b092: mov    r8,QWORD PTR [rcx+0x10]
0x14133b096: jbe    0x14133b09b
0x14133b098: mov    rcx,QWORD PTR [rcx]
0x14133b09b: cmp    r8,0x13
0x14133b09f: jne    0x14133b3ac
0x14133b0a5: lea    rdx,[rip+0x46ba0c]        # 0x1417a6ab8 ; SNATCHER_PROFESSION
0x14133b0ac: jmp    0x14133b39f
0x14133b0b1: mov    rcx,QWORD PTR [rbx]
0x14133b0b4: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b0b9: mov    r8,QWORD PTR [rcx+0x10]
0x14133b0bd: jbe    0x14133b0c2
0x14133b0bf: mov    rcx,QWORD PTR [rcx]
0x14133b0c2: cmp    r8,0x10
0x14133b0c6: jne    0x14133b3ac
0x14133b0cc: lea    rdx,[rip+0x46b885]        # 0x1417a6958 ; GUARD_PROFESSION
0x14133b0d3: jmp    0x14133b39f
0x14133b0d8: mov    rcx,QWORD PTR [rbx]
0x14133b0db: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b0e0: mov    r8,QWORD PTR [rcx+0x10]
0x14133b0e4: jbe    0x14133b0e9
0x14133b0e6: mov    rcx,QWORD PTR [rcx]
0x14133b0e9: cmp    r8,0xd
0x14133b0ed: jne    0x14133b3ac
0x14133b0f3: lea    rdx,[rip+0x46b84e]        # 0x1417a6948 ; GUARD_WARNING
0x14133b0fa: jmp    0x14133b39f
0x14133b0ff: mov    rcx,QWORD PTR [rbx]
0x14133b102: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b107: mov    r8,QWORD PTR [rcx+0x10]
0x14133b10b: jbe    0x14133b110
0x14133b10d: mov    rcx,QWORD PTR [rcx]
0x14133b110: cmp    r8,0x12
0x14133b114: jne    0x14133b3ac
0x14133b11a: lea    rdx,[rip+0x46b867]        # 0x1417a6988 ; SOLDIER_PROFESSION
0x14133b121: jmp    0x14133b39f
0x14133b126: mov    rcx,QWORD PTR [rbx]
0x14133b129: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b12e: mov    r8,QWORD PTR [rcx+0x10]
0x14133b132: jbe    0x14133b137
0x14133b134: mov    rcx,QWORD PTR [rcx]
0x14133b137: cmp    r8,0x17
0x14133b13b: jne    0x14133b3ac
0x14133b141: lea    rdx,[rip+0x46b828]        # 0x1417a6970 ; PAST_PROFESSION_NO_YEAR
0x14133b148: jmp    0x14133b39f
0x14133b14d: mov    rcx,QWORD PTR [rbx]
0x14133b150: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b155: mov    r8,QWORD PTR [rcx+0x10]
0x14133b159: jbe    0x14133b15e
0x14133b15b: mov    rcx,QWORD PTR [rcx]
0x14133b15e: cmp    r8,0x14
0x14133b162: jne    0x14133b3ac
0x14133b168: lea    rdx,[rip+0x46b851]        # 0x1417a69c0 ; PAST_PROFESSION_YEAR
0x14133b16f: jmp    0x14133b39f
0x14133b174: mov    rcx,QWORD PTR [rbx]
0x14133b177: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b17c: mov    r8,QWORD PTR [rcx+0x10]
0x14133b180: jbe    0x14133b185
0x14133b182: mov    rcx,QWORD PTR [rcx]
0x14133b185: cmp    r8,0x1a
0x14133b189: jne    0x14133b3ac
0x14133b18f: lea    rdx,[rip+0x46b80a]        # 0x1417a69a0 ; CURRENT_PROFESSION_NO_YEAR
0x14133b196: jmp    0x14133b39f
0x14133b19b: mov    rcx,QWORD PTR [rbx]
0x14133b19e: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b1a3: mov    r8,QWORD PTR [rcx+0x10]
0x14133b1a7: jbe    0x14133b1ac
0x14133b1a9: mov    rcx,QWORD PTR [rcx]
0x14133b1ac: cmp    r8,0x17
0x14133b1b0: jne    0x14133b3ac
0x14133b1b6: lea    rdx,[rip+0x46b82b]        # 0x1417a69e8 ; CURRENT_PROFESSION_YEAR
0x14133b1bd: jmp    0x14133b39f
0x14133b1c2: mov    rcx,QWORD PTR [rbx]
0x14133b1c5: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b1ca: mov    r8,QWORD PTR [rcx+0x10]
0x14133b1ce: jbe    0x14133b1d3
0x14133b1d0: mov    rcx,QWORD PTR [rcx]
0x14133b1d3: cmp    r8,0xf
0x14133b1d7: jne    0x14133b3ac
0x14133b1dd: lea    rdx,[rip+0x46b7f4]        # 0x1417a69d8 ; HIST_FIG_SLAYER
0x14133b1e4: jmp    0x14133b39f
0x14133b1e9: mov    rcx,QWORD PTR [rbx]
0x14133b1ec: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b1f1: mov    r8,QWORD PTR [rcx+0x10]
0x14133b1f5: jbe    0x14133b1fa
0x14133b1f7: mov    rcx,QWORD PTR [rcx]
0x14133b1fa: cmp    r8,0xd
0x14133b1fe: jne    0x14133b3ac
0x14133b204: lea    rdx,[rip+0x46b985]        # 0x1417a6b90 ; ANIMAL_SLAYER
0x14133b20b: jmp    0x14133b39f
0x14133b210: mov    rcx,QWORD PTR [rbx]
0x14133b213: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b218: mov    r8,QWORD PTR [rcx+0x10]
0x14133b21c: jbe    0x14133b221
0x14133b21e: mov    rcx,QWORD PTR [rcx]
0x14133b221: cmp    r8,0x19
0x14133b225: jne    0x14133b3ac
0x14133b22b: lea    rdx,[rip+0x46b93e]        # 0x1417a6b70 ; WANDERING_PROFESSION_YEAR
0x14133b232: jmp    0x14133b39f
0x14133b237: mov    rcx,QWORD PTR [rbx]
0x14133b23a: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b23f: mov    r8,QWORD PTR [rcx+0x10]
0x14133b243: jbe    0x14133b248
0x14133b245: mov    rcx,QWORD PTR [rcx]
0x14133b248: cmp    r8,0x17
0x14133b24c: jne    0x14133b3ac
0x14133b252: lea    rdx,[rip+0x46b967]        # 0x1417a6bc0 ; HUNTING_PROFESSION_YEAR
0x14133b259: jmp    0x14133b39f
0x14133b25e: mov    rcx,QWORD PTR [rbx]
0x14133b261: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b266: mov    r8,QWORD PTR [rcx+0x10]
0x14133b26a: jbe    0x14133b26f
0x14133b26c: mov    rcx,QWORD PTR [rcx]
0x14133b26f: cmp    r8,0x18
0x14133b273: jne    0x14133b3ac
0x14133b279: lea    rdx,[rip+0x46b920]        # 0x1417a6ba0 ; SNATCHER_PROFESSION_YEAR
0x14133b280: jmp    0x14133b39f
0x14133b285: mov    rcx,QWORD PTR [rbx]
0x14133b288: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b28d: mov    r8,QWORD PTR [rcx+0x10]
0x14133b291: jbe    0x14133b296
0x14133b293: mov    rcx,QWORD PTR [rcx]
0x14133b296: cmp    r8,0x15
0x14133b29a: jne    0x14133b3ac
0x14133b2a0: lea    rdx,[rip+0x46b951]        # 0x1417a6bf8 ; THIEF_PROFESSION_YEAR
0x14133b2a7: jmp    0x14133b39f
0x14133b2ac: mov    rcx,QWORD PTR [rbx]
0x14133b2af: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b2b4: mov    r8,QWORD PTR [rcx+0x10]
0x14133b2b8: jbe    0x14133b2bd
0x14133b2ba: mov    rcx,QWORD PTR [rcx]
0x14133b2bd: cmp    r8,0x19
0x14133b2c1: jne    0x14133b3ac
0x14133b2c7: lea    rdx,[rip+0x46b90a]        # 0x1417a6bd8 ; PAST_WANDERING_PROFESSION
0x14133b2ce: jmp    0x14133b39f
0x14133b2d3: mov    rcx,QWORD PTR [rbx]
0x14133b2d6: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b2db: mov    r8,QWORD PTR [rcx+0x10]
0x14133b2df: jbe    0x14133b2e4
0x14133b2e1: mov    rcx,QWORD PTR [rcx]
0x14133b2e4: cmp    r8,0x17
0x14133b2e8: jne    0x14133b3ac
0x14133b2ee: lea    rdx,[rip+0x46b93b]        # 0x1417a6c30 ; PAST_HUNTING_PROFESSION
0x14133b2f5: jmp    0x14133b39f
0x14133b2fa: mov    rcx,QWORD PTR [rbx]
0x14133b2fd: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b302: mov    r8,QWORD PTR [rcx+0x10]
0x14133b306: jbe    0x14133b30b
0x14133b308: mov    rcx,QWORD PTR [rcx]
0x14133b30b: cmp    r8,0x18
0x14133b30f: jne    0x14133b3ac
0x14133b315: lea    rdx,[rip+0x46b8f4]        # 0x1417a6c10 ; PAST_SNATCHER_PROFESSION
0x14133b31c: jmp    0x14133b39f
0x14133b321: mov    rcx,QWORD PTR [rbx]
0x14133b324: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b329: mov    r8,QWORD PTR [rcx+0x10]
0x14133b32d: jbe    0x14133b332
0x14133b32f: mov    rcx,QWORD PTR [rcx]
0x14133b332: cmp    r8,0x15
0x14133b336: jne    0x14133b3ac
0x14133b338: lea    rdx,[rip+0x46b7c1]        # 0x1417a6b00 ; PAST_THIEF_PROFESSION
0x14133b33f: jmp    0x14133b39f
0x14133b341: mov    rcx,QWORD PTR [rbx]
0x14133b344: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b349: mov    r8,QWORD PTR [rcx+0x10]
0x14133b34d: jbe    0x14133b352
0x14133b34f: mov    rcx,QWORD PTR [rcx]
0x14133b352: cmp    r8,0x16
0x14133b356: jne    0x14133b3ac
0x14133b358: lea    rdx,[rip+0x46b789]        # 0x1417a6ae8 ; GREET_REPLY_AFTER_HERO
0x14133b35f: jmp    0x14133b39f
0x14133b361: mov    rcx,QWORD PTR [rbx]
0x14133b364: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b369: mov    r8,QWORD PTR [rcx+0x10]
0x14133b36d: jbe    0x14133b372
0x14133b36f: mov    rcx,QWORD PTR [rcx]
0x14133b372: cmp    r8,0x14
0x14133b376: jne    0x14133b3ac
0x14133b378: lea    rdx,[rip+0x46b7b9]        # 0x1417a6b38 ; MERCENARY_PROFESSION
0x14133b37f: jmp    0x14133b39f
0x14133b381: mov    rcx,QWORD PTR [rbx]
0x14133b384: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b389: mov    r8,QWORD PTR [rcx+0x10]
0x14133b38d: jbe    0x14133b392
0x14133b38f: mov    rcx,QWORD PTR [rcx]
0x14133b392: cmp    r8,0x19
0x14133b396: jne    0x14133b3ac
0x14133b398: lea    rdx,[rip+0x46b779]        # 0x1417a6b18 ; MERCENARY_PROFESSION_YEAR
0x14133b39f: call   0x141558d84
0x14133b3a4: test   eax,eax
0x14133b3a6: jne    0x14133b3ac
0x14133b3a8: mov    al,0x1
0x14133b3aa: jmp    0x14133b3ae
0x14133b3ac: xor    al,al
0x14133b3ae: test   al,al
0x14133b3b0: je     0x14133b40e
0x14133b3b2: mov    DWORD PTR [rsi+0x18],r12d
0x14133b3b6: mov    r12,QWORD PTR [rsp+0x28]
0x14133b3bb: mov    rdi,QWORD PTR [rsp+0x60]
0x14133b3c0: mov    rbx,QWORD PTR [rsp+0x50]
0x14133b3c5: mov    r13,QWORD PTR [rsp+0x20]
0x14133b3ca: mov    edx,DWORD PTR [rsi+0x18]
0x14133b3cd: mov    r8,r15
0x14133b3d0: mov    rcx,r14
0x14133b3d3: call   0x14133b520
0x14133b3d8: mov    rsi,QWORD PTR [rsp+0x58]
0x14133b3dd: add    rsp,0x30
0x14133b3e1: pop    r15
0x14133b3e3: pop    r14
0x14133b3e5: pop    rbp
0x14133b3e6: ret
0x14133b3e7: mov    rcx,QWORD PTR [rbx]
0x14133b3ea: cmp    QWORD PTR [rcx+0x18],0xf
0x14133b3ef: mov    r8,QWORD PTR [rcx+0x10]
0x14133b3f3: jbe    0x14133b3f8
0x14133b3f5: mov    rcx,QWORD PTR [rcx]
0x14133b3f8: cmp    r8,0x19
0x14133b3fc: jne    0x14133b40e
0x14133b3fe: lea    rdx,[rip+0x46b74b]        # 0x1417a6b50 ; PAST_MERCENARY_PROFESSION
0x14133b405: call   0x141558d84
0x14133b40a: test   eax,eax
0x14133b40c: je     0x14133b3b2
0x14133b40e: add    rbx,0x8
0x14133b412: inc    r12d
0x14133b415: jmp    0x14133aa35
0x14133b41a: xchg   ax,ax
