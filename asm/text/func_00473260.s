; FUN_00473260 @ 0x00473260, 31 bytes
00473260  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473264  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473267  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047326d  b8 01 00 00 00           mov    eax,0x1
00473272  88 41 6c                 mov    BYTE PTR [ecx+0x6c],al
00473275  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047327b  d9 5a 6e                 fstp   DWORD PTR [edx+0x6e]
0047327e  c3                       ret
