; FUN_004820e0 @ 0x004820e0, 31 bytes
004820e0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004820e4  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
004820e7  8b 0d 08 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc408
004820ed  48                       dec    eax
004820ee  3b c1                    cmp    eax,ecx
004820f0  72 03                    jb     0x4820f5
004820f2  33 c0                    xor    eax,eax
004820f4  c3                       ret
004820f5  8b 0d 04 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc404
004820fb  8b 04 81                 mov    eax,DWORD PTR [ecx+eax*4]
004820fe  c3                       ret
