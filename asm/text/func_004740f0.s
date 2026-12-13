; FUN_004740f0 @ 0x004740f0, 25 bytes
004740f0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004740f4  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
004740f7  51                       push   ecx
004740f8  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
004740fe  e8 0d 22 02 00           call   0x496310
00474103  b8 01 00 00 00           mov    eax,0x1
00474108  c3                       ret
