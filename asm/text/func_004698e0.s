; FUN_004698e0 @ 0x004698e0, 16 bytes
004698e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004698e5  85 c0                    test   eax,eax
004698e7  74 04                    je     0x4698ed
004698e9  8b 40 40                 mov    eax,DWORD PTR [eax+0x40]
004698ec  c3                       ret
004698ed  33 c0                    xor    eax,eax
004698ef  c3                       ret
