; FUN_00472e30 @ 0x00472e30, 83 bytes
00472e30  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00472e34  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
00472e38  66 3d e8 03              cmp    ax,0x3e8
00472e3c  56                       push   esi
00472e3d  73 40                    jae    0x472e7f
00472e3f  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00472e45  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00472e48  0f b7 c0                 movzx  eax,ax
00472e4b  8b b4 82 84 5d 02 00     mov    esi,DWORD PTR [edx+eax*4+0x25d84]
00472e52  85 f6                    test   esi,esi
00472e54  74 29                    je     0x472e7f
00472e56  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472e59  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
00472e5d  8d 44 24 0c              lea    eax,[esp+0xc]
00472e61  50                       push   eax
00472e62  51                       push   ecx
00472e63  52                       push   edx
00472e64  e8 97 02 f9 ff           call   0x403100
00472e69  8b 86 21 2d 00 00        mov    eax,DWORD PTR [esi+0x2d21]
00472e6f  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
00472e73  83 c4 0c                 add    esp,0xc
00472e76  89 01                    mov    DWORD PTR [ecx],eax
00472e78  b8 01 00 00 00           mov    eax,0x1
00472e7d  5e                       pop    esi
00472e7e  c3                       ret
00472e7f  33 c0                    xor    eax,eax
00472e81  5e                       pop    esi
00472e82  c3                       ret
