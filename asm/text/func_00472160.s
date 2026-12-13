; FUN_00472160 @ 0x00472160, 205 bytes
00472160  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00472165  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00472168  83 ec 10                 sub    esp,0x10
0047216b  85 c9                    test   ecx,ecx
0047216d  75 06                    jne    0x472175
0047216f  33 c0                    xor    eax,eax
00472171  83 c4 10                 add    esp,0x10
00472174  c3                       ret
00472175  56                       push   esi
00472176  57                       push   edi
00472177  8b 7c 24 20              mov    edi,DWORD PTR [esp+0x20]
0047217b  66 8b 47 04              mov    ax,WORD PTR [edi+0x4]
0047217f  66 3d e8 03              cmp    ax,0x3e8
00472183  0f 83 9c 00 00 00        jae    0x472225
00472189  0f b7 d0                 movzx  edx,ax
0047218c  8b b4 91 e4 4d 02 00     mov    esi,DWORD PTR [ecx+edx*4+0x24de4]
00472193  85 f6                    test   esi,esi
00472195  0f 84 8a 00 00 00        je     0x472225
0047219b  66 3d e8 03              cmp    ax,0x3e8
0047219f  0f 83 80 00 00 00        jae    0x472225
004721a5  0f b7 c0                 movzx  eax,ax
004721a8  8b 84 81 84 5d 02 00     mov    eax,DWORD PTR [ecx+eax*4+0x25d84]
004721af  85 c0                    test   eax,eax
004721b1  74 72                    je     0x472225
004721b3  8b 48 01                 mov    ecx,DWORD PTR [eax+0x1]
004721b6  8b 50 05                 mov    edx,DWORD PTR [eax+0x5]
004721b9  8b 40 09                 mov    eax,DWORD PTR [eax+0x9]
004721bc  8b 74 24 1c              mov    esi,DWORD PTR [esp+0x1c]
004721c0  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
004721c4  8d 4c 24 08              lea    ecx,[esp+0x8]
004721c8  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
004721cc  8b 57 08                 mov    edx,DWORD PTR [edi+0x8]
004721cf  51                       push   ecx
004721d0  52                       push   edx
004721d1  56                       push   esi
004721d2  89 44 24 20              mov    DWORD PTR [esp+0x20],eax
004721d6  e8 25 0f f9 ff           call   0x403100
004721db  8b 44 24 14              mov    eax,DWORD PTR [esp+0x14]
004721df  8b 4c 24 18              mov    ecx,DWORD PTR [esp+0x18]
004721e3  8d 54 24 14              lea    edx,[esp+0x14]
004721e7  89 08                    mov    DWORD PTR [eax],ecx
004721e9  8b 47 0c                 mov    eax,DWORD PTR [edi+0xc]
004721ec  52                       push   edx
004721ed  50                       push   eax
004721ee  56                       push   esi
004721ef  e8 0c 0f f9 ff           call   0x403100
004721f4  8b 4c 24 20              mov    ecx,DWORD PTR [esp+0x20]
004721f8  8b 54 24 28              mov    edx,DWORD PTR [esp+0x28]
004721fc  8d 44 24 20              lea    eax,[esp+0x20]
00472200  89 11                    mov    DWORD PTR [ecx],edx
00472202  8b 4f 10                 mov    ecx,DWORD PTR [edi+0x10]
00472205  50                       push   eax
00472206  51                       push   ecx
00472207  56                       push   esi
00472208  e8 f3 0e f9 ff           call   0x403100
0047220d  8b 44 24 2c              mov    eax,DWORD PTR [esp+0x2c]
00472211  8b 54 24 38              mov    edx,DWORD PTR [esp+0x38]
00472215  83 c4 24                 add    esp,0x24
00472218  5f                       pop    edi
00472219  89 10                    mov    DWORD PTR [eax],edx
0047221b  b8 01 00 00 00           mov    eax,0x1
00472220  5e                       pop    esi
00472221  83 c4 10                 add    esp,0x10
00472224  c3                       ret
00472225  5f                       pop    edi
00472226  33 c0                    xor    eax,eax
00472228  5e                       pop    esi
00472229  83 c4 10                 add    esp,0x10
0047222c  c3                       ret
