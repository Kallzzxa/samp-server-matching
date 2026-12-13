; FUN_00474b10 @ 0x00474b10, 22 bytes
00474b10  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00474b14  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00474b17  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00474b1d  89 4a 66                 mov    DWORD PTR [edx+0x66],ecx
00474b20  b8 01 00 00 00           mov    eax,0x1
00474b25  c3                       ret
