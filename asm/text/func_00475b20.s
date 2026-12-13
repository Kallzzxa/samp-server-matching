; FUN_00475b20 @ 0x00475b20, 34 bytes
00475b20  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00475b25  8b 48 18                 mov    ecx,DWORD PTR [eax+0x18]
00475b28  33 c0                    xor    eax,eax
00475b2a  85 c9                    test   ecx,ecx
00475b2c  74 13                    je     0x475b41
00475b2e  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00475b32  8a 42 04                 mov    al,BYTE PTR [edx+0x4]
00475b35  50                       push   eax
00475b36  e8 25 f7 fe ff           call   0x465260
00475b3b  f7 d8                    neg    eax
00475b3d  1b c0                    sbb    eax,eax
00475b3f  f7 d8                    neg    eax
00475b41  c3                       ret
