; FUN_00471cd0 @ 0x00471cd0, 55 bytes
00471cd0  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00471cd4  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
00471cd8  66 3d e8 03              cmp    ax,0x3e8
00471cdc  73 26                    jae    0x471d04
00471cde  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00471ce4  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00471ce7  0f b7 c0                 movzx  eax,ax
00471cea  8b 8c 81 84 5d 02 00     mov    ecx,DWORD PTR [ecx+eax*4+0x25d84]
00471cf1  85 c9                    test   ecx,ecx
00471cf3  74 0f                    je     0x471d04
00471cf5  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00471cf8  52                       push   edx
00471cf9  e8 92 3b 01 00           call   0x485890
00471cfe  b8 01 00 00 00           mov    eax,0x1
00471d03  c3                       ret
00471d04  33 c0                    xor    eax,eax
00471d06  c3                       ret
