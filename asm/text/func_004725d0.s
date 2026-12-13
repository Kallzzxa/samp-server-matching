; FUN_004725d0 @ 0x004725d0, 19 bytes
004725d0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004725d5  85 c0                    test   eax,eax
004725d7  74 04                    je     0x4725dd
004725d9  c6 40 78 01              mov    BYTE PTR [eax+0x78],0x1
004725dd  b8 01 00 00 00           mov    eax,0x1
004725e2  c3                       ret
