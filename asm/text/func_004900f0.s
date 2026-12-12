; FUN_004900f0 @ 0x004900f0, 153 bytes
004900f0  56                       push   esi
004900f1  57                       push   edi
004900f2  66 8b 3d e4 bc 4e 00     mov    di,WORD PTR ds:0x4ebce4
004900f9  68 04 64 4b 00           push   0x4b6404
004900fe  6a 00                    push   0x0
00490100  66 c7 05 e4 bc 4e 00 ff ff mov    WORD PTR ds:0x4ebce4,0xffff
00490109  e8 38 21 01 00           call   0x4a2246
0049010e  8b f0                    mov    esi,eax
00490110  83 c4 08                 add    esp,0x8
00490113  85 f6                    test   esi,esi
00490115  74 6f                    je     0x490186
00490117  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0049011c  8b 48 04                 mov    ecx,DWORD PTR [eax+0x4]
0049011f  56                       push   esi
00490120  e8 9b d0 fd ff           call   0x46d1c0
00490125  84 c0                    test   al,al
00490127  56                       push   esi
00490128  66 89 3d e4 bc 4e 00     mov    WORD PTR ds:0x4ebce4,di
0049012f  74 07                    je     0x490138
00490131  68 50 f3 4b 00           push   0x4bf350
00490136  eb 05                    jmp    0x49013d
00490138  68 28 f3 4b 00           push   0x4bf328
0049013d  e8 5e 1e 00 00           call   0x491fa0
00490142  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00490148  83 c4 08                 add    esp,0x8
0049014b  66 c7 05 e4 bc 4e 00 ff ff mov    WORD PTR ds:0x4ebce4,0xffff
00490154  8b 49 04                 mov    ecx,DWORD PTR [ecx+0x4]
00490157  56                       push   esi
00490158  e8 73 a8 fd ff           call   0x46a9d0
0049015d  84 c0                    test   al,al
0049015f  56                       push   esi
00490160  66 89 3d e4 bc 4e 00     mov    WORD PTR ds:0x4ebce4,di
00490167  75 10                    jne    0x490179
00490169  68 00 f3 4b 00           push   0x4bf300
0049016e  e8 2d 1e 00 00           call   0x491fa0
00490173  83 c4 08                 add    esp,0x8
00490176  5f                       pop    edi
00490177  5e                       pop    esi
00490178  c3                       ret
00490179  68 b8 f2 4b 00           push   0x4bf2b8
0049017e  e8 1d 1e 00 00           call   0x491fa0
00490183  83 c4 08                 add    esp,0x8
00490186  5f                       pop    edi
00490187  5e                       pop    esi
00490188  c3                       ret
