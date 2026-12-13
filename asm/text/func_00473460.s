; FUN_00473460 @ 0x00473460, 27 bytes
00473460  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473464  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473467  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047346d  85 c9                    test   ecx,ecx
0047346f  0f 95 c1                 setne  cl
00473472  88 4a 58                 mov    BYTE PTR [edx+0x58],cl
00473475  b8 01 00 00 00           mov    eax,0x1
0047347a  c3                       ret
