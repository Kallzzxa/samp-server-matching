; FUN_00474180 @ 0x00474180, 83 bytes
00474180  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00474184  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
00474188  66 3d d0 07              cmp    ax,0x7d0
0047418c  56                       push   esi
0047418d  73 40                    jae    0x4741cf
0047418f  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
00474195  8b 52 0c                 mov    edx,DWORD PTR [edx+0xc]
00474198  0f b7 c0                 movzx  eax,ax
0047419b  8b b4 82 54 3f 00 00     mov    esi,DWORD PTR [edx+eax*4+0x3f54]
004741a2  85 f6                    test   esi,esi
004741a4  74 29                    je     0x4741cf
004741a6  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
004741a9  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004741ad  8d 44 24 0c              lea    eax,[esp+0xc]
004741b1  50                       push   eax
004741b2  51                       push   ecx
004741b3  52                       push   edx
004741b4  e8 47 ef f8 ff           call   0x403100
004741b9  8b 86 a6 00 00 00        mov    eax,DWORD PTR [esi+0xa6]
004741bf  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004741c3  83 c4 0c                 add    esp,0xc
004741c6  89 01                    mov    DWORD PTR [ecx],eax
004741c8  b8 01 00 00 00           mov    eax,0x1
004741cd  5e                       pop    esi
004741ce  c3                       ret
004741cf  33 c0                    xor    eax,eax
004741d1  5e                       pop    esi
004741d2  c3                       ret
