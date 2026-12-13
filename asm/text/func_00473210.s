; FUN_00473210 @ 0x00473210, 28 bytes
00473210  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00473214  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
00473217  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0047321d  51                       push   ecx
0047321e  8b 4a 3c                 mov    ecx,DWORD PTR [edx+0x3c]
00473221  e8 3a f6 00 00           call   0x482860
00473226  b8 01 00 00 00           mov    eax,0x1
0047322b  c3                       ret
