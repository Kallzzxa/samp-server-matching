; FUN_00473280 @ 0x00473280, 31 bytes
00473280  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473284  d9 40 04                 fld    DWORD PTR [eax+0x4]
00473287  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047328d  b8 01 00 00 00           mov    eax,0x1
00473292  88 41 79                 mov    BYTE PTR [ecx+0x79],al
00473295  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047329b  d9 5a 7a                 fstp   DWORD PTR [edx+0x7a]
0047329e  c3                       ret
