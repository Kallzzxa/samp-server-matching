; FUN_00475a40 @ 0x00475a40, 44 bytes
00475a40  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00475a44  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00475a47  85 c9                    test   ecx,ecx
00475a49  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475a4e  74 0e                    je     0x475a5e
00475a50  85 c0                    test   eax,eax
00475a52  74 12                    je     0x475a66
00475a54  c6 40 5c 01              mov    BYTE PTR [eax+0x5c],0x1
00475a58  b8 01 00 00 00           mov    eax,0x1
00475a5d  c3                       ret
00475a5e  85 c0                    test   eax,eax
00475a60  74 04                    je     0x475a66
00475a62  c6 40 5c 00              mov    BYTE PTR [eax+0x5c],0x0
00475a66  b8 01 00 00 00           mov    eax,0x1
00475a6b  c3                       ret
