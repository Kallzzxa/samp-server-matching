; FUN_004734a0 @ 0x004734a0, 27 bytes
004734a0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004734a4  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004734a7  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
004734ad  85 c9                    test   ecx,ecx
004734af  0f 95 c1                 setne  cl
004734b2  88 4a 5a                 mov    BYTE PTR [edx+0x5a],cl
004734b5  b8 01 00 00 00           mov    eax,0x1
004734ba  c3                       ret
