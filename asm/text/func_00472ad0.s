; FUN_00472ad0 @ 0x00472ad0, 58 bytes
00472ad0  8b 4c 24 08              mov    ecx,DWORD PTR [esp+0x8]
00472ad4  66 8b 41 04              mov    ax,WORD PTR [ecx+0x4]
00472ad8  66 3d e8 03              cmp    ax,0x3e8
00472adc  8b 51 08                 mov    edx,DWORD PTR [ecx+0x8]
00472adf  73 26                    jae    0x472b07
00472ae1  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00472ae7  8b 49 08                 mov    ecx,DWORD PTR [ecx+0x8]
00472aea  0f b7 c0                 movzx  eax,ax
00472aed  56                       push   esi
00472aee  8b b4 81 e4 4d 02 00     mov    esi,DWORD PTR [ecx+eax*4+0x24de4]
00472af5  85 f6                    test   esi,esi
00472af7  5e                       pop    esi
00472af8  74 0d                    je     0x472b07
00472afa  89 94 81 94 13 00 00     mov    DWORD PTR [ecx+eax*4+0x1394],edx
00472b01  b8 01 00 00 00           mov    eax,0x1
00472b06  c3                       ret
00472b07  33 c0                    xor    eax,eax
00472b09  c3                       ret
