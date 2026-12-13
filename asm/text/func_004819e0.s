; FUN_004819e0 @ 0x004819e0, 63 bytes
004819e0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004819e4  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004819e7  8b 15 08 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc408
004819ed  8d 41 ff                 lea    eax,[ecx-0x1]
004819f0  3b c2                    cmp    eax,edx
004819f2  73 0d                    jae    0x481a01
004819f4  8b 15 04 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc404
004819fa  8b 04 82                 mov    eax,DWORD PTR [edx+eax*4]
004819fd  85 c0                    test   eax,eax
004819ff  75 1a                    jne    0x481a1b
00481a01  a1 64 c4 4f 00           mov    eax,ds:0x4fc464
00481a06  85 c0                    test   eax,eax
00481a08  74 0e                    je     0x481a18
00481a0a  51                       push   ecx
00481a0b  68 5c eb 4b 00           push   0x4beb5c
00481a10  e8 8b 05 01 00           call   0x491fa0
00481a15  83 c4 08                 add    esp,0x8
00481a18  33 c0                    xor    eax,eax
00481a1a  c3                       ret
00481a1b  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
00481a1e  c3                       ret
