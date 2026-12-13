; FUN_004714a0 @ 0x004714a0, 27 bytes
004714a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004714a5  85 c0                    test   eax,eax
004714a7  74 0e                    je     0x4714b7
004714a9  8b 40 28                 mov    eax,DWORD PTR [eax+0x28]
004714ac  85 c0                    test   eax,eax
004714ae  74 07                    je     0x4714b7
004714b0  8b 80 e0 2e 00 00        mov    eax,DWORD PTR [eax+0x2ee0]
004714b6  c3                       ret
004714b7  83 c8 ff                 or     eax,0xffffffff
004714ba  c3                       ret
