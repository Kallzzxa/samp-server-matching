; FUN_004754a0 @ 0x004754a0, 55 bytes
004754a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004754a5  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
004754a8  85 c0                    test   eax,eax
004754aa  74 28                    je     0x4754d4
004754ac  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
004754b0  66 8b 49 04              mov    cx,WORD PTR [ecx+0x4]
004754b4  66 81 f9 d0 07           cmp    cx,0x7d0
004754b9  73 19                    jae    0x4754d4
004754bb  0f b7 d1                 movzx  edx,cx
004754be  8b 84 90 80 62 f4 00     mov    eax,DWORD PTR [eax+edx*4+0xf46280]
004754c5  85 c0                    test   eax,eax
004754c7  74 0b                    je     0x4754d4
004754c9  0f b6 80 96 00 00 00     movzx  eax,BYTE PTR [eax+0x96]
004754d0  83 e0 01                 and    eax,0x1
004754d3  c3                       ret
004754d4  33 c0                    xor    eax,eax
004754d6  c3                       ret
