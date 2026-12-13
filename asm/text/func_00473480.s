; FUN_00473480 @ 0x00473480, 22 bytes
00473480  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473484  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473487  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047348d  89 4a 54                 mov    DWORD PTR [edx+0x54],ecx
00473490  b8 01 00 00 00           mov    eax,0x1
00473495  c3                       ret
