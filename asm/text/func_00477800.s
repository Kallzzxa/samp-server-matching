; FUN_00477800 @ 0x00477800, 22 bytes
00477800  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00477804  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00477807  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047780d  89 4a 72                 mov    DWORD PTR [edx+0x72],ecx
00477810  b8 01 00 00 00           mov    eax,0x1
00477815  c3                       ret
